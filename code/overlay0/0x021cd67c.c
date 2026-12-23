#pragma pseudocode raw

int FUN_021cd67c(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = 7;
  iVar2 = FUN_020394c4();
  cVar1 = *(char *)(iVar2 + 0x16);
  if (cVar1 == -0x36) {
    if ((DAT_0209a03f & 1) == 0) {
      DAT_0209a03f = DAT_0209a03f | 1;
      iVar4 = 0;
    }
    else {
      iVar4 = 5;
    }
  }
  else if (cVar1 == -0x37) {
    if ((DAT_0209a03f & 2) == 0) {
      DAT_0209a03f = DAT_0209a03f | 2;
      iVar4 = 0;
    }
    else {
      iVar4 = 5;
    }
  }
  else if (cVar1 == -0x38) {
    if ((DAT_0209a03f & 4) == 0) {
      DAT_0209a03f = DAT_0209a03f | 4;
      iVar4 = 0;
    }
    else {
      iVar4 = 5;
    }
  }
  else if (cVar1 == -0x33) {
    if ((DAT_0209a03f & 8) == 0) {
      DAT_0209a03f = DAT_0209a03f | 8;
      iVar4 = 0;
    }
    else {
      iVar4 = 5;
    }
  }
  if (iVar4 == 0) {
    uVar3 = 0x39;
  }
  else {
    uVar3 = 0x3a;
  }
  FUN_02054dc0(uVar3);
  return iVar4;
}
