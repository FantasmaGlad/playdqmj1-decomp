#pragma pseudocode raw

undefined4 FUN_0219199c(void)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  
  puVar3 = &DAT_02099e04;
  iVar2 = 0;
  if (DAT_02099f30 != 0) {
    do {
      iVar1 = FUN_02068440(&DAT_0208f850 + (uint)(byte)puVar3[0x12e] * 0x65);
      if (iVar1 != 0) {
        return 1;
      }
      iVar2 = iVar2 + 1;
      puVar3 = puVar3 + 1;
    } while (iVar2 < (int)(uint)DAT_02099f30);
  }
  return 0;
}
