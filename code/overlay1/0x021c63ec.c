#pragma pseudocode raw

bool FUN_021c63ec(void)

{
  uint uVar1;
  
  if (*(int *)(&DAT_0221beb4 + (uint)DAT_0221e408 * 0x26c) ==
      *(int *)(&DAT_0221beb4 + (uint)DAT_0221e409 * 0x26c)) {
    uVar1 = (uint)((DAT_0221e408 & 4) != DAT_0221e402);
  }
  else if (*(int *)(&DAT_0221beb4 + (uint)DAT_0221e408 * 0x26c) <
           *(int *)(&DAT_0221beb4 + (uint)DAT_0221e409 * 0x26c)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return (int)(uVar1 * -0x80000000) < 0;
}
