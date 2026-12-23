#pragma pseudocode raw

undefined4 FUN_021cfaf4(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_021cd92c();
  if (iVar1 != 0) {
    if (iVar1 != 0xfc) {
      if (iVar1 == 0xfd) {
        FUN_0203b95c((int)DAT_0220f4cd);
        iVar2 = FUN_021cd510();
        if ((-1 < iVar2) && (0 < DAT_021e116a)) {
          FUN_021ccedc();
        }
      }
      else if (iVar1 != 0xfb) {
        iVar2 = iVar1;
        if (0 < iVar1) {
          iVar2 = (int)DAT_021e116a;
        }
        if ((0 < iVar2) &&
           (iVar2 = FUN_020394c4(), (*(byte *)(iVar2 + 9) & 1) != 0)) {
          FUN_021ccedc((int)DAT_021e116a);
        }
      }
    }
    if (iVar1 == 0xff) {
      DAT_0220f25d = 0x21;
    }
    else if (iVar1 == 0xfe) {
      DAT_0220f25d = 0x23;
    }
    else if (iVar1 == 0xfd) {
      DAT_0220f25d = 0x25;
    }
    else if (iVar1 == 0xfb) {
      DAT_0220f25d = 0x1a;
    }
    else {
      DAT_0220f25d = 0x1b;
    }
  }
  return 0;
}
