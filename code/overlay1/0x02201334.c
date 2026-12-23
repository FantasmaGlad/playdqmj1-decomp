#pragma pseudocode raw

void FUN_02201334(uint param_1)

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
  if (uVar4 < (uint)bVar2 + (uint)bVar1) {
    puVar3 = &DAT_0221d438 + uVar4 * 0x1f8;
    do {
      if (((uVar4 & 0xff) != param_1) && ((byte)puVar3[0x82] < 2)) {
        (&DAT_0221d5d8)[param_1 * 0x1f8] = (char)uVar4;
        break;
      }
      uVar4 = uVar4 + 1;
      puVar3 = puVar3 + 0x1f8;
    } while ((int)uVar4 < (int)((uint)bVar2 + (uint)bVar1));
  }
  if ((&DAT_0221d5d8)[param_1 * 0x1f8] == -1) {
    (&DAT_0221d5d8)[param_1 * 0x1f8] = (char)param_1;
  }
  return;
}
