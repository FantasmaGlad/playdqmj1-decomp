#pragma pseudocode raw

void FUN_0218d958(void)

{
  int iVar1;
  
  FUN_02050c5c();
  iVar1 = 0;
  if (DAT_02099f30 == 0xffffffff) {
    return;
  }
  do {
    FUN_0218db74(iVar1,iVar1);
    iVar1 = iVar1 + 1;
  } while (iVar1 < (int)(DAT_02099f30 + 1));
  return;
}
