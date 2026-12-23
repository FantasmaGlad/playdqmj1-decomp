#pragma pseudocode raw

void FUN_0204c5dc(uint param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  short sVar11;
  undefined2 uVar12;
  bool bVar13;
  short asStack_30 [4];
  undefined4 uStack_28;
  
  if (1 < param_1) {
    return;
  }
  iVar1 = param_1 * 0x400;
  puVar8 = (undefined4 *)(&DAT_0216e508 + iVar1);
  iVar7 = (param_1 & 7) * 0x20;
  uStack_28 = param_4;
  FUN_020095b0(0,DAT_0216e3c4 + param_1 * 0x800,0x800);
  uVar2 = FUN_0204b6e8(3);
  FUN_0204b118(1);
  FUN_02053674(uVar2,0,iVar7,DAT_0216ed18);
  if (DAT_0216e4fc != 0) {
    uVar9 = 0x14U - (int)(char)(&DAT_0216e511)[iVar1] & 0xff;
    iVar3 = FUN_020484bc();
    if ((iVar3 != 0) ||
       (*(char *)((int)puVar8 + *(short *)(&DAT_0216e516 + iVar1) + 0x16) !=
        0x00)) {
      uVar2 = FUN_0204b6e8(6);
      iVar3 = FUN_0205374c(uVar2,2);
      FUN_0204b118(1);
      FUN_02053674(uVar2,uVar9,(iVar7 + 3) * 0x10000 >> 0x10,2);
      FUN_0204b118(1);
      FUN_02053674(uVar2,(int)((uVar9 + iVar3) * 0x10000) >> 0x10,
                   (iVar7 + 3) * 0x10000 >> 0x10,3);
    }
    FUN_02050f94();
  }
  if ((*(byte *)*puVar8 & 0x20) != 0) {
    iVar7 = 0;
    if ((&DAT_0216e50d)[iVar1] == 0x00) {
      return;
    }
    sVar11 = 4;
    iVar3 = 0xde;
    do {
      iVar10 = (int)sVar11;
      if (DAT_0208d4f8 == 0) {
        uVar12 = 0xd;
      }
      else {
        uVar12 = 0;
      }
      uVar2 = FUN_0204b6e8(0xb);
      FUN_0204b118(1);
      FUN_02053674(uVar2,0,iVar10,uVar12);
      if (DAT_0216e3d8 != 0x01) {
        uVar9 = (uint)*(byte *)((int)puVar8 + iVar7 + 0x16);
        if (3 < uVar9) {
          uVar9 = 3;
        }
        iVar4 = FUN_0204b6e8(0xc);
        FUN_02041b34(iVar4 + (uVar9 + (uint)*(byte *)((int)puVar8 +
                                                     iVar7 + 0x304) * 0x10) * 2,
                     iVar3,2);
        if (iVar7 == *(short *)(&DAT_0216e516 + iVar1)) {
          FUN_0204cd90(uVar9,param_1);
        }
      }
      iVar3 = iVar3 + 0x20;
      uVar9 = FUN_020484bc();
      bVar13 = uVar9 == 0;
      if (bVar13) {
        uVar9 = (uint)*(byte *)((int)puVar8 + iVar7 + 0x16);
      }
      if ((!bVar13 || uVar9 != 0) && (DAT_0216e4fc != 0)) {
        iVar4 = (0x11 - (char)(&DAT_0216e511)[iVar1]) * 0x10000 >> 0x10;
        uVar2 = FUN_0204b6e8(0xb);
        FUN_0204b118(1);
        FUN_02053674(uVar2,iVar4,iVar10,
                     (int)(((uint)*(byte *)((int)puVar8 + iVar7 + 0x16) * 2 + 3)
                          * 0x10000) >> 0x10);
        uVar2 = FUN_0204b6e8(0xb);
        FUN_0204b118(1);
        FUN_02053674(uVar2,(iVar4 + 2) * 0x10000 >> 0x10,iVar10,
                     (int)(((uint)*(byte *)((int)puVar8 + iVar7 + 0x16) * 2 + 4)
                          * 0x10000) >> 0x10);
      }
      sVar11 = sVar11 + 4;
      iVar7 = iVar7 + 1;
    } while (iVar7 < (int)(uint)(byte)(&DAT_0216e50d)[iVar1]);
    return;
  }
  iVar3 = 0;
  if ((&DAT_0216e50d)[iVar1] != 0x00) {
    iVar10 = 4;
    iVar4 = 0xde;
    do {
      iVar6 = (iVar10 - *(short *)(&DAT_0216e512 + iVar1)) * 0x10000 >> 0x10;
      if (((((*(byte *)*puVar8 & 0x10) == 0) || (iVar3 != 2)) && (3 < iVar6)) &&
         (iVar6 < 0x16)) {
        iVar6 = (iVar6 + iVar7) * 0x10000 >> 0x10;
        uVar2 = FUN_0204b6e8(6);
        FUN_0204b118(1);
        FUN_02053674(uVar2,0,iVar6,0);
        uVar2 = FUN_0204b6e8(6);
        FUN_0204b118(1);
        FUN_02053674(uVar2,(0xb - (char)(&DAT_0216e511)[iVar1]) * 0x10000 >>
                           0x10,iVar6,1);
        if (DAT_0216e3d8 != 0x01) {
          uVar9 = (uint)*(byte *)((int)puVar8 + iVar3 + 0x16);
          if (3 < uVar9) {
            uVar9 = 3;
          }
          iVar5 = FUN_0204b6e8(0xc);
          FUN_02041b34(iVar5 + uVar9 * 2 +
                       (uint)*(byte *)((int)puVar8 + iVar3 + 0x304) * 0x20,iVar4
                       ,2);
          if (iVar3 == *(short *)(&DAT_0216e516 + iVar1)) {
            FUN_0204cd90(uVar9,param_1);
          }
        }
        iVar4 = iVar4 + 0x20;
        uVar9 = FUN_020484bc();
        bVar13 = uVar9 == 0;
        if (bVar13) {
          uVar9 = (uint)*(byte *)((int)puVar8 + iVar3 + 0x16);
        }
        if (!bVar13 || uVar9 != 0) {
          iVar5 = (0x11 - (char)(&DAT_0216e511)[iVar1]) * 0x10000 >> 0x10;
          uVar2 = FUN_0204b6e8(6);
          FUN_0204b118(1);
          FUN_02053674(uVar2,iVar5,iVar6,
                       (int)(((uint)*(byte *)((int)puVar8 + iVar3 + 0x16) * 2 +
                             4) * 0x10000) >> 0x10);
          uVar2 = FUN_0204b6e8(6);
          FUN_0204b118(1);
          FUN_02053674(uVar2,(iVar5 + 2) * 0x10000 >> 0x10,iVar6,
                       (int)(((uint)*(byte *)((int)puVar8 + iVar3 + 0x16) * 2 +
                             5) * 0x10000) >> 0x10);
        }
      }
      iVar10 = iVar10 + 3;
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)(uint)(byte)(&DAT_0216e50d)[iVar1]);
  }
  iVar3 = (int)DAT_0216e4eb;
  if (iVar3 < 0) {
    FUN_0203ee84(4);
    return;
  }
  iVar6 = (int)*(short *)(&DAT_0216e516 + iVar1) -
          (int)*(short *)(&DAT_0216e518 + iVar1);
  asStack_30[0] = DAT_02075cf8;
  asStack_30[1] = DAT_02075cfa;
  asStack_30[2] = DAT_02075cfc;
  asStack_30[3] = DAT_02075cfe;
  iVar10 = (0x13 - (char)(&DAT_0216e511)[iVar1]) * 0x10000 >> 0x10;
  iVar4 = (iVar6 * 3 + 4) * 0x10000 >> 0x10;
  if (*(char *)((int)puVar8 + *(short *)(&DAT_0216e516 + iVar1) + 0x16) ==
      0x04) {
    if ((DAT_0216e4ec == 0x00) && (iVar6 == 2)) {
      iVar3 = (iVar3 + 4) * 0x10000 >> 0x10;
    }
    uVar2 = FUN_0204b6e8(8);
    FUN_0204b118(1);
    FUN_02053674(uVar2,iVar10,(iVar4 + iVar7) * 0x10000 >> 0x10,iVar3);
  }
  iVar1 = (iVar10 << 0x13) >> 0x10;
  FUN_0203ec70(4,iVar1 + 8,(iVar4 << 0x13) >> 0x10,
               asStack_30[DAT_0216e4eb] + iVar1);
  FUN_0203ed6c(4);
  return;
}
