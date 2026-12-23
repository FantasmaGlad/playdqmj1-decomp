#pragma pseudocode raw

undefined4 FUN_02208ff0(void)

{
  byte bVar2;
  byte bVar1;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  uint unaff_r5;
  uint uVar7;
  
  uVar3 = 9999;
  uVar7 = (uint)DAT_0221e402;
  uVar4 = DAT_0221e46a & 4;
  if (uVar4 == DAT_0221e402) {
    bVar1 = DAT_0221e404;
    bVar2 = DAT_0221e402;
  }
  else {
    bVar1 = DAT_0221e405;
    bVar2 = DAT_0221e403;
  }
  if (uVar4 == uVar7) {
    unaff_r5 = (uint)DAT_0221e403;
  }
  uVar5 = (uint)bVar2 + (uint)bVar1;
  if (uVar4 != uVar7) {
    unaff_r5 = uVar7;
  }
  if ((int)unaff_r5 < (int)uVar5) {
    puVar6 = &DAT_0221d438 + unaff_r5 * 0x1f8;
    do {
      if ((puVar6[0x82] == 0x00) && (*(ushort *)(puVar6 + 0xa0) < uVar3)) {
        uVar3 = (uint)*(ushort *)(puVar6 + 0xa0);
      }
      unaff_r5 = unaff_r5 + 1;
      puVar6 = puVar6 + 0x1f8;
    } while ((int)unaff_r5 < (int)uVar5);
  }
  if (uVar4 != uVar7) {
    uVar7 = (uint)DAT_0221e403;
  }
  if (uVar7 < uVar5) {
    puVar6 = &DAT_0221d438 + uVar7 * 0x1f8;
    do {
      if (((puVar6[0x82] == 0x00) &&
          (uVar3 >> 1 <= (uint)*(ushort *)(puVar6 + 0x9e))) &&
         ((uint)*(ushort *)(puVar6 + 0x9e) <= uVar3 * 2)) {
        return 1;
      }
      uVar7 = uVar7 + 1;
      puVar6 = puVar6 + 0x1f8;
    } while ((int)uVar7 < (int)uVar5);
  }
  return 0;
}
