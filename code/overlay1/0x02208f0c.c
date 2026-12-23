#pragma pseudocode raw

bool FUN_02208f0c(void)

{
  byte bVar2;
  byte bVar1;
  byte bVar3;
  int iVar4;
  undefined1 *puVar5;
  uint uVar6;
  
  bVar3 = 0;
  uVar6 = (uint)DAT_0221e402;
  if ((DAT_0221e46a & 4) == (uint)DAT_0221e402) {
    bVar1 = DAT_0221e404;
    bVar2 = DAT_0221e402;
  }
  else {
    bVar1 = DAT_0221e405;
    bVar2 = DAT_0221e403;
  }
  if ((DAT_0221e46a & 4) != uVar6) {
    uVar6 = (uint)DAT_0221e403;
  }
  if (uVar6 < (uint)bVar2 + (uint)bVar1) {
    puVar5 = &DAT_0221d438 + uVar6 * 0x1f8;
    do {
      if (((puVar5[0x82] == 0x00) &&
          (*(ushort *)(puVar5 + 0x96) <= *(ushort *)(puVar5 + 0x98) >> 1)) &&
         ((iVar4 = FUN_02204e28(uVar6 & 0xff,0x23), iVar4 != 0 ||
          ((iVar4 = FUN_02204e28(uVar6 & 0xff,0x24), iVar4 != 0 ||
           (iVar4 = FUN_02204e28(uVar6 & 0xff,0xa4), iVar4 != 0)))))) {
        bVar3 = bVar3 + 1;
      }
      uVar6 = uVar6 + 1;
      puVar5 = puVar5 + 0x1f8;
    } while ((int)uVar6 < (int)((uint)bVar2 + (uint)bVar1));
  }
  return 1 < bVar3;
}
