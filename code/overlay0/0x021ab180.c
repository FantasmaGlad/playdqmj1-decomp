#pragma pseudocode raw

bool FUN_021ab180(void)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  undefined4 in_r3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  
  if (DAT_021fcf00 == 0) {
    FUN_02054c90(0x7c);
    FUN_02054dc0(0x7c);
    FUN_021abd54(0);
    DAT_021fcf04 = 0;
    DAT_021fcf00 = 10;
    DAT_021fcf01 = 0x00;
    DAT_021fcf02 = 0x00;
  }
  if (DAT_021fcf01 == 0x00) {
    FUN_02003738();
    FUN_021abd74();
    DAT_021fcf01 = 0x01;
  }
  else if (DAT_021fcf01 == 0x01) {
    FUN_02002830(10,4,1);
    FUN_021abd74();
    DAT_021fcf01 = 0x0a;
  }
  else if (DAT_021fcf01 == 0x0a) {
    FUN_021abd9c(2,0xe);
    if (0x1e < (int)DAT_021fcf04) {
      FUN_02038a48(1,2,0xf);
      FUN_02038a9c(1,2,0xf);
      DAT_021fcf01 = 0x0f;
    }
  }
  else if (DAT_021fcf01 == 0x0f) {
    iVar6 = (DAT_021fcf04 - 0x1e) * -0xe;
    iVar5 = iVar6 / 0xf;
    iVar2 = (int)((DAT_021fcf04 - 0x1e) * -2) / 0xf + 2;
    iVar3 = iVar5 + 0xe;
    FUN_021abd9c(iVar2,iVar3,iVar6,iVar5,in_r3);
    if (iVar2 < 1) {
      iVar2 = iVar3;
    }
    if (iVar2 < 1) {
      DAT_021fcf00 = 0x14;
    }
  }
  if (DAT_021fcf02 == 0x00) {
    iVar2 = FUN_021abbe4(0);
    DAT_021fcf08 = *(int *)(iVar2 + 0x9c);
    iVar2 = FUN_021abbe4(0);
    DAT_021fcf0c = *(uint *)(iVar2 + 0xa0);
    iVar2 = FUN_021abbe4(0);
    DAT_021fcf10 = *(uint *)(iVar2 + 0xa4);
    DAT_021fcf02 = 0x0a;
  }
  if (DAT_021fcf02 == 0x0a) {
    iVar2 = ((DAT_021fcf04 & 0xfffff) >> 0x13) +
            ((int)((int)((ulonglong)
                         ((longlong)(int)(DAT_021fcf04 << 0xc) * -0x49f49f49) >>
                        0x20) + DAT_021fcf04 * 0x1000) >> 5);
    uVar4 = iVar2 * 0x5a;
    uVar7 = (short)(&DAT_02068978)
                   [((int)((((int)uVar4 >> 0x1f) * 0xb60b60b +
                            iVar2 * 0x3ffc +
                            (int)((ulonglong)uVar4 * 0xb60b60b >> 0x20) + 0x800U
                           & 0xfffffff) >> 0xc) >> 4) * 2] * 0x50;
    DAT_021fcf14 = (uint)(short)(&DAT_02068978)
                                [((int)((((int)uVar7 >> 0x1f) * 0xb60b60b +
                                         (short)(&DAT_02068978)
                                                [((int)((((int)uVar4 >> 0x1f) *
                                                         0xb60b60b +
                                                         iVar2 * 0x3ffc +
                                                         (int)((ulonglong)uVar4
                                                               * 0xb60b60b >>
                                                              0x20) + 0x800U &
                                                        0xfffffff) >> 0xc) >> 4)
                                                 * 2] * 0x38e0 +
                                         (int)((ulonglong)uVar7 * 0xb60b60b >>
                                              0x20) + 0x800U & 0xfffffff) >> 0xc
                                       ) >> 4) * 2];
    lVar1 = (longlong)DAT_021fcf08 * (longlong)(int)DAT_021fcf14 + 0x800;
    iVar2 = DAT_021fcf08 -
            ((uint)lVar1 >> 0xc | (int)((ulonglong)lVar1 >> 0x20) * 0x100000);
    if (iVar2 < 0) {
      iVar2 = 0;
    }
    uVar7 = (uint)((ulonglong)DAT_021fcf14 * (ulonglong)DAT_021fcf0c);
    iVar5 = DAT_021fcf0c -
            (uVar7 + 0x800 >> 0xc |
            (((int)DAT_021fcf0c >> 0x1f) * DAT_021fcf14 +
             DAT_021fcf0c * ((int)DAT_021fcf14 >> 0x1f) +
             (int)((ulonglong)DAT_021fcf14 * (ulonglong)DAT_021fcf0c >> 0x20) +
            (uint)(0xfffff7ff < uVar7)) * 0x100000);
    if (iVar5 < 0) {
      iVar5 = 0;
    }
    uVar7 = (uint)((ulonglong)DAT_021fcf14 * (ulonglong)DAT_021fcf10);
    iVar6 = DAT_021fcf10 -
            (uVar7 + 0x800 >> 0xc |
            (((int)DAT_021fcf10 >> 0x1f) * DAT_021fcf14 +
             DAT_021fcf10 * ((int)DAT_021fcf14 >> 0x1f) +
             (int)((ulonglong)DAT_021fcf14 * (ulonglong)DAT_021fcf10 >> 0x20) +
            (uint)(0xfffff7ff < uVar7)) * 0x100000);
    if (iVar6 < 0x1000) {
      iVar6 = 0x1000;
    }
    iVar3 = FUN_021abbe4(0);
    *(int *)(iVar3 + 0x9c) = iVar2;
    iVar2 = FUN_021abbe4(0);
    *(int *)(iVar2 + 0xa0) = iVar5;
    iVar2 = FUN_021abbe4(0);
    *(int *)(iVar2 + 0xa4) = iVar6;
    FUN_021ab878(0);
  }
  bVar8 = DAT_021fcf00 == 0x14;
  if (bVar8) {
    FUN_021abd54(1);
    FUN_021ab824();
  }
  if (DAT_021fcf04 == 0x28) {
    FUN_0204217c(10);
  }
  DAT_021fcf04 = DAT_021fcf04 + 1;
  if (DAT_021fcf00 < 0x14) {
    FUN_021b9048();
  }
  if (bVar8) {
    DAT_021fcf00 = 0;
  }
  return bVar8;
}
