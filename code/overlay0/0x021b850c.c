#pragma pseudocode raw

undefined4 FUN_021b850c(void)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (DAT_022017a7 == 0x00) {
    iVar1 = FUN_021af390(0x8c);
    if (iVar1 == 0) {
      DAT_022017a7 = 0x32;
    }
    else {
      DAT_022017a7 = 0x0a;
    }
  }
  if ((DAT_022017a7 == 0x0a) && (iVar1 = FUN_021af7c0(), iVar1 != 0)) {
    iVar1 = FUN_021ca6a8();
    if (iVar1 == 0) {
      DAT_022017a7 = 0x3c;
    }
    else {
      DAT_022017a7 = 0x32;
    }
  }
  if (DAT_022017a7 == 0x32) {
    if (DAT_02201ae0 == 0x01) {
      FUN_021b90d0(0x10);
    }
    else {
      FUN_021b90d0(10);
    }
    DAT_022017a7 = 0x00;
    uVar2 = 1;
  }
  if (DAT_022017a7 == 0x3c) {
    FUN_021b90d0(8);
    DAT_022017a7 = 0x00;
    uVar2 = 1;
  }
  FUN_021b907c();
  FUN_021b9048();
  return uVar2;
}
