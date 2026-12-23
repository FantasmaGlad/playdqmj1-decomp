#pragma pseudocode raw

void FUN_0205317c(int param_1,undefined4 param_2,uint param_3,int param_4,
                 byte param_5,byte param_6)

{
  ushort uVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  char cVar6;
  undefined1 *puVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  char *pcVar14;
  bool bVar15;
  undefined1 *local_30;
  
  pcVar2 = (char *)FUN_02052294();
  if (*pcVar2 == 0x00) {
    FUN_02008db0();
  }
  uVar3 = FUN_02046fd8(*(undefined4 *)(param_1 + 0x2dc));
  cVar6 = pcVar2[1];
  if (cVar6 == 0x02) {
    iVar10 = 0x40;
    iVar12 = 2;
  }
  else {
    iVar10 = 0x20;
    iVar12 = 1;
  }
  bVar15 = cVar6 == 0x02;
  if (bVar15) {
    cVar6 = 0x02;
  }
  uVar13 = (uint)param_5;
  uVar1 = *(ushort *)(pcVar2 + 2);
  if (!bVar15) {
    cVar6 = 0x01;
  }
  iVar11 = *(int *)(pcVar2 + 0xc);
  iVar4 = FUN_020273e8((int)(short)(ushort)param_6 *
                       (int)(short)(ushort)(byte)pcVar2[6],cVar6);
  iVar11 = (uVar13 + iVar4) * iVar10 + iVar11;
  puVar7 = &DAT_0216f414;
  DAT_0216f415 = 0xff;
  iVar9 = 0;
  pcVar14 = &DAT_0216f418;
  uVar8 = (uVar13 + iVar4) * iVar12 + (uint)uVar1 & 0xffff;
  DAT_0216ee4e = 0;
  do {
    if ((param_3 != 0) || (iVar9 == 0)) {
      *pcVar14 = (char)param_3 + (char)((ulonglong)param_3 / 10) * -10;
      puVar7 = (undefined1 *)(param_3 * -0x33333333);
      param_3 = param_3 / 10;
      DAT_0216ee4e = DAT_0216ee4e + 1;
    }
    pcVar14 = pcVar14 + 1;
    iVar9 = iVar9 + 1;
  } while (iVar9 < 8);
  FUN_02042f64(*(undefined4 *)(pcVar2 + 0x10),puVar7);
  if (param_4 == 0) {
    iVar4 = 0;
    uVar5 = (uint)DAT_0216ee4e;
    uVar8 = uVar8 - (uVar5 - 1) * iVar12;
    iVar11 = iVar11 - (uVar5 - 1) * iVar10;
    if (uVar5 != 0) {
      do {
        DAT_0216f414 = (&DAT_0216f417)[uVar5 - iVar4];
        FUN_02042f48(iVar11);
        FUN_02042f80(uVar8 & 0xffff);
        FUN_020432c4(((byte)pcVar2[4] + uVar13) -
                     ((uint)DAT_0216ee4e - (iVar4 + 1)) & 0xff,
                     pcVar2[5] + param_6,1,1,pcVar2[1],0,1);
        FUN_02043b48(&DAT_0216f414,1,1,pcVar2[1]);
        uVar8 = (uVar8 & 0xffff) + iVar12;
        iVar4 = iVar4 + 1;
        uVar5 = (uint)DAT_0216ee4e;
        iVar11 = iVar11 + iVar10;
      } while (iVar4 < (int)uVar5);
    }
  }
  else {
    iVar4 = DAT_0216ee4e - 1;
    if (-1 < iVar4) {
      local_30 = &DAT_0216f417 + DAT_0216ee4e;
      do {
        DAT_0216f414 = *local_30;
        FUN_02042f48(iVar11);
        FUN_02042f80(uVar8);
        FUN_020432c4((byte)pcVar2[4] + uVar13 +
                     ((uint)DAT_0216ee4e - (iVar4 + 1)) & 0xff,
                     pcVar2[5] + param_6,1,1,pcVar2[1],0,1);
        FUN_02043b48(&DAT_0216f414,1,1,pcVar2[1]);
        iVar11 = iVar11 + iVar10;
        uVar8 = uVar8 + iVar12 & 0xffff;
        iVar4 = iVar4 + -1;
        local_30 = local_30 + -1;
      } while (-1 < iVar4);
    }
  }
  FUN_02046fd8(uVar3);
  return;
}
