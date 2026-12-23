#pragma pseudocode raw

undefined4 FUN_02204430(int param_1)

{
  int iVar1;
  undefined1 *puVar2;
  
  puVar2 = &DAT_0221d438 + param_1 * 0x1f8;
  iVar1 = 0;
  do {
    if (puVar2[0x1ae] == 0x27 || puVar2[0x1ae] == 0x28) {
      return 1;
    }
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 1;
  } while (iVar1 < 0x21);
  return 0;
}
