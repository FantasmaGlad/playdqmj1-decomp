#pragma pseudocode raw

bool FUN_022090d0(void)

{
  byte bVar2;
  byte bVar1;
  bool bVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  uint uVar7;
  
  bVar3 = false;
  uVar7 = (uint)DAT_0221e402;
  if ((DAT_0221e46a & 4) == (uint)DAT_0221e402) {
    bVar1 = DAT_0221e404;
    bVar2 = DAT_0221e402;
  }
  else {
    bVar1 = DAT_0221e405;
    bVar2 = DAT_0221e403;
  }
  if ((DAT_0221e46a & 4) != uVar7) {
    uVar7 = (uint)DAT_0221e403;
  }
  if (uVar7 < (uint)bVar2 + (uint)bVar1) {
    puVar6 = &DAT_0221d438 + uVar7 * 0x1f8;
    do {
      if (puVar6[0x82] == 0x00) {
        uVar5 = 1;
        do {
          iVar4 = FUN_02204e28(uVar7 & 0xff,uVar5 & 0xff);
          uVar5 = uVar5 + 1;
          if (iVar4 != 0) {
            bVar3 = true;
          }
        } while ((int)uVar5 < 0x19);
        iVar4 = FUN_02204e28(uVar7 & 0xff,0x20);
        if ((((iVar4 != 0) ||
             (iVar4 = FUN_02204e28(uVar7 & 0xff,0x21), iVar4 != 0)) ||
            (iVar4 = FUN_02204e28(uVar7 & 0xff,0xa4), iVar4 != 0)) ||
           (iVar4 = FUN_02204e28(uVar7 & 0xff,0xb5), iVar4 != 0)) {
          bVar3 = true;
        }
      }
      uVar7 = uVar7 + 1;
      puVar6 = puVar6 + 0x1f8;
    } while ((int)uVar7 < (int)((uint)bVar2 + (uint)bVar1));
  }
  return !bVar3;
}
