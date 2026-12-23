#pragma pseudocode raw

undefined4 FUN_02051850(void)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  
  puVar3 = &DAT_02099e04;
  iVar2 = 0;
  while ((iVar1 = FUN_020394c4(iVar2), *(char *)(iVar1 + 7) != 0x07 ||
         (puVar3[0x24] == 0x00))) {
    iVar2 = iVar2 + 1;
    puVar3 = puVar3 + 1;
    if (0x9f < iVar2) {
      puVar3 = &DAT_02099e04;
      iVar2 = 0;
      if (DAT_02099f30 != 0) {
        do {
          if ((&DAT_0208f8ef)[(uint)(byte)puVar3[0x12e] * 0x194] != 0x00) {
            return 1;
          }
          iVar2 = iVar2 + 1;
          puVar3 = puVar3 + 1;
        } while (iVar2 < (int)(uint)DAT_02099f30);
      }
      return 0;
    }
  }
  return 1;
}
