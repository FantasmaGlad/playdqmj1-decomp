#pragma pseudocode raw

undefined4 FUN_021bc46c(void)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_021bcb30();
  if (iVar1 < 1) {
    if (DAT_02208cfa == 0x00) {
      FUN_021bccac(1);
    }
    else if (DAT_02208cfa == 0x01) {
      FUN_021bccac(0);
      FUN_021bceac();
    }
    else if (DAT_02208cfa == 0x02) {
      FUN_021bccac(3);
    }
    uVar2 = 1;
  }
  return uVar2;
}
