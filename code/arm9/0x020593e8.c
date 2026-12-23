#pragma pseudocode raw

void FUN_020593e8(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  FUN_020483e4(2);
  FUN_02058ee0();
  FUN_020534d8(0);
  FUN_020534f8(0);
  FUN_02058ef8();
  FUN_020095b0(0,&DAT_02170050,0x800);
  FUN_020095b0(0,&DAT_02170850,0x800);
  uVar1 = FUN_02056354(0);
  uVar2 = FUN_0205636c(0);
  FUN_02004e74(uVar1,0,uVar2);
  uVar1 = FUN_02056354(1);
  uVar2 = FUN_0205636c(1);
  FUN_02041ae0(uVar1,0,uVar2);
  if (DAT_021710a0 == 0x00) {
    FUN_0205900c();
  }
  else {
    FUN_02059248();
  }
  DAT_021710a8 = 1;
  _DAT_04000000 = _DAT_04000000 & 0xffffe0ff | 0x700;
  FUN_020562d4(4);
  FUN_020534e8(0);
  return;
}
