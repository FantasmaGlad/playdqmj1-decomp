#pragma pseudocode raw

uint FUN_021cd92c(void)

{
  int iVar1;
  uint uVar2;
  
  if (DAT_0220f26c == 0x00) {
    iVar1 = FUN_021cd8d8((int)DAT_021e116a,(int)DAT_0220f4cd);
    if (iVar1 == 0) {
      DAT_0220f26c = 0x06;
    }
    else {
      DAT_0220f26c = 0x05;
    }
  }
  if (DAT_0220f26c == 0x05) {
    iVar1 = FUN_020394c4((int)DAT_021e116a);
    iVar1 = FUN_021ccd64(*(undefined2 *)(iVar1 + 0x2c),0,0xffffffff,1);
    if (iVar1 != 0) {
      DAT_0220f26c = 0x0a;
    }
  }
  if ((DAT_0220f26c == 0x06) &&
     (iVar1 = FUN_021ccd64(10,0x3a,0,0), iVar1 != 0)) {
    DAT_0220f26c = -0x1a;
  }
  if (DAT_0220f26c == 0x0a) {
    iVar1 = FUN_021cd784((int)DAT_021e116a,(int)DAT_0220f4cd);
    if (iVar1 == 0) {
      DAT_0220f26c = 0x14;
    }
    else if (iVar1 == 4) {
      DAT_0220f26c = 0x15;
    }
    else if (iVar1 == 1) {
      DAT_0220f26c = 0x16;
    }
    else if (iVar1 == 2) {
      DAT_0220f26c = 0x17;
    }
    else if (iVar1 == 3) {
      DAT_0220f26c = 0x18;
    }
    else if (iVar1 == 5) {
      DAT_0220f26c = 0x19;
    }
    else if (iVar1 == 6) {
      DAT_0220f26c = 0x1a;
    }
    else if (iVar1 == 8) {
      DAT_0220f26c = 0x1c;
    }
    else if (iVar1 == 9) {
      DAT_0220f26c = -0x38;
    }
    else if (iVar1 == 10) {
      DAT_0220f26c = -0x2e;
    }
    else if (iVar1 == 0xb) {
      DAT_0220f26c = 0x1e;
    }
    else if (iVar1 == 7) {
      DAT_0220f26c = 0x28;
    }
    else {
      DAT_0220f26c = 0x64;
    }
  }
  if (DAT_0220f26c == 0x14) {
    iVar1 = FUN_020394c4((int)DAT_021e116a);
    iVar1 = FUN_021ccd64(*(undefined2 *)(iVar1 + 0x2e),0xffffffff,0,0);
    if (iVar1 != 0) {
      DAT_0220f26c = 0x64;
    }
  }
  if (DAT_0220f26c == 0x15) {
    iVar1 = FUN_020394c4((int)DAT_021e116a);
    iVar1 = FUN_021ccd64(*(undefined2 *)(iVar1 + 0x30),0xffffffff,0,0);
    if (iVar1 != 0) {
      DAT_0220f26c = 0x64;
    }
  }
  if ((DAT_0220f26c == 0x16) &&
     (iVar1 = FUN_021ccd64(0x301,0xffffffff,0,0), iVar1 != 0)) {
    DAT_0220f26c = 0x78;
  }
  if ((DAT_0220f26c == 0x17) &&
     (iVar1 = FUN_021ccd64(0x302,0xffffffff,0,0), iVar1 != 0)) {
    DAT_0220f26c = 0x78;
  }
  if ((DAT_0220f26c == 0x18) &&
     (iVar1 = FUN_021ccd64(0x303,0xffffffff,0,0), iVar1 != 0)) {
    DAT_0220f26c = 0x78;
  }
  if (DAT_0220f26c == 0x19) {
    iVar1 = FUN_020394c4((int)DAT_021e116a);
    iVar1 = FUN_021ccd64(*(undefined2 *)(iVar1 + 0x32),0xffffffff,0,0);
    if (iVar1 != 0) {
      DAT_0220f26c = 0x64;
    }
  }
  if (DAT_0220f26c == 0x1a) {
    iVar1 = FUN_020394c4((int)DAT_021e116a);
    iVar1 = FUN_021ccd64(*(undefined2 *)(iVar1 + 0x34),0xffffffff,0,0);
    if (iVar1 != 0) {
      DAT_0220f26c = 0x64;
    }
  }
  if ((DAT_0220f26c == 0x1c) &&
     (iVar1 = FUN_021ccd64(0x402,0xffffffff,0,0), iVar1 != 0)) {
    DAT_0220f26c = 0x6e;
  }
  if ((DAT_0220f26c == 0x1e) &&
     (iVar1 = FUN_021ccd64(6,0xffffffff,0,0), iVar1 != 0)) {
    DAT_0220f26c = -0x24;
  }
  if ((DAT_0220f26c == 0x28) &&
     (iVar1 = FUN_021ccd64(0xffe,0xffffffff,0,0), iVar1 != 0)) {
    DAT_0220f26c = 0x64;
  }
  uVar2 = (uint)(DAT_0220f26c == 0x64);
  if (DAT_0220f26c == 0x6e) {
    uVar2 = 0xffffffff;
  }
  if (DAT_0220f26c == 0x78) {
    uVar2 = 0xfc;
  }
  if (DAT_0220f26c == -0x38) {
    uVar2 = 0xff;
  }
  if (DAT_0220f26c == -0x2e) {
    uVar2 = 0xfe;
  }
  if (DAT_0220f26c == -0x24) {
    uVar2 = 0xfd;
  }
  if (DAT_0220f26c == -0x1a) {
    uVar2 = 0xfb;
  }
  if (uVar2 != 0) {
    DAT_0220f26c = 0x00;
  }
  return uVar2;
}
