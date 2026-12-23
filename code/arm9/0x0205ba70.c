#pragma pseudocode raw

undefined4 FUN_0205ba70(void)

{
  int iVar1;
  undefined4 in_r3;
  undefined4 uVar2;
  char local_10 [4];
  undefined4 uStack_c;
  
  uVar2 = 0;
  DAT_0217d748 = 0x00;
  uStack_c = in_r3;
  iVar1 = FUN_0205b5a4(local_10);
  if (iVar1 != 0) {
    if (local_10[0] != 0x00) {
      DAT_0217d748 = 0x01;
    }
    if (DAT_0217d794 == 0) {
      if (DAT_0217d748 == 0x00) {
        DAT_0217d748 = 0x07;
      }
    }
    else {
      FUN_020417a0((int)DAT_0217d798);
      DAT_0217d794 = 0;
    }
    uVar2 = 1;
  }
  return uVar2;
}
