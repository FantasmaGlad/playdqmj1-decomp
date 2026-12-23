#pragma pseudocode raw

uint FUN_021b7cdc(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  if (DAT_022017a4 == 0x00) {
    FUN_02048214();
    FUN_0203e5f8(0);
    DAT_022017a4 = 0x0a;
  }
  else if ((DAT_022017a4 == 0x0a) &&
          (uVar1 = (uint)(param_1 == 0), param_1 != 0)) {
    uVar1 = FUN_021ab518();
  }
  if (uVar1 != 0) {
    DAT_022017a4 = 0x00;
    DAT_02201ae6 = 0;
    DAT_0220177b = 0x11;
  }
  return uVar1;
}
