#pragma pseudocode raw

undefined4 FUN_021d24e8(void)

{
  int iVar1;
  undefined4 in_r3;
  
  if (DAT_022101a8 == 0x00) {
    iVar1 = FUN_021b64c4();
    if (iVar1 == 0) {
      DAT_022102b6 = 9;
      DAT_022101a8 = 0x64;
    }
    else {
      DAT_022101a8 = 0x0a;
    }
  }
  if (DAT_022101a8 == 0x0a) {
    FUN_021b7858(0);
    FUN_02055818();
    FUN_021b87e8(4);
    DAT_022101a8 = 0x14;
  }
  if ((DAT_022101a8 == 0x14) && (iVar1 = FUN_021b7868(), iVar1 == 1)) {
    DAT_022101a8 = 0x1e;
  }
  if ((DAT_022101a8 == 0x1e) &&
     (iVar1 = FUN_021d2158(0xe,0,0,0,in_r3), iVar1 != 0)) {
    FUN_021b7858(2);
    DAT_022102b6 = 0x16;
    DAT_022101a8 = 0x64;
  }
  if (DAT_022101a8 == 0x64) {
    DAT_022101a8 = 0x00;
  }
  return 0;
}
