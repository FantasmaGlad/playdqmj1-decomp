#pragma pseudocode raw

undefined4
FUN_021ba1ac(int param_1,undefined4 param_2,undefined4 param_3,
            undefined4 param_4)

{
  if ((&DAT_02201d18)[param_1 * 0x278] == 0x00) {
    return 0;
  }
  FUN_021b9524(&DAT_02201ae8 + param_1 * 0x278,param_2,0,&DAT_02201ae8,param_4);
  return 1;
}
