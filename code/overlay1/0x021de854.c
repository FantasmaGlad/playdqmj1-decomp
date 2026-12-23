#pragma pseudocode raw

void FUN_021de854(void)

{
  undefined4 in_r3;
  
  if (DAT_0221d0d4 == 0x00) {
    if (DAT_0221d0c8 == 0 || DAT_0221d0c8 == 6) {
      FUN_021c39b8(8,DAT_0221e408,&DAT_0221e400,in_r3,in_r3);
    }
    else {
      FUN_021c39b8(8,DAT_0221e409,&DAT_0221e400,in_r3,in_r3);
    }
    DAT_0221d0d4 = 1;
    return;
  }
  if (DAT_0221d0d4 == 0x01) {
    DAT_0221d0d4 = 2;
    return;
  }
  return;
}
