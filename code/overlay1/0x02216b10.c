#pragma pseudocode raw

void FUN_02216b10(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    (&DAT_02220900)[iVar2 * 4] = 0xffff;
    iVar1 = (iVar2 + 1) * 0x1000000 >> 0x18;
    (&DAT_02220902)[iVar2 * 4] = 0xffff;
    iVar2 = iVar1;
  } while (iVar1 < 0x20);
  iVar2 = 0;
  do {
    if (*(char *)(param_1 + iVar2 + 0x10a) != 0x00) {
      FUN_02216994();
    }
    iVar2 = (iVar2 + 1) * 0x1000000 >> 0x18;
  } while (iVar2 < 0x1e);
  return;
}
