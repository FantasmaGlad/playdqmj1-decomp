#pragma pseudocode raw

void FUN_02058cd8(void)

{
  undefined4 uVar1;
  
  FUN_020483e4(2);
  FUN_02058ac4();
  FUN_020534d8(0);
  FUN_020534f8(0);
  FUN_02058adc();
  FUN_020095b0(0,&DAT_02170050,0x800);
  FUN_020095b0(0,&DAT_02170850,0x800);
  uVar1 = FUN_02056354(0);
  FUN_02004e74(uVar1,0,100);
  uVar1 = FUN_02056354(1);
  FUN_02041ae0(uVar1,0,0x100);
  FUN_02058b58();
  if (DAT_021710a1 == 0x00) {
    FUN_02058a44();
  }
  else {
    FUN_0205852c();
  }
  DAT_021710a8 = 1;
  _DAT_04000000 = _DAT_04000000 & 0xffffe0ff | 0x700;
  FUN_020562d4(7);
  FUN_020534e8(0);
  return;
}
