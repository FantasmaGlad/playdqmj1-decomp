#pragma pseudocode raw

void FUN_021c48c8(void)

{
  ushort uVar1;
  longlong lVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int aiStack_8c [4];
  undefined4 uStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  undefined1 auStack_60 [36];
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  
  if (DAT_0221bc9c == 0) {
    return;
  }
  iVar11 = 0;
  if ((DAT_0221e408 & 4) == DAT_0221e402) {
    FUN_02047dd8((&DAT_0221d458)[(uint)DAT_0221e408 * 0xfc]);
  }
  else {
    FUN_02047dd8((&DAT_0221d458)[(uint)DAT_0221e409 * 0xfc]);
  }
  iVar3 = (uint)DAT_0221e408 * 0x26c;
  iVar6 = (uint)DAT_0221e409 * 0x26c;
  iStack_6c = *(int *)(&DAT_0221beb4 + iVar3);
  iStack_68 = *(int *)(&DAT_0221beb8 + iVar3);
  iStack_64 = *(int *)(&DAT_0221bebc + iVar3);
  iStack_78 = *(int *)(&DAT_0221beb4 + iVar6);
  iStack_74 = *(int *)(&DAT_0221beb8 + iVar6);
  iStack_70 = *(int *)(&DAT_0221bebc + iVar6);
  iVar3 = FUN_021c7430((uint)DAT_0221e408);
  if (DAT_0221bca0 < iVar3) {
    uVar4 = FUN_021c7430(DAT_0221e408);
    iVar5 = FUN_02001ec0(DAT_0221bcbc,uVar4);
    iVar6 = iStack_64;
    iVar3 = iStack_68;
    uVar12 = iStack_78 - iStack_6c;
    iVar10 = iStack_70 - iStack_64;
    iVar8 = iStack_74 - iStack_68;
    uStack_3c = uVar12;
    uStack_38 = iVar8;
    uStack_34 = iVar10;
    iVar11 = FUN_0200243c(uVar12,iVar10);
    lVar2 = (longlong)iVar5 * (longlong)(int)uVar12 + 0x800;
    uStack_3c = (uint)lVar2 >> 0xc | (int)((ulonglong)lVar2 >> 0x20) * 0x100000;
    lVar2 = (longlong)iVar5 * (longlong)iVar8 + 0x800;
    uStack_38 = (uint)lVar2 >> 0xc | (int)((ulonglong)lVar2 >> 0x20) * 0x100000;
    lVar2 = (longlong)iVar5 * (longlong)iVar10 + 0x800;
    uStack_34 = (uint)lVar2 >> 0xc | (int)((ulonglong)lVar2 >> 0x20) * 0x100000;
    iStack_2c = iVar3 + uStack_38;
    iStack_28 = iVar6 + uStack_34;
    iStack_30 = iStack_6c + uStack_3c;
  }
  else {
    iStack_30 = iStack_78;
    iStack_2c = iStack_74;
    iStack_28 = iStack_70;
  }
  iStack_2c = iStack_2c + 0x1000;
  iVar3 = FUN_02047dd8((&DAT_0221d458)[(uint)DAT_0221e409 * 0xfc]);
  iStack_2c = iStack_2c +
              *(int *)(&DAT_0221a1d8 +
                      ((*(ushort *)(iVar3 + 4) & 0xfff) >> 8) * 4);
  iVar3 = 0x24000;
  if (DAT_0221bcc0 == 0) {
    iVar3 = -0x24000;
  }
  FUN_02000c9c(auStack_60);
  FUN_0203e9b0(auStack_60,iVar11 + iVar3);
  iVar11 = FUN_02047dd8((&DAT_0221d458)[(uint)DAT_0221e408 * 0xfc]);
  uVar12 = (*(ushort *)(iVar11 + 4) & 0xfff) >> 8;
  uStack_3c = 0;
  uStack_38 = *(int *)(&DAT_0221a1d8 + uVar12 * 4) + 0x6400;
  uStack_34 = *(int *)(&DAT_0221a1ec + uVar12 * 4) + 0x1e000;
  iVar11 = FUN_02001ec0(DAT_0221bca0,0x2000);
  uStack_34 = uStack_34 - iVar11;
  FUN_02000ff0(&uStack_3c,auStack_60,&uStack_3c);
  if ((DAT_0221e408 & 4) == 4) {
    uVar4 = 0xb4000;
  }
  else {
    uVar4 = 0;
  }
  FUN_02000c9c(auStack_60);
  FUN_0203e9b0(auStack_60,uVar4);
  FUN_02000ff0(&uStack_3c,auStack_60,&uStack_3c);
  iVar11 = (uint)DAT_0221e408 * 0x26c;
  iVar5 = *(int *)(&DAT_0221beb4 + iVar11) + uStack_3c;
  iVar8 = *(int *)(&DAT_0221beb8 + iVar11) + uStack_38;
  iVar10 = *(int *)(&DAT_0221bebc + iVar11) + uStack_34;
  aiStack_8c[0] = DAT_0221a20c;
  aiStack_8c[1] = DAT_0221a210;
  aiStack_8c[2] = DAT_0221a214;
  aiStack_8c[3] = DAT_0221a218;
  uStack_7c = DAT_0221a21c;
  iVar11 = FUN_02047dd8((&DAT_0221d458)[(uint)DAT_0221e409 * 0xfc]);
  uVar1 = *(ushort *)(iVar11 + 4);
  uVar4 = FUN_021c7430(DAT_0221e408);
  iVar6 = FUN_02001ec0(DAT_0221bcbc,uVar4);
  iVar3 = iStack_28;
  iVar11 = iStack_2c;
  lVar2 = (longlong)aiStack_8c[(uVar1 & 0xfff) >> 8] * (longlong)iVar6 + 0x800;
  uVar14 = (uint)lVar2 >> 0xc | (int)((ulonglong)lVar2 >> 0x20) * 0x100000;
  lVar2 = (longlong)(int)uVar14 * (longlong)(iStack_30 - iVar5) + 0x800;
  uVar9 = (uint)lVar2 >> 0xc | (int)((ulonglong)lVar2 >> 0x20) * 0x100000;
  lVar2 = (longlong)(int)uVar14 * (longlong)(iStack_2c - iVar8) + 0x800;
  uVar12 = (uint)lVar2 >> 0xc | (int)((ulonglong)lVar2 >> 0x20) * 0x100000;
  uVar13 = iStack_28 - iVar10;
  uVar7 = (uint)((ulonglong)uVar13 * (ulonglong)uVar14);
  uVar7 = uVar7 + 0x800 >> 0xc |
          (((int)uVar14 >> 0x1f) * uVar13 +
           uVar14 * ((int)uVar13 >> 0x1f) +
           (int)((ulonglong)uVar13 * (ulonglong)uVar14 >> 0x20) +
          (uint)(0xfffff7ff < uVar7)) * 0x100000;
  uStack_3c = uVar9;
  uStack_38 = uVar12;
  uStack_34 = uVar7;
  iVar6 = FUN_021c7430(DAT_0221e408);
  if (DAT_0221bcbc < iVar6) {
    DAT_0221bcbc = DAT_0221bcbc + 0x1000;
  }
  FUN_021c35b8(iVar5 + uVar9,iVar8 + uVar12,iVar10 + uVar7);
  FUN_021c35d0(iStack_30,iVar11,iVar3);
  FUN_021c3818();
  FUN_021c3834(0);
  FUN_021c3620();
  if (DAT_0221bca0 < 0xa000) {
    DAT_0221bca0 = DAT_0221bca0 + 0x800;
  }
  if (*(int *)(&DAT_0221bcdc + (uint)DAT_0221e408 * 0x26c) != 0) {
    DAT_0221bc9c = 0;
  }
  return;
}
