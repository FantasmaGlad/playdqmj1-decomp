#pragma pseudocode raw

bool FUN_021b86b0(void)

{
  int iVar1;
  bool bVar2;
  
  if ((DAT_022017a9 == 0x00) && (iVar1 = FUN_0218e8c0(), iVar1 == 1)) {
    FUN_021b92d0(1);
    DAT_022017a8 = 0x00;
    DAT_022017a9 = 0x0a;
  }
  iVar1 = FUN_0218ea98();
  if (iVar1 == 1) {
    DAT_022017a9 = 0x64;
  }
  else if (DAT_022017a8 != 0x00) {
    DAT_022017a9 = 0x6e;
  }
  bVar2 = DAT_022017a9 == 0x64;
  if (bVar2) {
    FUN_0203ef58();
    DAT_022017a8 = 0x00;
    DAT_0220177b = 8;
    DAT_022017a9 = 0x00;
  }
  if (DAT_022017a9 == 0x6e) {
    FUN_0203ef58();
    if (DAT_022017a8 == 0x01) {
      DAT_0220177b = 0x29;
    }
    else if (DAT_022017a8 == 0x02) {
      DAT_0220177b = 0x2a;
    }
    else if (DAT_022017a8 == 0x03) {
      DAT_0220177b = 0x2b;
    }
    else if (DAT_022017a8 == 0x04) {
      DAT_0220177b = 0x2c;
    }
    else {
      DAT_0220177b = 0x31;
    }
    DAT_022017a8 = 0x00;
    DAT_022017a9 = 0x00;
    bVar2 = true;
  }
  if (DAT_021e0cc5 != 0x00) {
    FUN_021b9048();
  }
  return bVar2;
}
