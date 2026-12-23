#pragma pseudocode raw

int FUN_0203862c(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  
  iVar3 = 0;
  pcVar4 = &DAT_02089a44;
  iVar2 = 0;
  do {
    if (*pcVar4 != 0x00) {
      FUN_02038294(pcVar4);
      *pcVar4 = 0x00;
    }
    iVar2 = iVar2 + 1;
    pcVar4 = pcVar4 + 0x114;
  } while (iVar2 < 0x10);
  piVar1 = &DAT_0208ab84;
  iVar2 = 0;
  do {
    if (0 < *piVar1) {
      FUN_02037e7c(piVar1);
      iVar3 = iVar3 + 1;
    }
    iVar2 = iVar2 + 1;
    piVar1 = piVar1 + 0x1c;
  } while (iVar2 < 0x20);
  return iVar3;
}
