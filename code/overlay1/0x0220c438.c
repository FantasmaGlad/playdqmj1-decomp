#pragma pseudocode raw

undefined4 FUN_0220c438(void)

{
  byte bVar2;
  byte bVar1;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint uVar6;
  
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
      if (puVar4[0x82] == 0x00) {
        uVar6 = 0;
        do {
          iVar3 = FUN_02204e28(uVar5 & 0xff,uVar6 & 0xff);
          if (iVar3 != 0) {
            return 0;
          }
          uVar6 = uVar6 + 1;
        } while ((int)uVar6 < 0x19);
        uVar6 = 0x48;
        do {
          iVar3 = FUN_02204e28(uVar5 & 0xff,uVar6 & 0xff);
          if (iVar3 != 0) {
            return 0;
          }
          uVar6 = uVar6 + 1;
        } while ((int)uVar6 < 0x50);
        iVar3 = FUN_02204e28(uVar5 & 0xff,0x51);
        if (iVar3 != 0) {
          return 0;
        }
        uVar6 = 0x54;
        do {
          iVar3 = FUN_02204e28(uVar5 & 0xff,uVar6 & 0xff);
          if (iVar3 != 0) {
            return 0;
          }
          uVar6 = uVar6 + 1;
        } while ((int)uVar6 < 0x6b);
        uVar6 = 0x6d;
        do {
          iVar3 = FUN_02204e28(uVar5 & 0xff,uVar6 & 0xff);
          if (iVar3 != 0) {
            return 0;
          }
          uVar6 = uVar6 + 1;
        } while ((int)uVar6 < 0x93);
        uVar6 = 0x99;
        do {
          iVar3 = FUN_02204e28(uVar5 & 0xff,uVar6 & 0xff);
          if (iVar3 != 0) {
            return 0;
          }
          uVar6 = uVar6 + 1;
        } while ((int)uVar6 < 0x9e);
        iVar3 = FUN_02204e28(uVar5 & 0xff,0xc1);
        if (iVar3 != 0) {
          return 0;
        }
        iVar3 = FUN_02204e28(uVar5 & 0xff,0xe5);
        if (iVar3 != 0) {
          return 0;
        }
        iVar3 = FUN_02204e28(uVar5 & 0xff,0xe9);
        if (iVar3 != 0) {
          return 0;
        }
        iVar3 = FUN_02204e28(uVar5 & 0xff,0xea);
        if (iVar3 != 0) {
          return 0;
        }
      }
      uVar5 = uVar5 + 1;
      puVar4 = puVar4 + 0x1f8;
    } while ((int)uVar5 < (int)((uint)bVar2 + (uint)bVar1));
  }
  return 1;
}
