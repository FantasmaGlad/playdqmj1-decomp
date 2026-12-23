#pragma pseudocode raw

undefined4 FUN_02205d80(void)

{
  byte bVar2;
  byte bVar1;
  ushort uVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  
  uVar5 = (uint)DAT_0221e402;
  uVar6 = DAT_0221e46a & 4;
  if (uVar6 == DAT_0221e402) {
    bVar1 = DAT_0221e404;
    bVar2 = DAT_0221e402;
  }
  else {
    bVar1 = DAT_0221e405;
    bVar2 = DAT_0221e403;
  }
  if (uVar6 != uVar5) {
    uVar5 = (uint)DAT_0221e403;
  }
  if (uVar5 < (uint)bVar2 + (uint)bVar1) {
    puVar4 = &DAT_0221d438 + uVar5 * 0x1f8;
    do {
      if (DAT_0221e46a != uVar5) {
        uVar3 = (ushort)(byte)puVar4[0x82];
        bVar7 = uVar3 == 0;
        if (bVar7) {
          uVar3 = *(ushort *)(puVar4 + 0x96);
        }
        if (bVar7 && uVar3 == 1) {
          return 1;
        }
      }
      uVar5 = uVar5 + 1;
      puVar4 = puVar4 + 0x1f8;
    } while ((int)uVar5 < (int)((uint)bVar2 + (uint)bVar1));
  }
  return 0;
}
