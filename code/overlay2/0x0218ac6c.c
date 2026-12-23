#pragma pseudocode raw

undefined4 FUN_0218ac6c(void)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  
  if (DAT_02099f30 != 3) {
    return 3;
  }
  iVar3 = FUN_0218aef4(3);
  if (iVar3 != 0) {
    return 1;
  }
  puVar6 = &DAT_02099e04;
  iVar3 = 0;
  if (DAT_02099f30 != 0) {
    do {
      iVar2 = (uint)(byte)puVar6[0x12e] * 0x194;
      puVar5 = &DAT_0208f850 + (uint)(byte)puVar6[0x12e] * 0x65;
      iVar4 = FUN_02068440(puVar5);
      if (iVar4 != 0) {
        return 5;
      }
      if ((&DAT_0208f8c0)[iVar2] == 0x05) {
        return 2;
      }
      uVar1 = *(ushort *)(&DAT_0208f85c + iVar2);
      if (uVar1 < 0x7d) {
        if (uVar1 < 0x7b) {
          if (uVar1 == 0x10) {
            DAT_021fbe84 = puVar5;
            return 4;
          }
        }
        else if (uVar1 == 0x7b || uVar1 == 0x7c) {
          DAT_021fbe84 = puVar5;
          return 4;
        }
      }
      else if (uVar1 == 0xaa) {
        DAT_021fbe84 = puVar5;
        return 4;
      }
      iVar3 = iVar3 + 1;
      puVar6 = puVar6 + 1;
    } while (iVar3 < (int)(uint)DAT_02099f30);
  }
  return 0;
}
