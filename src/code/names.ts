const ADDRESS = "[0-9a-f]{8}";
const KIND = "[ap]{0,8}[bcdfilsuwx]{0,2}";
const REGISTER = "(?:c?r\\d{1,2}|lr|sp|pc|ZR|CY|NG|OV|Q|TB)";
const COPROCESSOR =
  "Absolute|Access|Auxiliary|base|by|Cache|cache|Clean|Context|Control|Coprocessor|Data|Domain|Entire|Fault|FCSE|Flush|for|ID|Index|Instruction|interrupt|Invalidate|Main|MVA|operations|PID|Prefetch|Buffer|registers|Status|Synchronization|TCM|TLB|Translation|table|Type|unified|unlocked|Wait|Address|\\d";

const TYPES = "undefined\\d?|byte|sbyte|word|dword|qword|uint\\d?|int\\d|ushort|ulong|uchar|longlong|ulonglong|code|bool|true|false";
const LOCALS = `${KIND}Var\\d+|param_\\d+|_?local_[0-9a-f]+(?:_\\d+)?|${KIND}Stack(?:_[0-9a-f]+|[0-9a-f]{8})|${KIND}Ram${ADDRESS}|in_stack_${ADDRESS}`;
const REGISTERS = `(?:in|unaff|extraout)_${REGISTER}(?:_\\d+)?|register0x${ADDRESS}`;
const LABELS = `_?(?:PTR_)*(?:thunk_)?(?:DAT|FUN|LAB|SUB|UNK|BYTE|WORD|DWORD|s|u)_${ADDRESS}|(?:code_r|joined_r|func_)0x${ADDRESS}`;
const SWITCHES = `switchD_${ADDRESS}_(?:default|caseD_[0-9a-f]{1,8})|UNRECOVERED_JUMPTABLE(?:_\\d+)?`;
const OPERATIONS = `(?:CONCAT|SUB|ZEXT|SEXT|CARRY|SCARRY|SBORROW|ABS)\\d+|LZCOUNT|POPCOUNT|NAN|software_(?:interrupt|bkpt|hlt)|SupervisorCall|halt_baddata|coprocessor_(?:function|load|store|loadlong|storelong|moveto|movefrom|movefromRt)2?|coproc_move(?:to|from)(?:_(?:${COPROCESSOR}))+`;

const RAW = new RegExp(`^(?:${[TYPES, LOCALS, REGISTERS, LABELS, SWITCHES, OPERATIONS].join("|")})$`);
const KEPT = new Set(["bool", "true", "false"]);

export const isRawName = (name: string): boolean => RAW.test(name);
export const isLeftover = (name: string): boolean => RAW.test(name) && !KEPT.has(name);
