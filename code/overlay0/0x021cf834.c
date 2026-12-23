#pragma pseudocode raw

undefined4 FUN_021cf834(void)

{
  char cVar1;
  int iVar2;
  undefined4 in_r3;
  
  if (DAT_0220f272 == 0x00) {
    DAT_0220f272 = 0x0a;
  }
  if (DAT_0220f272 == 0x0a) {
    iVar2 = FUN_021d6a70();
    if (iVar2 == 0) {
      iVar2 = FUN_021d6524(&DAT_0220f324);
      if (-1 < iVar2) {
        cVar1 = (&DAT_0220f4d0)[iVar2];
        if (cVar1 == 0x03) {
          iVar2 = FUN_021cce6c((int)DAT_021e116a);
          if (iVar2 == 1) {
            DAT_0220f270 = 0;
            DAT_0220f272 = 0x14;
            DAT_0220f264 = 0;
          }
          else if (iVar2 == -1) {
            DAT_0220f270 = 1;
            DAT_0220f272 = 0x14;
            DAT_0220f264 = 2;
          }
        }
        else if (cVar1 == 0x04) {
          FUN_02054dc0(0x39);
          iVar2 = FUN_020394c4((int)DAT_021e116a);
          if ((*(byte *)(iVar2 + 2) & 3) >> 1 == 0) {
            DAT_0220f272 = 0x6e;
          }
          else {
            DAT_0220f270 = 2;
            DAT_0220f272 = 0x14;
          }
        }
        else if (cVar1 == 0x05) {
          DAT_0220f4cd = -1;
          DAT_0220f272 = 0x78;
        }
        else {
          DAT_0220f272 = 0x78;
          DAT_0220f4cd = cVar1;
        }
      }
    }
    else {
      DAT_0220f272 = 0x64;
      DAT_0220f264 = 2;
    }
  }
  if ((DAT_0220f272 == 0x14) &&
     (iVar2 = FUN_021ccd64(DAT_0220f270,0,0,0,in_r3), iVar2 != 0)) {
    DAT_0220f272 = 0x64;
  }
  if (DAT_0220f272 == 0x64) {
    DAT_0220f272 = 0x00;
    DAT_0220f25d = 0x1b;
  }
  if (DAT_0220f272 == 0x6e) {
    DAT_0220f272 = 0x00;
    DAT_0220f25d = 0x1c;
  }
  if (DAT_0220f272 == 0x78) {
    DAT_0220f272 = 0x00;
    DAT_0220f25d = 0x1d;
  }
  return 0;
}
