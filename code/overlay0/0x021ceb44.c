#pragma pseudocode raw

undefined4 FUN_021ceb44(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 in_r3;
  undefined4 unaff_r4;
  
  if (DAT_0220f26d == 0x00) {
    DAT_0220f26d = 0x0a;
  }
  if (DAT_0220f26d == 0x0a) {
    iVar2 = FUN_021d6a70();
    if (iVar2 == 0) {
      iVar2 = FUN_021d6524(&DAT_0220f420);
      if (-1 < iVar2) {
        cVar1 = (&DAT_0220f4d0)[iVar2];
        if (cVar1 == 0x03) {
          FUN_02054dc0(0x39);
          iVar3 = FUN_021ccf80(DAT_0220f480);
          if (iVar3 == 1) {
            DAT_0220f26d = 0x14;
            unaff_r4 = 4;
          }
          else if (iVar3 == -1) {
            DAT_0220f26d = 0x14;
            unaff_r4 = 5;
          }
        }
        else if (cVar1 == 0x04) {
          FUN_02054dc0(0x39);
          iVar3 = FUN_020394c4((int)DAT_021e116a);
          if ((*(byte *)(iVar3 + 2) & 3) >> 1 == 0) {
            DAT_0220f26d = 0x6e;
          }
          else {
            DAT_0220f26d = 0x14;
            unaff_r4 = 2;
          }
        }
        else if (cVar1 == 0x05) {
          DAT_0220f4cd = -1;
          DAT_0220f26d = 0x78;
        }
        else {
          DAT_0220f26d = 0x78;
          DAT_0220f4cd = cVar1;
        }
        DAT_0220f42c = iVar2;
      }
    }
    else {
      DAT_0220f26d = 0x64;
    }
  }
  if ((DAT_0220f26d == 0x14) &&
     (iVar2 = FUN_021ccd64(unaff_r4,0,0,0,in_r3), iVar2 != 0)) {
    DAT_0220f26d = 0x64;
  }
  if (DAT_0220f26d == 0x64) {
    DAT_0220f26d = 0x00;
    DAT_0220f25d = 0xc;
  }
  if (DAT_0220f26d == 0x6e) {
    DAT_0220f26d = 0x00;
    DAT_0220f25d = 0xb;
  }
  if (DAT_0220f26d == 0x78) {
    DAT_0220f26d = 0x00;
    DAT_0220f25d = 0xd;
  }
  return 0;
}
