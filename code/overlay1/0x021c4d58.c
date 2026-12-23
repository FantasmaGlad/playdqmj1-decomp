#pragma pseudocode raw

void FUN_021c4d58(void)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  longlong lVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  int aiStack_a4 [4];
  undefined4 uStack_94;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  int local_78 [4];
  undefined4 local_68;
  undefined1 auStack_64 [36];
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  
  local_78[0] = DAT_0221a25c;
  local_78[1] = DAT_0221a260;
  local_78[2] = DAT_0221a264;
  local_78[3] = DAT_0221a268;
  local_68 = DAT_0221a26c;
  if (DAT_0221bc9c == 0) {
    return;
  }
  if ((DAT_0221e408 & 4) == DAT_0221e402) {
    FUN_02047dd8((&DAT_0221d458)[(uint)DAT_0221e408 * 0xfc]);
  }
  else {
    FUN_02047dd8((&DAT_0221d458)[(uint)DAT_0221e409 * 0xfc]);
  }
  iVar9 = (uint)DAT_0221e408 * 0x26c;
  if (*(int *)(&DAT_0221bcdc + iVar9) == 0) {
    iVar3 = (uint)DAT_0221e409 * 0x26c;
    iVar6 = *(int *)(&DAT_0221bd64 + iVar9);
    iVar7 = *(int *)(&DAT_0221bd68 + iVar9);
    iVar8 = *(int *)(&DAT_0221bd6c + iVar9);
    iStack_90 = *(int *)(&DAT_0221bd64 + iVar3);
    iStack_8c = *(int *)(&DAT_0221bd68 + iVar3);
    iStack_88 = *(int *)(&DAT_0221bd6c + iVar3);
    iVar9 = FUN_021c6480(&DAT_0221bcf4 + iVar9,&iStack_34);
    if (iVar9 == 0) {
      iStack_30 = iVar7 + 0x1000;
      iStack_34 = iVar6;
      iStack_2c = iVar8;
      iVar9 = FUN_02047dd8((&DAT_0221d458)[(uint)DAT_0221e408 * 0xfc]);
      iStack_30 = iStack_30 +
                  *(int *)(&DAT_0221a1d8 +
                          ((*(ushort *)(iVar9 + 4) & 0xfff) >> 8) * 4);
    }
    if ((DAT_0221e408 & 4) == 4) {
      iStack_20 = iStack_88 + 0x3c00;
    }
    else {
      iStack_20 = iStack_88 + -0x3c00;
    }
    iStack_24 = iStack_8c + 0x1000;
    uVar11 = DAT_0221e409 & 4;
    if (uVar11 == DAT_0221e402) {
      bVar1 = DAT_0221e404;
    }
    else {
      bVar1 = DAT_0221e405;
    }
    uVar5 = uVar11 + bVar1;
    iStack_28 = iStack_90;
    for (; uVar11 < (uVar5 & 0xff); uVar11 = uVar11 + 1 & 0xff) {
      if ((&DAT_0221d4ba)[uVar11 * 0x1f8] == 0x00) {
        FUN_021c72e8(uVar11,0);
      }
    }
  }
  else {
    iVar9 = (uint)DAT_0221e409 * 0x26c;
    iStack_34 = *(int *)(&DAT_0221beb4 + iVar9);
    iStack_2c = *(int *)(&DAT_0221bebc + iVar9);
    iStack_30 = *(int *)(&DAT_0221beb8 + iVar9) + 0x1000;
    iVar9 = FUN_02047dd8((&DAT_0221d458)[(uint)DAT_0221e409 * 0xfc]);
    iStack_30 = iStack_30 +
                *(int *)(&DAT_0221a1d8 +
                        ((*(ushort *)(iVar9 + 4) & 0xfff) >> 8) * 4);
    uVar10 = 0x24000;
    if (DAT_0221bcc0 == 0) {
      uVar10 = 0xfffdc000;
    }
    FUN_02000c9c(auStack_64);
    FUN_0203e9b0(auStack_64,uVar10);
    iVar9 = (uint)DAT_0221e408 * 0x26c;
    iStack_84 = *(int *)(&DAT_0221bddc + iVar9);
    iStack_80 = *(int *)(&DAT_0221bde0 + iVar9);
    iStack_7c = *(int *)(&DAT_0221bde4 + iVar9);
    iVar9 = FUN_02047dd8((&DAT_0221d458)[(uint)DAT_0221e408 * 0xfc]);
    uStack_40 = 0;
    uStack_3c = local_78[(*(ushort *)(iVar9 + 4) & 0xfff) >> 8] + 0x2800;
    uStack_38 = local_78[(*(ushort *)(iVar9 + 4) & 0xfff) >> 8] + 0x19000;
    FUN_02000ff0(&uStack_40,auStack_64,&uStack_40);
    if ((DAT_0221e408 & 4) == 4) {
      uVar10 = 0;
    }
    else {
      uVar10 = 0xb4000;
    }
    FUN_02000c9c(auStack_64);
    FUN_0203e9b0(auStack_64,uVar10);
    FUN_02000ff0(&uStack_40,auStack_64,&uStack_40);
    iStack_28 = uStack_40 + iStack_84;
    iStack_24 = uStack_3c + iStack_80;
    iStack_20 = uStack_38 + iStack_7c;
    aiStack_a4[0] = DAT_0221a270;
    aiStack_a4[1] = DAT_0221a274;
    aiStack_a4[2] = DAT_0221a278;
    aiStack_a4[3] = DAT_0221a27c;
    uStack_94 = DAT_0221a280;
    iVar9 = FUN_02047dd8((&DAT_0221d458)[(uint)DAT_0221e409 * 0xfc]);
    uVar2 = *(ushort *)(iVar9 + 4);
    uVar10 = FUN_021c7430(DAT_0221e408);
    iVar9 = FUN_02001ec0(DAT_0221bcbc,uVar10);
    lVar4 = (longlong)aiStack_a4[(uVar2 & 0xfff) >> 8] * (longlong)iVar9 + 0x800
    ;
    uVar11 = (uint)lVar4 >> 0xc | (int)((ulonglong)lVar4 >> 0x20) * 0x100000;
    lVar4 = (longlong)(int)uVar11 * (longlong)(iStack_34 - iStack_28) + 0x800;
    uStack_40 = (uint)lVar4 >> 0xc | (int)((ulonglong)lVar4 >> 0x20) * 0x100000;
    lVar4 = (longlong)(int)uVar11 * (longlong)(iStack_30 - iStack_24) + 0x800;
    uStack_3c = (uint)lVar4 >> 0xc | (int)((ulonglong)lVar4 >> 0x20) * 0x100000;
    iStack_28 = iStack_28 + uStack_40;
    iStack_24 = iStack_24 + uStack_3c;
    lVar4 = (longlong)(int)uVar11 * (longlong)(iStack_2c - iStack_20) + 0x800;
    uStack_38 = (uint)lVar4 >> 0xc | (int)((ulonglong)lVar4 >> 0x20) * 0x100000;
    iStack_20 = iStack_20 + uStack_38;
    DAT_0221bc9c = 0;
    uVar11 = DAT_0221e409 & 4;
    if (uVar11 == DAT_0221e402) {
      bVar1 = DAT_0221e404;
    }
    else {
      bVar1 = DAT_0221e405;
    }
    uVar5 = uVar11 + bVar1;
    for (; uVar11 < (uVar5 & 0xff); uVar11 = uVar11 + 1 & 0xff) {
      if ((&DAT_0221d4ba)[uVar11 * 0x1f8] == 0x00) {
        FUN_021c72e8(uVar11,1);
      }
    }
  }
  iVar9 = FUN_021c7430(DAT_0221e408);
  if (DAT_0221bcbc < iVar9) {
    DAT_0221bcbc = DAT_0221bcbc + 0x1000;
  }
  FUN_021c35b8(iStack_28,iStack_24,iStack_20);
  FUN_021c35d0(iStack_34,iStack_30,iStack_2c);
  FUN_021c3818();
  FUN_021c3834(0);
  FUN_021c3620();
  return;
}
