#pragma pseudocode raw

int FUN_0218c0a8(undefined4 param_1,undefined4 param_2,uint param_3)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  uint unaff_r4;
  uint uVar7;
  uint uVar8;
  uint unaff_r7;
  
  pbVar2 = (byte *)FUN_02047dd8();
  uVar7 = (uint)*pbVar2;
  pbVar2 = (byte *)FUN_02047dd8(param_2);
  uVar8 = (uint)*pbVar2;
  iVar3 = FUN_02047dd8(param_1);
  iVar4 = FUN_02047dd8(param_2);
  if ((*(ushort *)(iVar3 + 4) & 0xff) >> 4 ==
      (*(ushort *)(iVar4 + 4) & 0xff) >> 4) {
    if (param_3 != 0) {
      return -1;
    }
    pbVar2 = (byte *)FUN_02047dd8(param_1);
    pbVar5 = (byte *)FUN_02047dd8(param_2);
    if (*pbVar5 < *pbVar2) {
      pbVar2 = (byte *)FUN_02047dd8(param_1);
      bVar1 = *pbVar2;
      iVar3 = FUN_02047dd8(param_1);
      unaff_r7 = (*(ushort *)(iVar3 + 4) & 0xff) >> 4;
      unaff_r4 = (uint)bVar1;
    }
    else {
      pbVar2 = (byte *)FUN_02047dd8(param_2);
      bVar1 = *pbVar2;
      iVar3 = FUN_02047dd8(param_2);
      unaff_r7 = (*(ushort *)(iVar3 + 4) & 0xff) >> 4;
      unaff_r4 = (uint)bVar1;
    }
  }
  else if (param_3 != 8) {
    unaff_r4 = uVar7;
    if (param_3 < 2) {
      if (uVar7 <= uVar8) {
        unaff_r4 = uVar8;
      }
    }
    else if (uVar8 <= uVar7) {
      unaff_r4 = uVar8;
    }
  }
  if (param_3 == 0) {
    iVar3 = FUN_02047dd8(param_1);
    unaff_r7 = (*(ushort *)(iVar3 + 4) & 0xff) >> 4;
  }
  else if (param_3 == 1) {
    iVar3 = FUN_02047dd8(param_2);
    unaff_r7 = (*(ushort *)(iVar3 + 4) & 0xff) >> 4;
  }
  else if (param_3 == 2) {
    iVar3 = FUN_02047dd8(param_1);
    iVar4 = FUN_02047dd8(param_2);
    unaff_r7 = FUN_0218c344((*(ushort *)(iVar3 + 4) & 0xff) >> 4,
                            (*(ushort *)(iVar4 + 4) & 0xff) >> 4);
  }
  iVar3 = (int)*(short *)(&DAT_021d9d94 + unaff_r7 * 2);
  pbVar2 = (byte *)FUN_02047dd8(iVar3);
  if ((int)(uint)*pbVar2 <= (int)unaff_r4) {
    return iVar3;
  }
  do {
    unaff_r4 = unaff_r4 + 1 & 0xffff;
    iVar6 = FUN_0218c308(unaff_r4);
    iVar4 = 0;
    while ((short)(&DAT_021d9da6)[iVar4] != -1 && iVar6 != -1) {
      if (iVar6 == (short)(&DAT_021d9da6)[iVar4]) {
        iVar6 = -1;
      }
      iVar4 = (iVar4 + 1) * 0x1000000 >> 0x18;
    }
  } while ((iVar6 == -1) ||
          (iVar4 = FUN_02047dd8(iVar6),
          unaff_r7 != (*(ushort *)(iVar4 + 4) & 0xff) >> 4));
  pbVar2 = (byte *)FUN_02047dd8(iVar6);
  pbVar5 = (byte *)FUN_02047dd8(iVar3);
  if (*pbVar2 < *pbVar5) {
    iVar3 = iVar6;
  }
  return iVar3;
}
