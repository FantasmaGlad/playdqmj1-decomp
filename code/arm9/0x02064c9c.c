#pragma pseudocode raw

int FUN_02064c9c(int param_1)

{
  short sVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  bool bVar10;
  bool bVar11;
  
  bVar3 = false;
  iVar9 = -1;
  iVar5 = FUN_02064c30();
  iVar4 = DAT_021818b0;
  if (-1 < iVar5) {
    iVar2 = iVar5 * 0x188;
    *(short *)(&DAT_02181a3a + iVar2) = (short)param_1;
    iVar6 = FUN_02037b2c(param_1 + iVar4);
    sVar1 = *(short *)(iVar6 + 2);
    uVar7 = FUN_0203677c((int)sVar1);
    bVar10 = uVar7 == 0;
    if (bVar10) {
      uVar7 = 1;
    }
    if (!bVar10) {
      uVar7 = 0;
    }
    (&DAT_02181a38)[iVar2] =
         (&DAT_02181a38)[iVar2] & 0xfd | (byte)((uVar7 & 1) << 1);
    if (((uVar7 & 1) != 0) && (iVar6 = FUN_020366a4((int)sVar1), iVar6 != 0)) {
      bVar3 = true;
    }
    bVar10 = false;
    iVar6 = FUN_02037b2c(param_1 + iVar4);
    sVar1 = *(short *)(iVar6 + 4);
    uVar7 = FUN_020369dc((int)sVar1);
    bVar11 = uVar7 == 0;
    if (bVar11) {
      uVar7 = 1;
    }
    if (!bVar11) {
      uVar7 = 0;
    }
    (&DAT_02181a38)[iVar2] =
         (&DAT_02181a38)[iVar2] & 0xfb | (byte)((uVar7 & 1) << 2);
    if (((uVar7 & 1) != 0) && (iVar6 = FUN_02036884((int)sVar1), iVar6 != 0)) {
      bVar10 = true;
    }
    if ((((((byte)(&DAT_02181a38)[iVar2] & 3) >> 1 == 0) || (bVar3)) &&
        ((((byte)(&DAT_02181a38)[iVar2] & 7) >> 2 == 0 || (bVar10)))) &&
       (iVar6 = FUN_02036b48(&DAT_021818b8 + iVar2,param_1 + iVar4), iVar6 != 0)
       ) {
      uVar8 = FUN_02064c64(param_1 + iVar4);
      *(undefined4 *)(&DAT_02181934 + iVar2) = uVar8;
      *(undefined4 *)(&DAT_02181938 + iVar2) = uVar8;
      *(undefined4 *)(&DAT_0218193c + iVar2) = uVar8;
      iVar9 = FUN_02037b2c(param_1 + iVar4);
      if (0 < *(short *)(iVar9 + 4)) {
        FUN_02036904(&DAT_021818b8 + iVar2,(int)*(short *)(iVar9 + 4),1);
      }
      (&DAT_02181a38)[iVar2] = (&DAT_02181a38)[iVar2] & 0xfe | 1;
      (&DAT_02181a3c)[iVar2] = 1;
      iVar9 = iVar5;
    }
  }
  return iVar9;
}
