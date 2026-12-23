#pragma pseudocode raw

void FUN_021da270(void)

{
  uint uVar1;
  
  uVar1 = ((byte)(&DAT_0221d62b)[(uint)DAT_0221e408 * 0x1f8] & 0x3f) >> 4;
  if (uVar1 == 0) {
    FUN_021ce670();
    return;
  }
  if (uVar1 == 1 || uVar1 == 2) {
    FUN_021ce528();
    return;
  }
  return;
}
