#pragma pseudocode raw

void FUN_021d76d4(void)

{
  undefined4 uVar1;
  
  FUN_020483e4(0);
  _DAT_04001008 = _DAT_04001008 & 0x43 | 0xc010;
  FUN_02003e78(&DAT_04001050,4,0xfffffff0);
  uVar1 = FUN_0204b6e8(2);
  FUN_02004b14(uVar1,0,0x800);
  uVar1 = FUN_0204b6e8(10);
  FUN_02004c94(uVar1,0,0x800);
  _DAT_04001000 = _DAT_04001000 & 0xffffe0ff | 0x500;
  _DAT_04001008 = _DAT_04001008 & 0xfffc | 3;
  _DAT_0400100c = _DAT_0400100c & 0xfffc | 2;
  DAT_022114e4 = 3;
  DAT_022114e5 = 0;
  DAT_022114e2 = 0;
  FUN_021d74d4();
  FUN_0200e774();
  FUN_0200e930(1);
  return;
}
