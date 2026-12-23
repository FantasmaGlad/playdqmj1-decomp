#pragma pseudocode raw

bool FUN_0219ef5c(void)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  
  uVar2 = FUN_0204b868();
  puVar5 = &DAT_02099e04;
  bVar1 = false;
  uVar3 = (uint)DAT_02099f30;
  iVar4 = 0;
  if (uVar3 != 0) {
    do {
      if (uVar2 == (byte)puVar5[0x12e]) {
        bVar1 = true;
        break;
      }
      iVar4 = iVar4 + 1;
      puVar5 = puVar5 + 1;
    } while (iVar4 < (int)uVar3);
  }
  if (!bVar1) {
    return true;
  }
  iVar4 = 0;
  iVar6 = 0;
  if (DAT_021efcf8 != 0) {
    do {
      if (((iVar6 != DAT_021efccf) && (-1 < (short)(&DAT_021efce6)[iVar6])) &&
         (iVar7 = 0, uVar3 != 0)) {
        puVar5 = &DAT_02099e04;
        do {
          if ((&DAT_021efce6)[iVar6] == (ushort)(byte)puVar5[0x12e]) {
            iVar4 = iVar4 + 1;
            break;
          }
          iVar7 = iVar7 + 1;
          puVar5 = puVar5 + 1;
        } while (iVar7 < (int)uVar3);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)(uint)DAT_021efcf8);
  }
  return 0 < (int)((uVar3 - iVar4) + -1);
}
