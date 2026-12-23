#pragma pseudocode raw

undefined4 FUN_0218efac(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_0203b95c((int)DAT_021ddafc);
  if (iVar1 != 0) {
    iVar3 = 0;
    do {
      if ((*(char *)(iVar1 + iVar3 + 0xac) != 0x00) &&
         (iVar2 = FUN_020486fc(), iVar2 == 0 || iVar2 == 2)) {
        return 1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < 0x1e);
  }
  return 0;
}
