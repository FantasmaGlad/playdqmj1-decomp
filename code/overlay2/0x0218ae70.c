#pragma pseudocode raw

undefined4 FUN_0218ae70(void)

{
  int iVar1;
  undefined1 *puVar2;
  
  puVar2 = &DAT_02099e04;
  iVar1 = 0;
  if (DAT_02099f30 != 0) {
    do {
      if ((&DAT_0208f8ef)[(uint)(byte)puVar2[0x12e] * 0x194] != 0x00) {
        return 0;
      }
      iVar1 = iVar1 + 1;
      puVar2 = puVar2 + 1;
    } while (iVar1 < (int)(uint)DAT_02099f30);
  }
  return 1;
}
