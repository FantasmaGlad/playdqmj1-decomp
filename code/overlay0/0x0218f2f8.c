#pragma pseudocode raw

bool FUN_0218f2f8(void)

{
  short sVar1;
  int iVar2;
  
  iVar2 = FUN_0203b95c();
  sVar1 = 0;
  if (iVar2 != 0) {
    sVar1 = *(short *)(iVar2 + 0x80);
  }
  return iVar2 != 0 && sVar1 != 0;
}
