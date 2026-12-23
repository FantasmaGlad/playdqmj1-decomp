#pragma pseudocode raw

int FUN_021b9444(char param_1,undefined4 param_2,undefined4 param_3,
                undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = param_4;
  iVar2 = FUN_021b9410();
  if (-1 < iVar2) {
    iVar1 = iVar2 * 0x278;
    FUN_020096bc(&DAT_02201ae8 + iVar1,0);
    (&DAT_02201d18)[iVar1] = 1;
    (&DAT_02201bf6)[iVar2 * 0x13c] = (short)param_1;
    (&DAT_02201d30)[iVar2 * 0x9e] = param_5;
    (&DAT_02201d1b)[iVar1] = 1;
    (&DAT_02201d3d)[iVar1] = 0;
    (&DAT_02201d34)[iVar2 * 0x9e] = 0xc00;
    (&DAT_02201d38)[iVar2 * 0x9e] = 0x148;
    (&DAT_02201d24)[iVar2 * 0x9e] = param_2;
    (&DAT_02201d28)[iVar2 * 0x9e] = param_3;
    (&DAT_02201d2c)[iVar2 * 0x9e] = param_4;
    FUN_020096bc(&DAT_02201d3c + iVar1,0,0xc,1,uVar3);
  }
  return iVar2;
}
