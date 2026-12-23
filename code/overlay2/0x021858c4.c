#pragma pseudocode raw

void FUN_021858c4(int param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  uint uVar1;
  
  uVar1 = (uint)(1 < DAT_021fa3f0);
  FUN_02052b94(0x19,(&DAT_021ee134)[param_1 * 4 + uVar1 * 0x10],
               *(undefined2 *)(&DAT_021ee136 + param_1 * 4 + uVar1 * 0x10),
               param_4,param_4);
  FUN_02055588((&DAT_021ee135)[param_1 * 4 + uVar1 * 0x10]);
  return;
}
