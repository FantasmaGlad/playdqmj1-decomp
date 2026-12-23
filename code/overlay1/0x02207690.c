#pragma pseudocode raw

undefined4 FUN_02207690(void)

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
      if ((((((DAT_0221e46a != uVar5) && (puVar4[0x82] == 0x00)) &&
            (-1 < (char)puVar4[0x1dd])) &&
           (((((byte)puVar4[0x1df] & 0x1f) >> 4 == 0 &&
             (((byte)puVar4[0x1de] & 0x1f) >> 4 == 0)) &&
            (((byte)puVar4[0x1e1] & 0x1f) >> 4 == 0)))) &&
          ((((iVar3 = FUN_02204e28(uVar5 & 0xff,3), iVar3 != 0 ||
             (iVar3 = FUN_02204e28(uVar5 & 0xff,4), iVar3 != 0)) ||
            ((((iVar3 = FUN_02204e28(uVar5 & 0xff,7), iVar3 != 0 ||
               (((iVar3 = FUN_02204e28(uVar5 & 0xff,8), iVar3 != 0 ||
                 (iVar3 = FUN_02204e28(uVar5 & 0xff,0xb), iVar3 != 0)) ||
                (iVar3 = FUN_02204e28(uVar5 & 0xff,0xc), iVar3 != 0)))) ||
              ((iVar3 = FUN_02204e28(uVar5 & 0xff,0xf), iVar3 != 0 ||
               (iVar3 = FUN_02204e28(uVar5 & 0xff,0x10), iVar3 != 0)))) ||
             (iVar3 = FUN_02204e28(uVar5 & 0xff,0x13), iVar3 != 0)))) ||
           (((iVar3 = FUN_02204e28(uVar5 & 0xff,0x14), iVar3 != 0 ||
             (iVar3 = FUN_02204e28(uVar5 & 0xff,0x17), iVar3 != 0)) ||
            ((iVar3 = FUN_02204e28(uVar5 & 0xff,0x18), iVar3 != 0 ||
             (((iVar3 = FUN_02204e28(uVar5 & 0xff,0x1d), iVar3 != 0 ||
               (iVar3 = FUN_02204e28(uVar5 & 0xff,0x1e), iVar3 != 0)) ||
              (iVar3 = FUN_02204e28(uVar5 & 0xff,0x51), iVar3 != 0)))))))))) &&
         (*(ushort *)(puVar4 + 0x9a) < 0x15)) {
        return 1;
      }
      puVar4 = puVar4 + 0x1f8;
      uVar5 = uVar5 + 1;
    } while ((int)uVar5 < (int)((uint)bVar2 + (uint)bVar1));
  }
  return 0;
}
