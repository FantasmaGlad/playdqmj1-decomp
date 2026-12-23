#pragma pseudocode raw

undefined4 FUN_021ce6fc(void)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = FUN_021d6524(&DAT_0220f474);
  if ((int)uVar2 < 0) {
    iVar3 = FUN_02050e94();
    if (iVar3 == 0) {
      iVar3 = FUN_021d6a70();
      if (iVar3 != 0) {
        DAT_0220f25d = 0x30;
      }
    }
    else if (DAT_0220f475 < 3) {
      FUN_02052200(DAT_0220f480);
    }
    else {
      if (DAT_0220f25c == 0x00) {
        DAT_0220f25c = 0x03;
      }
      else if (DAT_0220f25c == 0x03) {
        DAT_0220f25c = 0x01;
      }
      else {
        DAT_0220f25c = 0x03;
      }
      DAT_0220f25d = 6;
    }
  }
  else {
    FUN_02054dc0(0x39);
    DAT_0220f480 = uVar2;
    uVar1 = FUN_021d6174(uVar2 & 0xff);
    if ((uVar1 & 0xff) == 0xff) {
      iVar3 = FUN_021ccdd8();
      if (iVar3 < 1) {
        DAT_0220f25d = 8;
      }
      else {
        if ((DAT_0209a042 & 0x1f) >> 4 == 0) {
          DAT_0220f25d = 5;
        }
        else {
          DAT_0220f25d = 7;
        }
      }
    }
    else {
      DAT_0220f25d = 4;
      DAT_021e116a = uVar1 & 0xff;
    }
  }
  return 0;
}
