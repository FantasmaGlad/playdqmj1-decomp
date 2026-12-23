#pragma pseudocode raw

undefined4 FUN_0218f004(void)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  
  iVar1 = FUN_0203b95c((int)DAT_021ddafc);
  if (iVar1 != 0) {
    if (*(char *)(iVar1 + 0x9f) != 0x00) {
      return 1;
    }
    puVar3 = &DAT_02099e04;
    iVar1 = 0;
    do {
      iVar2 = FUN_020394c4(iVar1);
      if ((*(char *)(iVar2 + 7) == 0x07) && (puVar3[0x24] != 0x00)) {
        return 1;
      }
      iVar1 = iVar1 + 1;
      puVar3 = puVar3 + 1;
    } while (iVar1 < 0xa0);
  }
  return 0;
}
