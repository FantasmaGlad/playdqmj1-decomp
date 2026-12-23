#pragma pseudocode raw

undefined4 FUN_02064e28(int param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  
  param_1 = param_1 * 0x188;
  if (((&DAT_02181a38)[param_1] & 1) == 0) {
    return 0;
  }
  FUN_02036dfc(&DAT_021818b8 + param_1);
  iVar3 = DAT_021818b0;
  sVar1 = *(short *)(&DAT_02181a3a + param_1);
  if (((byte)(&DAT_02181a38)[param_1] & 3) >> 1 != 0) {
    iVar2 = FUN_02037b2c(sVar1 + DAT_021818b0);
    FUN_02036728((int)*(short *)(iVar2 + 2));
  }
  if (((byte)(&DAT_02181a38)[param_1] & 7) >> 2 != 0) {
    iVar3 = FUN_02037b2c(sVar1 + iVar3);
    FUN_0203698c((int)*(short *)(iVar3 + 4));
  }
  (&DAT_02181a38)[param_1] = (&DAT_02181a38)[param_1] & 0xfe;
  return 1;
}
