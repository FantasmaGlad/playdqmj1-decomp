#pragma pseudocode raw

undefined4 FUN_021cf414(void)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = FUN_021d6524(&DAT_0220f378);
  if ((int)uVar2 < 0) {
    iVar3 = FUN_02050e94();
    if (iVar3 == 0) {
      iVar3 = FUN_021d6a70();
      if (iVar3 != 0) {
        DAT_0220f25d = 0x17;
      }
    }
    else if (DAT_0220f379 < 3) {
      FUN_02052200(DAT_0220f384);
    }
    else {
      DAT_0220f25e = DAT_0220f25e + 1;
      if (3 < DAT_0220f25e) {
        DAT_0220f25e = 1;
      }
      DAT_0220f25d = 0x18;
    }
  }
  else {
    FUN_02054dc0(0x39);
    DAT_0220f384 = uVar2;
    uVar1 = FUN_021d6174(uVar2 & 0xff);
    if ((uVar1 & 0xff) != 0xff) {
      DAT_0220f25d = 0x15;
      DAT_021e116a = uVar1 & 0xff;
      return 1;
    }
    DAT_0220f25d = 0x17;
  }
  return 0;
}
