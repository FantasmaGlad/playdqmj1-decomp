#pragma pseudocode raw

undefined4 FUN_02210540(void)

{
  byte bVar2;
  byte bVar1;
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = DAT_0221e46a & 4;
  if (uVar4 == DAT_0221e402) {
    bVar1 = DAT_0221e404;
    bVar2 = DAT_0221e402;
  }
  else {
    bVar1 = DAT_0221e405;
    bVar2 = DAT_0221e403;
  }
  if (uVar4 < (uint)bVar2 + (uint)bVar1) {
    puVar3 = &DAT_0221d438 + uVar4 * 0x1f8;
    do {
      if (puVar3[0x82] == 0x00) {
        iVar5 = 0;
        if ((((byte)puVar3[0x1dd] & 0x3f) >> 5 != 0) &&
           (iVar5 = (int)((uint)*(ushort *)(puVar3 + 0x98) << 0xc) >> 0x10,
           iVar5 == 0)) {
          iVar5 = 1;
        }
        if ((((byte)puVar3[0x1dd] & 0x7f) >> 6 != 0) &&
           (iVar5 = (int)((*(ushort *)(puVar3 + 0x98) / 6) * 0x10000) >> 0x10,
           iVar5 == 0)) {
          iVar5 = 1;
        }
        if ((iVar5 != 0) &&
           ((uint)*(ushort *)(puVar3 + 0x96) <= (uint)(iVar5 * 2))) {
          return 1;
        }
      }
      uVar4 = uVar4 + 1;
      puVar3 = puVar3 + 0x1f8;
    } while ((int)uVar4 < (int)((uint)bVar2 + (uint)bVar1));
  }
  return 0;
}
