#pragma pseudocode raw

undefined4 FUN_020395b0(undefined1 param_1)

{
  int iVar1;
  undefined1 *puVar2;
  
  puVar2 = &DAT_02099e04;
  iVar1 = 0;
  do {
    if (puVar2[0x14] == 0x00) {
      (&DAT_02099e18)[iVar1] = param_1;
      return 1;
    }
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 1;
  } while (iVar1 < 0x10);
  return 0;
}
