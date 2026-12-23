#pragma pseudocode raw

undefined4 FUN_0220c604(void)

{
  byte bVar2;
  byte bVar1;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  uint uVar6;
  
  uVar6 = (uint)DAT_0221e402;
  if ((DAT_0221e46a & 4) == (uint)DAT_0221e402) {
    bVar1 = DAT_0221e405;
    bVar2 = DAT_0221e403;
  }
  else {
    bVar1 = DAT_0221e404;
    bVar2 = DAT_0221e402;
  }
  if ((DAT_0221e46a & 4) == uVar6) {
    uVar6 = (uint)DAT_0221e403;
  }
  if (uVar6 < (uint)bVar2 + (uint)bVar1) {
    puVar5 = &DAT_0221d438 + uVar6 * 0x1f8;
    do {
      if (puVar5[0x82] == 0x00) {
        uVar4 = 1;
        do {
          iVar3 = FUN_02204e28(uVar6 & 0xff,uVar4 & 0xff);
          if (iVar3 != 0) {
            return 0;
          }
          uVar4 = uVar4 + 1;
        } while ((int)uVar4 < 0x19);
        iVar3 = FUN_02204e28(uVar6 & 0xff,0x20);
        if (iVar3 != 0) {
          return 0;
        }
        iVar3 = FUN_02204e28(uVar6 & 0xff,0x21);
        if (iVar3 != 0) {
          return 0;
        }
        iVar3 = FUN_02204e28(uVar6 & 0xff,0x23);
        if (iVar3 != 0) {
          return 0;
        }
        iVar3 = FUN_02204e28(uVar6 & 0xff,0xa4);
        if (iVar3 != 0) {
          return 0;
        }
        iVar3 = FUN_02204e28(uVar6 & 0xff,0xb5);
        if (iVar3 != 0) {
          return 0;
        }
      }
      uVar6 = uVar6 + 1;
      puVar5 = puVar5 + 0x1f8;
    } while ((int)uVar6 < (int)((uint)bVar2 + (uint)bVar1));
  }
  return 1;
}
