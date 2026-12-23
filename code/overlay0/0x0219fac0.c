#pragma pseudocode raw

undefined4 FUN_0219fac0(char param_1,char param_2,int param_3,uint param_4)

{
  char cVar1;
  bool bVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  
  iVar5 = -1;
  uVar6 = 0;
  if (DAT_02099f31 != 0) {
    do {
      cVar1 = *(char *)((int)&DAT_0208f85c + uVar6 * 0x194 + 3);
      bVar2 = false;
      bVar7 = param_1 == cVar1;
      if (bVar7) {
        cVar1 = *(char *)((int)&DAT_0208f85c + uVar6 * 0x194 + 2);
      }
      if (bVar7 && param_2 == cVar1) {
        uVar4 = 0;
        if (DAT_021efcf8 != 0) {
          do {
            if ((uVar4 != param_4) &&
               (uVar6 == (int)(short)(&DAT_021efce6)[uVar4])) {
              bVar2 = true;
              break;
            }
            uVar4 = uVar4 + 1 & 0xff;
          } while (uVar4 < DAT_021efcf8);
        }
        if ((!bVar2) && (iVar5 = (iVar5 + 1) * 0x1000000 >> 0x18, param_3 != 0))
        {
          *(char *)(DAT_021efd08 + iVar5) = (char)uVar6;
        }
      }
      uVar6 = uVar6 + 1 & 0xff;
    } while (uVar6 < DAT_02099f31);
  }
  if (iVar5 < 0) {
    return 0;
  }
  DAT_021efd07 = (char)iVar5;
  if (param_3 != 0) {
    FUN_0204b824(DAT_021efd08);
    sVar3 = FUN_0219fa44(DAT_021efd08,(int)DAT_021efd07);
    FUN_02051814((int)DAT_021efd07,(int)sVar3);
  }
  return 1;
}
