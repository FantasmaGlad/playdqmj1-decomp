# Pseudocode style

One file describes one function of the game. It says what the function does, in C that a reader follows without the assembly, and stays exact: same calls, same order of effects, same integer sizes. `pnpm run check` applies the rules marked *checked*.

## File

| Rule | Checked |
| :--- | :--- |
| The path is `code/<module>/<address>.c`, with the European address as the map writes it | Yes |
| The map gives the function the origin `game` | Yes |
| The first line is `#pragma pseudocode raw` or `#pragma pseudocode reviewed` | Yes |
| The second line of a reviewed file is `#include "types.h"` | Yes |
| A reviewed file defines one function, under the name the map gives it | Yes |
| A line holds 80 characters at most, indented by four spaces | Width only |
| `code/pseudocode.h` is the same for every file | Yes |

A raw file is the output of the decompiler. Its names say nothing certain, and it can be wrong. The decompiler names a string after its text and writes some numbers as characters: the export removes both, and the check admits known forms only.

| In a raw file | Admitted |
| :--- | :--- |
| Name | A type, a local or an address as the decompiler writes it: `undefined4`, `iVar1`, `param_1`, `local_1c`, `DAT_021f0180`. A name of the map |
| String | Its address alone: `s_021f0180`, `u_021f0180`, `PTR_s_021f0180` |
| Character | One that no text shows: `'\0'`, `'\n'`, `'\x01'`. Any other is written as a number: `0x53` |
| Comment, table of values | None |
| Number | As the code holds it. The signature of a file format reads as letters, and stays a number |
| Function defined | The one at the address of the file, or `thunk_FUN_` and the address of a function the map says it calls |

A reviewed file was rewritten under this guide, then compared with the instructions of the function in a separate review.

## Names

1. Functions, variables and fields use `lower_snake_case`, constants use `UPPER_SNAKE_CASE`.
2. A function or a variable has the name of its note in the map. Without a note, a function is its module and its address, `arm9_02000070`, and a variable adds `data`: `arm9_data_02000400`. A function whose module the map does not establish is `unresolved_` and its address.
3. A name says the role, not the type: `remaining_turns`, not `counter2` or `u16_turns`.
4. An unknown field is named by its offset: `unknown_1c`. A guess is never written as a fact.
5. A monster, a skill or an item is known by its number.

## Types

`code/pseudocode.h` defines the integers, by size and sign: `u8`, `u16`, `u32`, `u64`, `s8`, `s16`, `s32`, `s64`, and `bool`. `char`, `short`, `int`, `long`, `signed` and `unsigned` do not appear: this is checked.

1. The size and the sign come from the instruction: `ldrb` reads a `u8`, `ldrsh` an `s16`. An `asr` shifts a signed value, an `lsr` an unsigned one.
2. A narrowing that the function performs is a cast: `(u16)(value + 1)`.
3. `code/<module>/types.h` holds the structures, the enumerations, the variables and the prototypes of the functions of that module, and nothing of another module. A file that calls a function of another module includes the header of that module in its own: `#include "../arm9/types.h"`. This is checked. The prototype of an `unresolved_` function lives in the header of the module that calls it.
4. A structure states its size with `SIZE`, and a field reached at a known offset states it with `FIELD`. The compiler checks both for the ARM layout.
5. A hardware register is reached through its address, which a constant of `types.h` names: `#define INTERRUPT_MASTER 0x04000208`, then `*(volatile u16 *)INTERRUPT_MASTER`.
6. A variable is declared with its address, `VARIABLE(0x02000400, u32 draw_state);`, under the name the map gives it. This is checked. A reviewed file declares no variable outside its function.

## Control flow

1. A loop driven by a counter is a `for`, even when it always runs once. Another loop that tests at its end is a `do`, and one that tests at its start is a `while`. There is no `goto`.
2. An early `return` handles a special case. The main path is not nested.
3. Three or more comparisons of one value with constants are a `switch`. Fewer are an `if`. A case that runs on into the next one ends with `[[fallthrough]];`: this is checked.
4. A division by a constant is written as a division, once its multiplication is proven equal to it for every input.
5. A function that runs on into the next one ends with a call to it, which the map counts: `return next_function(value);`.
6. The order of reads, writes and calls is the order of the original wherever a reader could observe it.

## Calls

A direct call names the function. The set of functions a reviewed file calls equals the set of the map. This is checked. The check reads the text and does not run it: a call placed where it never runs would satisfy it, so the review refuses dead code.

A result that the original ignores is ignored in writing: `(void)draw_below(100);`.

An indirect call goes through a pointer. It gives the address of the call instruction, so that the map and the code name the same place:

```c
INDIRECT(0x021f00a4, wheel->on_pick)(wheel, slot);
```

A type of function pointer is a `typedef` in `types.h`. A call through a member, a table or an expression without `INDIRECT` is refused.

## Random draws

A draw decides the outcome of a battle, and its rank decides every draw after it.

1. Each draw is a statement of its own. Its result goes to a variable that says what it decides.
2. A draw never sits in a condition, in an argument or behind `&&` and `||`.
3. A draw whose result the original ignores is written too: `(void)draw_below(100);`.
4. The note of the function lists the draws in order.

## Never written

| Refused | Reason |
| :--- | :--- |
| A string, or a character of the game | It belongs to the game |
| A table of values. `= {0}` is admitted | The data stays in the ROM |
| A comment | The note of the map explains the function |
| A name left by the decompiler: `iVar1`, `param_1`, `FUN_...`, `DAT_...` | It says nothing |
| A macro, a conditional block, inline assembly | The reader sees the whole function |
| A bug silently corrected | The original is described as it is |

The first five are checked. So are `typedef`, `static` and `extern` in a function file. A bug of the original is kept in the code and named in the note.

## Example

This function is invented: it exists in no game. It picks a slot of a wheel at random, in proportion to its weight.

Before, `code/overlay1/0x021f0040.c` as the decompiler writes it:

```c
#pragma pseudocode raw

int FUN_021f0040(undefined4 *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;

  iVar4 = 0;
  uVar1 = 0;
  if (param_2 != 0) {
    do {
      iVar4 = iVar4 + (uint)*(ushort *)
              ((int)param_1 + uVar1 * 4 + 10);
      uVar1 = uVar1 + 1;
    } while (uVar1 < param_2);
  }
  if (iVar4 != 0) {
    uVar1 = FUN_02000040(iVar4);
    uVar3 = 0;
    if (param_2 != 0) {
      do {
        uVar2 = (uint)*(ushort *)((int)param_1 + uVar3 * 4 + 10);
        if (uVar1 < uVar2) {
          (*(code *)*param_1)(param_1,uVar3);
          return uVar3;
        }
        uVar1 = uVar1 - uVar2;
        uVar3 = uVar3 + 1;
      } while (uVar3 < param_2);
    }
  }
  return 0xffffffff;
}
```

The header of the module that draws, `code/arm9/types.h`:

```c
#pragma once
#include "../pseudocode.h"

VARIABLE(0x02000400, u32 draw_state);

u32 draw_below(u32 bound);
```

The structures, in `code/overlay1/types.h`:

```c
#pragma once
#include "../pseudocode.h"
#include "../arm9/types.h"

#define NO_SLOT -1

struct wheel;

typedef void (*pick_handler)(struct wheel *wheel, u32 slot);

struct slot {
    u16 item;
    u16 weight;
};
SIZE(struct slot, 0x04);

struct wheel {
    pick_handler on_pick;
    u32 turns;
    struct slot slots[8];
};
SIZE(struct wheel, 0x28);
FIELD(struct wheel, slots, 0x08);

s32 pick_weighted_slot(struct wheel *wheel, u32 count);
```

After, in the same file:

```c
#pragma pseudocode reviewed
#include "types.h"

s32 pick_weighted_slot(struct wheel *wheel, u32 count)
{
    u32 total = 0;

    for (u32 slot = 0; slot < count; slot++) {
        total += wheel->slots[slot].weight;
    }
    if (total == 0) {
        return NO_SLOT;
    }

    u32 drawn = draw_below(total);

    for (u32 slot = 0; slot < count; slot++) {
        u32 weight = wheel->slots[slot].weight;

        if (drawn < weight) {
            INDIRECT(0x021f00a4, wheel->on_pick)(wheel, slot);
            return (s32)slot;
        }
        drawn -= weight;
    }
    return NO_SLOT;
}
```

What changed:

1. `param_1 + n * 4 + 10` became `wheel->slots[n].weight`: the structure starts at offset 8 and the weight is its second half.
2. The two `do` loops behind a test became `for` loops with the same bounds.
3. `0xffffffff` returned in a signed register became `NO_SLOT`.
4. The draw stands alone, in `drawn`.
5. The call through the pointer gives its address, `0x021f00a4`.
