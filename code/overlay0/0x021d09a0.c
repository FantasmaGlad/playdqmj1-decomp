#pragma pseudocode raw

undefined4 FUN_021d09a0(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 in_r3;
  
  uVar1 = FUN_0203b95c((int)DAT_0220f4cd);
  if (DAT_0220f27a == 0x00) {
    iVar2 = FUN_021d6524(&DAT_0220f27c);
    iVar3 = FUN_021d6a70();
    if (iVar3 == 0) {
      if (-1 < iVar2) {
        if (iVar2 == 0) {
          FUN_021d05bc(uVar1);
          FUN_021ccedc((int)DAT_021e116a);
          DAT_0220f27a = 0x14;
        }
        else if (iVar2 == 1) {
          FUN_02054dc0(0x3a);
          DAT_0220f27a = 0x64;
        }
      }
    }
    else {
      DAT_0220f27a = 0x64;
    }
  }
  if ((DAT_0220f27a == 0x14) &&
     (iVar2 = FUN_021ccd64(0x501,0,0,0,in_r3), iVar2 != 0)) {
    DAT_0220f27a = -0x38;
  }
  if (DAT_0220f27a == 0x64) {
    DAT_0220f27a = 0x00;
    DAT_0220f25d = 0x2e;
  }
  else if (DAT_0220f27a == -0x38) {
    DAT_0220f27a = 0x00;
    DAT_0220f25d = 0x2f;
  }
  return 0;
}
