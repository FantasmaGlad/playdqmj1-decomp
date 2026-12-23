#pragma pseudocode raw

undefined4
FUN_0205cd5c(uint param_1,undefined4 param_2,undefined4 param_3,
            undefined4 param_4)

{
  if ((param_1 < 3) && ((&DAT_0217dba0)[param_1] != 0)) {
    FUN_0201addc(param_2,param_1 * 0xc0 + 0x217dc10,
                 (&DAT_0217dc0a)[param_1 * 0xc0],&DAT_0217dbc0 + param_1 * 0x30,
                 param_4);
    return 1;
  }
  return 0;
}
