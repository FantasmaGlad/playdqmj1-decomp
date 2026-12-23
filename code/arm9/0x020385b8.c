#pragma pseudocode raw

int FUN_020385b8(void)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  
  iVar2 = 0;
  pcVar3 = &DAT_02089a44;
  iVar1 = 0;
  do {
    if ((*pcVar3 == 0x01) &&
       ((*(uint *)(&DAT_0208ab8c + pcVar3[1] * 0x70) & 1) != 0)) {
      FUN_0203fec0(0,pcVar3 + 0x10,0xffffffff);
      iVar2 = iVar2 + 1;
    }
    iVar1 = iVar1 + 1;
    pcVar3 = pcVar3 + 0x114;
  } while (iVar1 < 0x10);
  return iVar2;
}
