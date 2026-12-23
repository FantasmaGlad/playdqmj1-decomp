#pragma pseudocode raw

undefined4 FUN_021d01dc(void)

{
  undefined4 uVar1;
  int iVar2;
  
  if (DAT_0220f277 != 0x00) goto switchD_021d0224_default;
  uVar1 = FUN_021d6524(&DAT_0220f2d0);
  iVar2 = FUN_021d6a70();
  if (iVar2 != 0) {
    DAT_0220f277 = 0x14;
    goto switchD_021d0224_default;
  }
  switch(uVar1) {
  case 0:
    break;
  case 1:
    break;
  case 2:
    break;
  case 3:
    DAT_0220f277 = 0x14;
  default:
    goto switchD_021d0224_default;
  }
  DAT_0220f277 = 0x64;
switchD_021d0224_default:
  if ((DAT_0220f277 == 0x14) &&
     (iVar2 = FUN_021ccd64(0x500,0x3a,0,0), iVar2 != 0)) {
    DAT_0220f277 = -0x38;
  }
  if (DAT_0220f277 == 0x64) {
    DAT_0220f277 = 0x00;
    DAT_0220f25d = 0x2b;
    FUN_02054dc0(0x39);
  }
  else if (DAT_0220f277 == -0x38) {
    DAT_0220f277 = 0x00;
    DAT_0220f25d = 0x2a;
  }
  return 0;
}
