#pragma pseudocode raw

void FUN_0204285c(void)

{
  uint uVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_02165a1c;
  uVar1 = 0;
  DAT_02165a1c = 0;
  do {
    puVar2[1] = 0;
    puVar2[2] = 0;
    uVar1 = uVar1 + 1;
    puVar2[3] = 0;
    puVar2 = puVar2 + 3;
  } while (uVar1 < 0x100);
  return;
}
