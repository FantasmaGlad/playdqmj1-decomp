#pragma pseudocode raw

bool FUN_021c030c(void)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  
  if (DAT_0220a758 == 0x00) {
    FUN_02054c90(0x7c);
    FUN_02054dc0(0x7c);
    DAT_0220a75c = 0;
    DAT_0220a758 = 0x0a;
    DAT_0220a759 = 0x00;
    DAT_0220a75a = 0x00;
  }
  if (DAT_0220a759 == 0x00) {
    FUN_02003738();
    FUN_021abd74();
    DAT_0220a759 = 0x01;
  }
  else if (DAT_0220a759 == 0x01) {
    FUN_02002830(10,4,1);
    FUN_021abd74();
    DAT_0220a759 = 0x0a;
  }
  else if (DAT_0220a759 == 0x0a) {
    FUN_021abd9c(2,0xe);
    if (0x2d < (int)DAT_0220a75c) {
      FUN_02038a48(1,2,0xf);
      FUN_02038a9c(1,2,0xf);
      DAT_0220a759 = 0x0f;
    }
  }
  else if (DAT_0220a759 == 0x0f) {
    iVar7 = (int)((DAT_0220a75c - 0x2d) * -2) / 0xf + 2;
    iVar6 = (int)((DAT_0220a75c - 0x2d) * -0xe) / 0xf + 0xe;
    FUN_021abd9c(iVar7,iVar6);
    if (iVar7 < 1) {
      iVar7 = iVar6;
    }
    if (iVar7 < 1) {
      DAT_0220a758 = 0x14;
    }
  }
  if (DAT_0220a75a == 0x00) {
    FUN_021bee34(&DAT_0220a764);
    FUN_021bee64(&DAT_0220a770);
    DAT_0220a75a = 0x0a;
  }
  if (DAT_0220a75a == 0x0a) {
    iVar7 = ((DAT_0220a75c & 0xfffff) >> 0x13) +
            ((int)((int)((ulonglong)
                         ((longlong)(int)(DAT_0220a75c << 0xc) * -0x77777777) >>
                        0x20) + DAT_0220a75c * 0x1000) >> 5);
    uVar5 = iVar7 * 0x5a;
    uVar1 = (short)(&DAT_02068978)
                   [((int)((((int)uVar5 >> 0x1f) * 0xb60b60b +
                            iVar7 * 0x3ffc +
                            (int)((ulonglong)uVar5 * 0xb60b60b >> 0x20) + 0x800U
                           & 0xfffffff) >> 0xc) >> 4) * 2] * 0x50;
    DAT_0220a760 = 0x1000 - (short)(&DAT_02068978)
                                   [((int)((((int)uVar1 >> 0x1f) * 0xb60b60b +
                                            (short)(&DAT_02068978)
                                                   [((int)((((int)uVar5 >> 0x1f)
                                                            * 0xb60b60b +
                                                            iVar7 * 0x3ffc +
                                                            (int)((ulonglong)
                                                                  uVar5 * 
                                        0xb60b60b >> 0x20) + 0x800U & 0xfffffff)
                                        >> 0xc) >> 4) * 2] * 0x38e0 +
                                        (int)((ulonglong)uVar1 * 0xb60b60b >>
                                             0x20) + 0x800U & 0xfffffff) >> 0xc)
                                    >> 4) * 2];
    lVar2 = (longlong)DAT_0220a760 * (longlong)(DAT_0220a764 - DAT_0220a770) +
            0x800;
    lVar3 = (longlong)DAT_0220a760 * (longlong)(DAT_0220a768 - DAT_0220a774) +
            0x800;
    lVar4 = (longlong)DAT_0220a760 * (longlong)(DAT_0220a76c - DAT_0220a778) +
            0x800;
    FUN_021bed24(((uint)lVar2 >> 0xc |
                 (int)((ulonglong)lVar2 >> 0x20) * 0x100000) + DAT_0220a770,
                 ((uint)lVar3 >> 0xc |
                 (int)((ulonglong)lVar3 >> 0x20) * 0x100000) + DAT_0220a774,
                 ((uint)lVar4 >> 0xc |
                 (int)((ulonglong)lVar4 >> 0x20) * 0x100000) + DAT_0220a778);
  }
  bVar8 = DAT_0220a758 == 0x14;
  if (bVar8) {
    FUN_02002830(1,0,1);
    DAT_0220a758 = 0x00;
  }
  DAT_0220a75c = DAT_0220a75c + 1;
  return bVar8;
}
