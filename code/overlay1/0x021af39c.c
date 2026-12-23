#pragma pseudocode raw

void FUN_021af39c(void)

{
  uint uVar1;
  undefined1 *puVar2;
  
  DAT_0221ba8c = 0;
  DAT_0221ba90 = 0;
  if (DAT_0221e400 == -0x80 || DAT_0221e400 == 0x02) {
    return;
  }
  if ((byte)(DAT_0221e400 - 0x40U) < 2) {
    return;
  }
  uVar1 = (uint)DAT_0221e403;
  if (uVar1 < uVar1 + DAT_0221e405) {
    puVar2 = &DAT_0221d438 + uVar1 * 0x1f8;
    do {
      if (puVar2[0x83] != 0x00) {
        DAT_0221ba90 = DAT_0221ba90 + *(int *)(puVar2 + 0xa8);
      }
      uVar1 = uVar1 + 1;
      puVar2 = puVar2 + 0x1f8;
    } while ((int)uVar1 < (int)((uint)DAT_0221e403 + (uint)DAT_0221e405));
  }
  DAT_0221ba8c = (uint)(DAT_0221ba90 != 0);
  return;
}
