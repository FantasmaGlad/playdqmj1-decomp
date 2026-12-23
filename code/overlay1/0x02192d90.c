#pragma pseudocode raw

void FUN_02192d90(void)

{
  short sVar1;
  uint uVar2;
  
  FUN_021890e4();
  uVar2 = (uint)DAT_0221e409;
  sVar1 = (&DAT_0221d2c2)[uVar2 * 4];
  (&DAT_0221d62a)[(uint)DAT_0221e408 * 0x1f8] =
       (&DAT_0221d62a)[(uint)DAT_0221e408 * 0x1f8] | 0x40;
  (&DAT_0221d2c2)[uVar2 * 4] = sVar1 * 2;
  return;
}
