#pragma pseudocode raw

void FUN_021cb9b4(void)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  
  FUN_02064c18(0x3d);
  iVar1 = 0;
  DAT_0220f1de = 0;
  puVar2 = &DAT_0220f258;
  puVar3 = &DAT_0220f254;
  do {
    (&DAT_0220f24c)[iVar1] = 0xffffffff;
    (&DAT_0220f244)[iVar1] = 0xffffffff;
    *puVar2 = 0xff;
    iVar1 = iVar1 + 1;
    *puVar3 = 0xff;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  } while (iVar1 < 2);
  DAT_0220f1dd = 0;
  DAT_0220f1dc = 0;
  DAT_0220f240 = 0xff;
  return;
}
