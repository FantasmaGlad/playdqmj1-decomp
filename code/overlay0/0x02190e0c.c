#pragma pseudocode raw

void FUN_02190e0c(void)

{
  uint uVar1;
  
  uVar1 = 0;
  if (DAT_021e310b < 0x01) {
    return;
  }
  do {
    if (uVar1 == (int)DAT_021ddb58) {
      FUN_0218f484(uVar1 & 0xff,uVar1 & 0xff);
    }
    uVar1 = uVar1 + 1;
  } while ((int)uVar1 < (int)DAT_021e310b);
  return;
}
