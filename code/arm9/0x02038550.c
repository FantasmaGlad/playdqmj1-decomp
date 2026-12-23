#pragma pseudocode raw

int FUN_02038550(void)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  
  iVar2 = 0;
  pcVar3 = &DAT_02089a44;
  iVar1 = 0;
  do {
    if (*pcVar3 == 0x01) {
      FUN_0203830c(pcVar3);
      FUN_020383a0(pcVar3);
      iVar2 = iVar2 + 1;
    }
    else if (*pcVar3 == 0x02) {
      FUN_02038294(pcVar3);
      *pcVar3 = 0x00;
    }
    iVar1 = iVar1 + 1;
    pcVar3 = pcVar3 + 0x114;
  } while (iVar1 < 0x10);
  return iVar2;
}
