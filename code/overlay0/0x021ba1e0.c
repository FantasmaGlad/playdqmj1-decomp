#pragma pseudocode raw

undefined4 FUN_021ba1e0(int param_1,int param_2)

{
  param_1 = param_1 * 0x278;
  if ((&DAT_02201d18)[param_1] == 0x00) {
    return 0;
  }
  (&DAT_02201d3d)[param_1] = (char)param_2;
  if (param_2 == 2) {
    FUN_021b9524(&DAT_02201ae8 + param_1,2,0);
    FUN_021b9570(&DAT_02201ae8 + param_1);
  }
  return 1;
}
