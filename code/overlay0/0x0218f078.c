#pragma pseudocode raw

bool FUN_0218f078(void)

{
  short sVar1;
  int iVar2;
  
  iVar2 = FUN_0203b95c((int)DAT_021ddafc);
  sVar1 = 0;
  if (iVar2 != 0) {
    sVar1 = *(short *)(iVar2 + 0xaa);
  }
  return iVar2 != 0 && sVar1 != 0;
}
