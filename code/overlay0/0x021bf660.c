#pragma pseudocode raw

int FUN_021bf660(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = DAT_0220a754;
  do {
    if (*(char *)(iVar1 + 0x234) == 0x00) {
      *(undefined1 *)(iVar2 * 0x238 + DAT_0220a754 + 0x234) = 1;
      return iVar2;
    }
    iVar2 = iVar2 + 1;
    iVar1 = iVar1 + 0x238;
  } while (iVar2 < 8);
  return -1;
}
