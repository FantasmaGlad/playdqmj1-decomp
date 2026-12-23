#pragma pseudocode raw

void FUN_02211a44(void)

{
  int iVar1;
  undefined4 in_r3;
  
  switch(DAT_0221ea8a) {
  case 0:
    return;
  case 1:
    DAT_0221ea88 = DAT_0221ea88 + 0x20;
    if (-1 < DAT_0221ea88) {
      FUN_02211d14();
      FUN_022120f8();
      DAT_0221ea88 = 0;
      DAT_0221ea8a = 2;
    }
    break;
  case 2:
    iVar1 = FUN_02217640();
    if (iVar1 == 1) {
      FUN_02042550(0x39);
      FUN_022124a4();
      FUN_022124bc();
      FUN_02053f2c(9);
      FUN_02053f2c(8);
      DAT_0221ea8a = 6;
    }
    break;
  case 3:
    break;
  case 4:
    break;
  case 5:
    break;
  case 6:
    DAT_0221ea88 = DAT_0221ea88 + -0x20;
    if (DAT_0221ea88 < -0xff) {
      DAT_0221ea8a = 0;
      FUN_020095b0(0,DAT_0221ea80,0x1000,&DAT_0221ea8a,in_r3);
    }
  }
  FUN_0203f188((int)DAT_0221ea88,0);
  return;
}
