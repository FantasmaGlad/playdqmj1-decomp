#pragma pseudocode raw

undefined4 FUN_021cba60(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  
  FUN_020429cc(&DAT_0220f210);
  puVar3 = &DAT_0220f258;
  iVar2 = 0;
  do {
    if (-1 < (int)(&DAT_0220f24c)[iVar2]) {
      uVar1 = FUN_02064c9c();
      *puVar3 = uVar1;
    }
    iVar2 = iVar2 + 1;
    puVar3 = puVar3 + 1;
  } while (iVar2 < 2);
  DAT_0220f1de = 2;
  return 1;
}
