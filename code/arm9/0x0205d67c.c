#pragma pseudocode raw

void FUN_0205d67c(void)

{
  uint uVar1;
  
  uVar1 = FUN_0205e420();
  if ((uVar1 & 2) == 0) {
    DAT_0217db94 = 0;
    DAT_0217db8c = 0;
    return;
  }
  DAT_0217db94 = 1;
  DAT_0217db8c = 1;
  return;
}
