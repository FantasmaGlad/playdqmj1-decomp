#pragma pseudocode raw

int FUN_021d7ec0(uint param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  FUN_021d6158();
  iVar3 = 0;
  iVar4 = 0;
  do {
    pcVar1 = (char *)FUN_02047dd8(iVar3);
    if ((*pcVar1 != 0x00) &&
       ((param_1 == 0 ||
        (iVar2 = FUN_02047dd8(iVar3),
        param_1 == (*(ushort *)(iVar2 + 4) & 0xff) >> 4)))) {
      FUN_021d6184(iVar4,iVar3);
      iVar4 = iVar4 + 1;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x160);
  if (param_2 == 0) {
    FUN_021d7a48(0,iVar4);
  }
  else if (param_2 == 1) {
    FUN_021d7ae4(iVar4);
  }
  else if (param_2 == 2) {
    FUN_021d7b98(iVar4);
  }
  return iVar4;
}
