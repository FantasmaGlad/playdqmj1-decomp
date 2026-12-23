#pragma pseudocode raw

undefined4 FUN_0220b008(void)

{
  byte bVar2;
  byte bVar1;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  
  uVar5 = (uint)DAT_0221e402;
  if ((DAT_0221e46a & 4) == (uint)DAT_0221e402) {
    bVar1 = DAT_0221e405;
    bVar2 = DAT_0221e403;
  }
  else {
    bVar1 = DAT_0221e404;
    bVar2 = DAT_0221e402;
  }
  if ((DAT_0221e46a & 4) == uVar5) {
    uVar5 = (uint)DAT_0221e403;
  }
  if (uVar5 < (uint)bVar2 + (uint)bVar1) {
    puVar4 = &DAT_0221d438 + uVar5 * 0x1f8;
    do {
      if (((puVar4[0x82] == 0x00) &&
          (iVar3 = FUN_02204e28(uVar5 & 0xff,0x51), iVar3 != 0)) &&
         ((uint)(ushort)(&DAT_0221d4ce)[(uint)DAT_0221e46a * 0xfc] <=
          ((uint)*(ushort *)(puVar4 + 0x9a) + (uint)(byte)puVar4[0x85]) * 2)) {
        return 1;
      }
      uVar5 = uVar5 + 1;
      puVar4 = puVar4 + 0x1f8;
    } while ((int)uVar5 < (int)((uint)bVar2 + (uint)bVar1));
  }
  return 0;
}
