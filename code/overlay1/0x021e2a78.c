#pragma pseudocode raw

void FUN_021e2a78(uint param_1)

{
  byte bVar2;
  byte bVar1;
  undefined1 *puVar3;
  uint uVar4;
  
  uVar4 = (uint)DAT_0221e402;
  if ((param_1 & 4) == (uint)DAT_0221e402) {
    bVar1 = DAT_0221e404;
    bVar2 = DAT_0221e402;
  }
  else {
    bVar1 = DAT_0221e405;
    bVar2 = DAT_0221e403;
  }
  if ((param_1 & 4) != uVar4) {
    uVar4 = (uint)DAT_0221e403;
  }
  if ((uint)bVar2 + (uint)bVar1 <= uVar4) {
    return;
  }
  puVar3 = &DAT_0221d438 + uVar4 * 0x1f8;
  do {
    if ((byte)puVar3[0x82] < 2) {
      (&DAT_0221d5d8)[param_1 * 0x1f8] = (char)uVar4;
      return;
    }
    uVar4 = uVar4 + 1;
    puVar3 = puVar3 + 0x1f8;
  } while ((int)uVar4 < (int)((uint)bVar2 + (uint)bVar1));
  return;
}
