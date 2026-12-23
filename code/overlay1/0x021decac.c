#pragma pseudocode raw

void FUN_021decac(void)

{
  undefined4 in_r3;
  
  if (DAT_0221d0d4 == 0x00) {
    FUN_021c39b8(0x11,DAT_0221e408,&DAT_0221e400,in_r3,in_r3);
    DAT_0221d0d4 = 1;
    return;
  }
  if (DAT_0221d0d4 == 0x01) {
    DAT_0221d0d4 = 2;
    return;
  }
  return;
}
