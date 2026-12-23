#pragma pseudocode raw

undefined4 FUN_021ce60c(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_021ce598(DAT_0220f25c);
  if (param_1 == 0) {
    iVar2 = uVar1 - 1;
    if (DAT_0220f480 <= (int)(uVar1 - 1)) {
      iVar2 = DAT_0220f480;
    }
    FUN_021d61a4(&DAT_0220f474,5,uVar1 & 0xff,0,FUN_021ce30c,FUN_021ce368,iVar2)
    ;
  }
  else {
    iVar2 = uVar1 - 1;
    if (DAT_0220f480 <= (int)(uVar1 - 1)) {
      iVar2 = DAT_0220f480;
    }
    FUN_021d61e4(&DAT_0220f474,5,uVar1 & 0xff,0,FUN_021ce30c,FUN_021ce368,iVar2)
    ;
  }
  FUN_02052b94(0x12,0x8e,0);
  FUN_021ccd8c(4);
  if ((int)uVar1 < 3) {
    FUN_0204b6d4();
  }
  else {
    FUN_0204b6c0();
  }
  DAT_0220f25d = 3;
  return 0;
}
