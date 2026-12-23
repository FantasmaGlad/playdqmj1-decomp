#pragma pseudocode raw

void FUN_022170b8(void)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    FUN_02053f2c(iVar1 + 1U & 0xff);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 6);
  FUN_02053f2c(7);
  return;
}
