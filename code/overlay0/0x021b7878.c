#pragma pseudocode raw

bool FUN_021b7878(void)

{
  int iVar1;
  bool bVar2;
  
  if (DAT_02201793 == 0x00) {
    FUN_02054c90(0x4d);
    FUN_02054dc0(0x4d);
    FUN_02038a48(1,3,0xf);
    DAT_02201793 = 0x0a;
  }
  if ((DAT_02201793 == 0x0a) && (iVar1 = FUN_02038c28(), iVar1 != 1)) {
    FUN_02038a48(0,3,0x1e);
    DAT_0209a041 = 1;
    FUN_021bbf20(0);
    DAT_02201793 = 0x14;
  }
  if ((DAT_02201793 == 0x14) && (iVar1 = FUN_02038c28(), iVar1 != 1)) {
    FUN_021b7858(1);
    DAT_02201793 = 0x1e;
  }
  if ((DAT_02201793 == 0x1e) && (iVar1 = FUN_021b7868(), iVar1 == 2)) {
    DAT_02201793 = 0x64;
  }
  if (DAT_02201793 == 0x64) {
    FUN_02047e18(0);
    FUN_02048320();
    FUN_0218ed7c(0xffffffff);
    DAT_0208d4f8 = 0;
    DAT_0208d4f4 = 0;
    DAT_02201793 = 0x6e;
  }
  if ((DAT_02201793 == 0x6e) && (iVar1 = FUN_020483b8(), iVar1 != 0)) {
    FUN_02038a9c(0,2,10);
    DAT_02201793 = 0x78;
  }
  if ((DAT_02201793 == 0x78) && (iVar1 = FUN_02038c3c(), iVar1 != 1)) {
    DAT_02201793 = -0x38;
  }
  bVar2 = DAT_02201793 == -0x38;
  if (bVar2) {
    DAT_0220177b = 8;
    DAT_02201793 = 0x00;
  }
  FUN_021b9048();
  return bVar2;
}
