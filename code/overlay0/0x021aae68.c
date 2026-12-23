#pragma pseudocode raw

bool FUN_021aae68(int param_1)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  bool bVar9;
  
  if (DAT_021fceea == 0) {
    FUN_020425cc(0xc6);
    FUN_021abd54(0);
    DAT_021fcef0 = 0;
    DAT_021fceea = 10;
    DAT_021fcee9 = 0x00;
    DAT_021fcee8 = 0x00;
  }
  if (DAT_021fcee9 == 0x00) {
    FUN_021abd74();
    DAT_021fcee9 = 0x01;
  }
  else if (DAT_021fcee9 == 0x01) {
    FUN_02002830(10,4,1);
    FUN_021abd74();
    DAT_021fcee9 = 0x0a;
  }
  else if (DAT_021fcee9 == 0x0a) {
    FUN_021abd9c(2,0xe);
    if (0x3c < (int)DAT_021fcef0) {
      FUN_02038a48(1,3,0x1e);
      DAT_021fcee9 = 0x0f;
    }
  }
  else if (DAT_021fcee9 == 0x0f) {
    iVar2 = (int)((DAT_021fcef0 - 0x3c) * -2) / 0x1e + 2;
    iVar5 = (int)((DAT_021fcef0 - 0x3c) * -0xe) / 0x1e + 0xe;
    FUN_021abd9c(iVar2,iVar5);
    if (iVar2 < 1) {
      iVar2 = iVar5;
    }
    if (iVar2 < 1) {
      DAT_021fceea = 0x14;
    }
  }
  if (DAT_021fcee8 == 0x00) {
    iVar2 = FUN_021abbe4(0);
    DAT_021fcef4 = *(int *)(iVar2 + 0x9c);
    iVar2 = FUN_021abbe4(0);
    DAT_021fceec = *(uint *)(iVar2 + 0xa0);
    iVar2 = FUN_021abbe4(0);
    DAT_021fcef8 = *(undefined4 *)(iVar2 + 0xa4);
    DAT_021fcee8 = 0x0a;
  }
  if (DAT_021fcee8 == 0x0a) {
    uVar4 = ((DAT_021fcef0 & 0xfffff) >> 0x13) +
            ((int)((int)((ulonglong)
                         ((longlong)(int)(DAT_021fcef0 << 0xc) * -0x49f49f49) >>
                        0x20) + DAT_021fcef0 * 0x1000) >> 6);
    iVar2 = (int)uVar4 >> 0x1f;
    lVar1 = (longlong)DAT_021fcef4 * (longlong)(int)uVar4 + 0x800;
    iVar5 = DAT_021fcef4 -
            ((uint)lVar1 >> 0xc | (int)((ulonglong)lVar1 >> 0x20) * 0x100000);
    if (iVar5 < 0) {
      iVar5 = 0;
    }
    uVar8 = (uint)((ulonglong)uVar4 * (ulonglong)DAT_021fceec);
    iVar6 = DAT_021fceec -
            (uVar8 + 0x800 >> 0xc |
            (((int)DAT_021fceec >> 0x1f) * uVar4 +
             DAT_021fceec * iVar2 +
             (int)((ulonglong)uVar4 * (ulonglong)DAT_021fceec >> 0x20) +
            (uint)(0xfffff7ff < uVar8)) * 0x100000);
    if (iVar6 < 0) {
      iVar6 = 0;
    }
    uVar8 = (uint)((ulonglong)uVar4 * (ulonglong)uVar4);
    uVar4 = uVar8 + 0x800 >> 0xc |
            (iVar2 * uVar4 +
             uVar4 * iVar2 + (int)((ulonglong)uVar4 * (ulonglong)uVar4 >> 0x20)
            + (uint)(0xfffff7ff < uVar8)) * 0x100000;
    lVar1 = (longlong)(int)uVar4 * (longlong)(int)uVar4 + 0x800;
    DAT_021fcefc = (uint)lVar1 >> 0xc |
                   (int)((ulonglong)lVar1 >> 0x20) * 0x100000;
    iVar7 = DAT_021fcefc * 0x438;
    iVar2 = FUN_021abbe4();
    *(int *)(iVar2 + 0x9c) = iVar5;
    iVar2 = FUN_021abbe4(0);
    *(int *)(iVar2 + 0xa0) = iVar6;
    uVar3 = FUN_021abbe4(0);
    FUN_0203f520(uVar3,iVar7);
    FUN_021ab878(0);
  }
  bVar9 = DAT_021fceea == 0x14;
  if (bVar9) {
    FUN_02002830(1,0,1);
    FUN_021abd54(1);
    FUN_021ab824();
  }
  DAT_021fcef0 = DAT_021fcef0 + 1;
  if ((param_1 != 0) && (DAT_021fceea < 0x14)) {
    FUN_021b9048();
  }
  if (bVar9) {
    DAT_021fceea = 0;
  }
  return bVar9;
}
