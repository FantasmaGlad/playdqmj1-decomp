#pragma pseudocode raw

void FUN_02042ed8(int param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4,ushort param_5,short param_6,
                 undefined2 param_7)

{
  param_1 = param_1 * 0x10c;
  *(undefined4 *)(&DAT_0216686c + param_1) = param_2;
  *(undefined4 *)(&DAT_02166870 + param_1) = param_3;
  *(undefined4 *)(&DAT_02166874 + param_1) = param_4;
  *(ushort *)(&DAT_02166896 + param_1) =
       *(ushort *)(&DAT_02166896 + param_1) & 0xfc00 | param_5 & 0x3ff;
  *(ushort *)(&DAT_02166896 + param_1) =
       *(ushort *)(&DAT_02166896 + param_1) & 0xfff | param_6 << 0xc;
  *(undefined2 *)(&DAT_02166898 + param_1) = param_7;
  (&DAT_0216695a)[param_1] = 0;
  (&DAT_02166957)[param_1] = 0;
  return;
}
