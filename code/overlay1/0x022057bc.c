#pragma pseudocode raw

undefined4 FUN_022057bc(void)

{
  char *pcVar1;
  byte bVar3;
  byte bVar2;
  byte bVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint uVar7;
  
  bVar4 = 0;
  uVar6 = (uint)DAT_0221e402;
  uVar7 = DAT_0221e46a & 4;
  if (uVar7 == DAT_0221e402) {
    bVar2 = DAT_0221e405;
    bVar3 = DAT_0221e403;
  }
  else {
    bVar2 = DAT_0221e404;
    bVar3 = DAT_0221e402;
  }
  if (uVar7 == uVar6) {
    uVar6 = (uint)DAT_0221e403;
  }
  if (uVar6 < (uint)bVar3 + (uint)bVar2) {
    puVar5 = &DAT_0221d438 + uVar6 * 0x1f8;
    do {
      pcVar1 = puVar5 + 0x82;
      uVar6 = uVar6 + 1;
      puVar5 = puVar5 + 0x1f8;
      if (*pcVar1 == 0x00) {
        bVar4 = bVar4 + 1;
      }
    } while ((int)uVar6 < (int)((uint)bVar3 + (uint)bVar2));
  }
  if (((bVar4 < 2) || ((byte)(&DAT_0221d514)[(uint)DAT_0221e46a * 0x1f8] < 0x7d)
      ) || (0x86 < (byte)(&DAT_0221d514)[(uint)DAT_0221e46a * 0x1f8])) {
    return 0;
  }
  return 1;
}
