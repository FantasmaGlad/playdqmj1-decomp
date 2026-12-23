#pragma pseudocode raw

undefined4 FUN_0218f880(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (DAT_02099f30 != 0) {
    do {
      iVar1 = FUN_02054400(iVar2);
      if (iVar1 != 0) {
        return 1;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)DAT_02099f30);
  }
  return 0;
}
