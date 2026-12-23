#pragma pseudocode raw

void FUN_02035830(void)

{
  if ((DAT_0221e400 == -0x80) || ((byte)(DAT_0221e400 - 0x40U) < 2)) {
    DAT_02089434 = DAT_02089434 +
                   DAT_02089430 + (DAT_02089434 >> 1) + 0x795b3d1f;
    DAT_02089430 = DAT_02089430 + 1;
    return;
  }
  FUN_0203e650();
  return;
}
