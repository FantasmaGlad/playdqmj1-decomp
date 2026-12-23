#pragma pseudocode raw

undefined4 FUN_021b6864(void)

{
  int iVar1;
  
  if (DAT_02201ae5 < 0x00) {
    return 0;
  }
  FUN_021ad060();
  FUN_021ba30c();
  FUN_021ad950();
  FUN_021acaf8();
  FUN_020429cc(&DAT_022017ac);
  FUN_0203e7c4();
  FUN_0203e804();
  FUN_0203e848();
  FUN_021b0664((int)DAT_02201ae5);
  FUN_021b0948(0xffffffff);
  FUN_021b0bb8(0xffffffff);
  FUN_021ae490(0xffffffff);
  FUN_021b06e0();
  FUN_021b1298(0xffffffff);
  FUN_021b4610(0xffffffff);
  FUN_021b0e98(0xffffffff);
  FUN_021b5498(0xffffffff);
  FUN_021b1128(0);
  FUN_021b64cc(0xffffffff);
  FUN_021ac57c(3);
  FUN_021af218(0xffffffff);
  FUN_021b93f4();
  FUN_021caec0();
  FUN_021a7d84();
  FUN_021bcfa4();
  iVar1 = FUN_02054470();
  if (iVar1 != 3) {
    FUN_021bc7ac((int)DAT_02201ae4);
  }
  if (iVar1 != 1) {
    DAT_021e0cc4 = 1;
  }
  iVar1 = FUN_021af390(0x80);
  if (iVar1 == 0) {
    DAT_0220177b = 3;
  }
  else {
    DAT_0220177b = 0x20;
  }
  FUN_0218e838();
  return 1;
}
