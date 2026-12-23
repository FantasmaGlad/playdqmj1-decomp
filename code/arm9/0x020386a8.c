#pragma pseudocode raw

undefined4 FUN_020386a8(void)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = 0;
  pcVar2 = &DAT_02089a44;
  do {
    if (*pcVar2 != 0x00) {
      FUN_02038294(pcVar2);
      *pcVar2 = 0x00;
    }
    iVar1 = iVar1 + 1;
    pcVar2 = pcVar2 + 0x114;
  } while (iVar1 < 0x10);
  return 0;
}
