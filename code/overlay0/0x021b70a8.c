#pragma pseudocode raw

bool FUN_021b70a8(void)

{
  int iVar1;
  bool bVar2;
  
  if (DAT_02201789 == 0x00) {
    iVar1 = FUN_021bccc4();
    if (iVar1 == 0) {
      FUN_021bb450(1,0,1);
    }
    DAT_0220178a = iVar1 == 0;
    FUN_02038a48(1,2,0x20);
    iVar1 = FUN_02038d0c();
    if (iVar1 < -0xe) {
      FUN_02038cd8(2);
    }
    else {
      FUN_02038a9c(1,2,0x20);
    }
    FUN_02054d84(0x20);
    DAT_02201789 = 0x0a;
  }
  if ((DAT_02201789 == 0x0a) && (iVar1 = FUN_02038c28(), iVar1 != 1)) {
    DAT_02201789 = 0x64;
  }
  bVar2 = DAT_02201789 == 0x64;
  if (bVar2) {
    FUN_02054d84(0);
    DAT_02201ae6 = 5;
    DAT_0220177b = 0x11;
    DAT_02201789 = 0x00;
  }
  FUN_021ac0d8();
  if (DAT_0220178a != 0x00) {
    FUN_021bbf20(0);
  }
  FUN_021b0cac();
  FUN_021b9048();
  return bVar2;
}
