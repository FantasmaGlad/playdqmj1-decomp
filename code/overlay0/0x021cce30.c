#pragma pseudocode raw

undefined1 * FUN_021cce30(void)

{
  int iVar1;
  undefined1 *puVar2;
  
  puVar2 = &DAT_02099e04;
  iVar1 = 0;
  do {
    if (puVar2[0x14] == 0x00) {
      return &DAT_02099e18 + iVar1;
    }
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 1;
  } while (iVar1 < 0x10);
  return (undefined1 *)0x0;
}
