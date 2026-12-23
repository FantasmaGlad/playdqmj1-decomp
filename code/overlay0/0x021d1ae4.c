#pragma pseudocode raw

undefined4 FUN_021d1ae4(void)

{
  short sVar1;
  int iVar2;
  
  switch(DAT_0220fc2c) {
  case 0:
    iVar2 = FUN_0206013c(2);
    if (iVar2 == 1) {
      DAT_0220fc2c = 1;
    }
    break;
  case 1:
    iVar2 = FUN_020606f4();
    if (iVar2 == 0) {
      DAT_0220fc2c = 4;
    }
    break;
  case 2:
    FUN_0204e804();
    FUN_021d64b4(0x13,(int)DAT_0220fc20,0,1);
    sVar1 = FUN_0205243c();
    FUN_02052b24(0x13,0x8f,0xc,sVar1 + 1);
    FUN_02052b24(0x13,0x8a,
                 (&DAT_0208f8e4)
                 [(uint)(byte)(&DAT_02099f32)[DAT_0220fc20] * 0x65] + 1 & 0xffff
                 ,0x16);
    sVar1 = FUN_0205243c();
    FUN_02052b24(0x13,0x8f,0xd,sVar1 + 0x16);
    DAT_0220fc2c = 3;
    break;
  case 3:
    iVar2 = FUN_0204e9d8();
    if (iVar2 == 1) {
      FUN_02054dc0(0x39);
      FUN_02047e18(0);
      FUN_02048320();
      DAT_0220fc2c = 0xff;
    }
    break;
  case 4:
    DAT_0220fc2c = 0xff;
    FUN_02047e18(0);
    FUN_02048320();
  }
  return 0;
}
