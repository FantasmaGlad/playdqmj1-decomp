#pragma pseudocode raw

void FUN_0218d638(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  do {
    iVar2 = param_1 + iVar1;
    if (*(char *)(iVar2 + 0xa0) != 0x00) {
      FUN_0203b060();
      FUN_0203b0a0(*(undefined1 *)(iVar2 + 0xa0),*(undefined1 *)(iVar2 + 0xa6));
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 3);
  return;
}
