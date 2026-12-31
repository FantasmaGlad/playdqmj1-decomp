CROSS ?= arm-none-eabi-
CC := $(CROSS)gcc
CLANG ?= clang
CLANG_FORMAT ?= clang-format
PYTHON ?= python3
REVERSE ?= ../playdqmj1-reverse
SCENES ?= '$(REVERSE)'/scenes/library/*.json
RULES = $(shell cat proof/rules.txt)
BUILD := build
DEBUG := debug

CFLAGS := -mcpu=arm946e-s -marm -mfloat-abi=soft -mabi=aapcs -mthumb-interwork \
	-O2 -std=gnu11 -ffreestanding -nostdinc -fno-builtin -fno-common \
	-ffunction-sections -fdata-sections \
	-fno-tree-loop-distribute-patterns -fno-asynchronous-unwind-tables -fno-ident \
	-fwrapv -fno-strict-aliasing -fno-delete-null-pointer-checks \
	-fno-isolate-erroneous-paths-dereference \
	-fno-inline-functions -fno-inline-small-functions \
	-fno-inline-functions-called-once -fno-partial-inlining \
	-fno-ipa-ra -fno-ipa-icf -fno-ipa-cp -fno-ipa-sra -fno-ipa-pure-const \
	-fno-ipa-modref -fno-ipa-reference -fno-ipa-vrp -fno-ipa-bit-cp \
	-Wall -Wextra -Wshadow -Wstrict-prototypes -Wmissing-prototypes -Wvla -Wundef \
	-Wcast-align -Wwrite-strings -Werror \
	-Iinclude
CLANGFLAGS := --target=armv5te-none-eabi -mfloat-abi=soft -fshort-enums -std=gnu11 \
	-ffreestanding -nostdinc -fno-builtin -fwrapv -Iinclude
ANALYSIS := --analyze --analyzer-output plist-multi-file

CHECK := $(PYTHON) -B scripts/check --gcc '$(CC) $(CFLAGS)' --clang '$(CLANG) $(CLANGFLAGS)' \
	--clang-format '$(CLANG_FORMAT)'

SOURCES := $(sort $(shell find . \
	\( -path './.*' -o -path ./$(BUILD) -o -path ./$(DEBUG) -o -path ./code \
		-o -path ./scripts -o -path ./site \) -prune \
	-o -name '*.c' -printf '%P\n'))
OBJECTS := $(SOURCES:%.c=$(BUILD)/%.o)
SARIFS := $(OBJECTS:.o=.sarif)
PLISTS := $(OBJECTS:.o=.plist)
PLAINS := $(OBJECTS:.o=.plain)
MADE := $(OBJECTS) $(OBJECTS:.o=.d) $(SARIFS) $(PLISTS) $(PLAINS)
BUILT := $(if $(wildcard $(BUILD)),$(shell find $(BUILD) -name '*.o' -o -name '*.d' \
	-o -name '*.sarif' -o -name '*.plist' -o -name '*.plain'))
STALE := $(filter-out $(MADE),$(BUILT))
TYPED := $(OBJECTS:$(BUILD)/%=$(DEBUG)/%)
FORMER := $(filter-out $(TYPED),$(if $(wildcard $(DEBUG)),$(shell find $(DEBUG) -name '*.o')))

.DELETE_ON_ERROR:
.SUFFIXES:
.PHONY: all analyses check clean fingerprints flags force format lock map prove rom scene-rom scenes test types

all: $(OBJECTS)
	@$(if $(STALE),rm -f $(STALE))

$(BUILD)/compiler: OPTIONS = $(CC) $(CFLAGS)
$(BUILD)/analyzer: OPTIONS = $(CLANG) $(CLANGFLAGS) $(ANALYSIS)
$(BUILD)/compiler $(BUILD)/analyzer: force
	@mkdir -p $(@D)
	@{ $(firstword $(OPTIONS)) --version && echo '$(OPTIONS)'; } > $@.new
	@if cmp -s $@.new $@; then rm $@.new; else mv $@.new $@; fi

$(OBJECTS): $(BUILD)/%.o: %.c $(BUILD)/compiler
	@mkdir -p $(@D)
	@echo 'compile $<' >&2
	@$(CC) $(CFLAGS) -MMD -MP -c $< -o $@

$(SARIFS): $(BUILD)/%.sarif: %.c $(BUILD)/%.o
	@echo 'analyse $< with gcc' >&2
	@$(CC) $(CFLAGS) -Wno-error -fanalyzer -fdiagnostics-set-output=sarif:file=$@ -c $< -o /dev/null

$(PLISTS): $(BUILD)/%.plist: %.c $(BUILD)/%.o $(BUILD)/analyzer
	@echo 'analyse $< with clang' >&2
	@$(CLANG) $(CLANGFLAGS) $(ANALYSIS) $< -o $@

$(TYPED): $(DEBUG)/%.o: %.c $(BUILD)/%.o
	@mkdir -p $(@D)
	@echo 'compile $< with its types' >&2
	@$(CC) $(CFLAGS) -g -gdwarf-5 -c $< -o $@

$(PLAINS): $(BUILD)/%.plain: %.c $(BUILD)/%.o
	@$(CC) $(CFLAGS) -fno-jump-tables -fno-tree-switch-conversion -c $< -o $@

analyses: $(SARIFS) $(PLISTS) $(PLAINS)

flags:
	@echo '$(CFLAGS)'

map:
	scripts/fetch-map.sh

check: all analyses map
	@$(CHECK)

test:
	$(PYTHON) -B -m unittest discover -s scripts/check/tests -t scripts/check

lock: all
	@$(CHECK) --write-lock

define tool
	@test -e '$(REVERSE)/$(1)' || { echo 'error: $(REVERSE)/$(1) is missing: make REVERSE=<copy of playdqmj1-reverse>' >&2; exit 2; }
endef

define require
	@test -n '$(ROM)' || { echo 'error: name the ROM: make ROM=<file> $@' >&2; exit 2; }
	@test -f '$(ROM)' || { echo 'error: $(ROM) is not a file' >&2; exit 2; }
	$(call tool,$(1))
endef

types: all $(TYPED)
	$(call tool,crates/dqmj1-map/Cargo.toml)
	@$(if $(FORMER),rm -f $(FORMER))
	@$(CHECK) --same-code $(DEBUG)
	cargo run --quiet --release --locked --manifest-path '$(REVERSE)/Cargo.toml' \
		--package dqmj1-map -- accesses '$(REVERSE)/map' .

prove: all
	$(call require,proof/run.py)
	@rules=$$(PYTHONPATH='$(REVERSE)/proof' $(PYTHON) -B -c 'from bench.keys import RULES; print(RULES)') && \
	if [ "$$rules" != '$(RULES)' ]; then \
		echo "error: the test bench has the rules $$rules, proof/rules.txt has $(RULES)" >&2; exit 1; \
	fi
	$(PYTHON) -B '$(REVERSE)/proof/run.py' prove --rom '$(ROM)' --tree .

define hybrid
	cargo run --quiet --release --locked --manifest-path '$(REVERSE)/Cargo.toml' \
		--package dqmj1-link -- hybrid '$(ROM)' . $(1) --map '$(REVERSE)/map' $(2)
endef

rom: all
	$(call require,crates/dqmj1-link/Cargo.toml)
	$(call hybrid,$(BUILD)/hybrid.nds,--witness)

scene-rom: all
	$(call require,crates/dqmj1-link/Cargo.toml)
	$(call tool,scenes/run.py)
	@$(CHECK) --reached $(SCENES) > $(BUILD)/reached.txt
	$(call hybrid,$(BUILD)/scenes.nds,--witness=@$(BUILD)/reached.txt)

scenes: scene-rom
	@set -e; for scene in $(SCENES); do \
		$(PYTHON) -B '$(REVERSE)/scenes/run.py' compare "$$scene" --rom '$(ROM)' --built $(BUILD)/scenes.nds; \
	done

fingerprints: all
	@$(CHECK) --fingerprints

format:
	$(CLANG_FORMAT) -i $(SOURCES) $(shell find include -name '*.h')

clean:
	rm -rf $(BUILD) $(DEBUG)

-include $(OBJECTS:.o=.d)
