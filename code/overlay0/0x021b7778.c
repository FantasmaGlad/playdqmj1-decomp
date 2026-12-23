#pragma pseudocode raw

bool FUN_021b7778(void)

{
  int iVar1;
  bool bVar2;
  
  if (DAT_02201791 == 0x00) {
    FUN_02047e18(0);
    FUN_02048320();
    FUN_0218ed7c(0xffffffff);
    DAT_0208d4f8 = 0;
    DAT_0208d4f4 = 0;
    DAT_02201791 = 0x0a;
  }
  if ((DAT_02201791 == 0x0a) && (iVar1 = FUN_020483b8(), iVar1 != 0)) {
    FUN_02038a9c(0,2,10);
    DAT_02201791 = 0x14;
  }
  if ((DAT_02201791 == 0x14) && (iVar1 = FUN_02038c3c(), iVar1 != 1)) {
    DAT_02201791 = 0x64;
  }
  bVar2 = DAT_02201791 == 0x64;
  if (bVar2) {
    DAT_0220177b = 8;
    DAT_02201791 = 0x00;
  }
  return bVar2;
}
