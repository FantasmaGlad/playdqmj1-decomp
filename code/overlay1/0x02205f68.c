#pragma pseudocode raw

undefined4 FUN_02205f68(void)

{
  byte bVar2;
  byte bVar1;
  uint uVar3;
  uint uVar4;
  undefined1 *puVar5;
  
  uVar3 = (uint)DAT_0221e402;
  uVar4 = DAT_0221e46a & 4;
  if (uVar4 == DAT_0221e402) {
    bVar1 = DAT_0221e404;
    bVar2 = DAT_0221e402;
  }
  else {
    bVar1 = DAT_0221e405;
    bVar2 = DAT_0221e403;
  }
  if (uVar4 != uVar3) {
    uVar3 = (uint)DAT_0221e403;
  }
  if (uVar3 < (uint)bVar2 + (uint)bVar1) {
    puVar5 = &DAT_0221d438 + uVar3 * 0x1f8;
    do {
      if (((DAT_0221e46a != uVar3) && (puVar5[0x82] == 0x00)) &&
         ((uint)*(ushort *)(puVar5 + 0x96) <=
          (uint)((int)((uint)*(ushort *)(puVar5 + 0x98) * 3) >> 2))) {
        return 1;
      }
      uVar3 = uVar3 + 1;
      puVar5 = puVar5 + 0x1f8;
    } while ((int)uVar3 < (int)((uint)bVar2 + (uint)bVar1));
  }
  return 0;
}
