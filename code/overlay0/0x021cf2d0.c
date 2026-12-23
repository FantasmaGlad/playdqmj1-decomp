#pragma pseudocode raw

undefined4
FUN_021cf2d0(int param_1,undefined4 param_2,undefined4 param_3,
            undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_021cf258(DAT_0220f25e);
  if (param_1 == 0) {
    iVar2 = uVar1 - 1;
    if (DAT_0220f384 <= (int)(uVar1 - 1)) {
      iVar2 = DAT_0220f384;
    }
    FUN_021d61a4(&DAT_0220f378,5,uVar1 & 0xff,0,FUN_021cf0d4,FUN_021cf16c,iVar2)
    ;
  }
  else if (param_1 == 1) {
    iVar2 = uVar1 - 1;
    if (DAT_0220f384 <= (int)(uVar1 - 1)) {
      iVar2 = DAT_0220f384;
    }
    FUN_021d61e4(&DAT_0220f378,5,uVar1 & 0xff,0,FUN_021cf0d4,FUN_021cf16c,iVar2)
    ;
  }
  else {
    iVar2 = uVar1 - 1;
    if (DAT_0220f384 <= (int)(uVar1 - 1)) {
      iVar2 = DAT_0220f384;
    }
    FUN_021d6224(&DAT_0220f378,5,uVar1 & 0xff,0,FUN_021cf0d4,FUN_021cf16c,iVar2,
                 0,param_4);
  }
  if ((int)uVar1 < 3) {
    FUN_0204b6d4();
  }
  else {
    FUN_0204b6c0();
  }
  DAT_0220f25d = 0x14;
  FUN_021ccd8c(4);
  FUN_02052b94(0x12,0x8e,0);
  DAT_0220f268 = 0;
  return 1;
}
