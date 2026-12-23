#pragma pseudocode raw

undefined4 FUN_021b6a14(void)

{
  int iVar1;
  int iVar2;
  
  FUN_021b94dc();
  FUN_021cb028();
  FUN_021a7f30();
  FUN_021ba710();
  FUN_021bd1dc();
  FUN_021b9674();
  FUN_021cb158();
  FUN_021a8238();
  FUN_021ba920();
  FUN_021bd224();
  FUN_021ae6c8();
  iVar1 = FUN_02054470();
  if (iVar1 != 3) {
    iVar2 = FUN_02054498();
    if (iVar2 == -2) {
      FUN_02047e18(4);
    }
  }
  if (iVar1 == 1) {
    FUN_020544d0(0);
    FUN_021abca8();
  }
  if (iVar1 == 3) {
    iVar1 = FUN_021bccc4();
    if (iVar1 == 1) {
      FUN_021bb450(0xb,1,0);
      FUN_021bce7c(0);
    }
    else {
      FUN_021bb450(1,1,0);
    }
  }
  else {
    if (DAT_02201ae4 == 0x01) {
      FUN_021bb450(0xb,1,0);
    }
    else if (DAT_02201ae4 == 0x02) {
      FUN_021bb450(0xe,1,0);
    }
    else {
      FUN_021bb450(1,1,0);
    }
    if (((DAT_02201ae4 + -1) * 0x1000000 >> 0x18 & 0xffU) < 2) {
      FUN_021bb23c();
      FUN_021af7d4();
    }
  }
  FUN_021bb248(0);
  FUN_021abba0();
  FUN_0205461c();
  FUN_021b60e4();
  FUN_02054c3c();
  DAT_0220177b = FUN_021b69d0();
  return 1;
}
