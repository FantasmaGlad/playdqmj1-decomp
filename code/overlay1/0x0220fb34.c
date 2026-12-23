#pragma pseudocode raw

undefined4 FUN_0220fb34(void)

{
  byte bVar2;
  byte bVar1;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  
  uVar5 = (uint)DAT_0221e402;
  if ((DAT_0221e46a & 4) == (uint)DAT_0221e402) {
    bVar1 = DAT_0221e404;
    bVar2 = DAT_0221e402;
  }
  else {
    bVar1 = DAT_0221e405;
    bVar2 = DAT_0221e403;
  }
  if ((DAT_0221e46a & 4) != uVar5) {
    uVar5 = (uint)DAT_0221e403;
  }
  if (uVar5 < (uint)bVar2 + (uint)bVar1) {
    puVar4 = &DAT_0221d438 + uVar5 * 0x1f8;
    do {
      if (((((puVar4[0x82] == 0x00) && (uVar5 != DAT_0221e46a)) &&
           ((byte)puVar4[0x19e] < 3)) &&
          (((((iVar3 = FUN_02204e28(uVar5 & 0xff,0x20), iVar3 != 0 ||
              (iVar3 = FUN_02204e28(uVar5 & 0xff,0x21), iVar3 != 0)) ||
             ((iVar3 = FUN_02204e28(uVar5 & 0xff,0x22), iVar3 != 0 ||
              ((iVar3 = FUN_02204e28(uVar5 & 0xff,0x23), iVar3 != 0 ||
               (iVar3 = FUN_02204e28(uVar5 & 0xff,0x24), iVar3 != 0)))))) ||
            (iVar3 = FUN_02204e28(uVar5 & 0xff,0xa4), iVar3 != 0)) ||
           ((((iVar3 = FUN_02204e28(uVar5 & 0xff,0xb7), iVar3 != 0 ||
              (iVar3 = FUN_02204e28(uVar5 & 0xff,0xbc), iVar3 != 0)) ||
             (iVar3 = FUN_02204e28(uVar5 & 0xff,0x27), iVar3 != 0)) ||
            ((iVar3 = FUN_02204e28(uVar5 & 0xff,0x28), iVar3 != 0 ||
             (iVar3 = FUN_02204e28(uVar5 & 0xff,0xb6), iVar3 != 0)))))))) &&
         (0x27 < *(ushort *)(puVar4 + 0x9a))) {
        return 1;
      }
      puVar4 = puVar4 + 0x1f8;
      uVar5 = uVar5 + 1;
    } while ((int)uVar5 < (int)((uint)bVar2 + (uint)bVar1));
  }
  return 0;
}
