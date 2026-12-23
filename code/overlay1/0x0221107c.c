#pragma pseudocode raw

undefined4 FUN_0221107c(void)

{
  byte bVar2;
  byte bVar1;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  undefined1 *puVar6;
  uint uVar7;
  
  uVar7 = DAT_0221e46a & 4;
  if (uVar7 == DAT_0221e402) {
    bVar1 = DAT_0221e404;
    bVar2 = DAT_0221e402;
  }
  else {
    bVar1 = DAT_0221e405;
    bVar2 = DAT_0221e403;
  }
  if (uVar7 < (uint)bVar2 + (uint)bVar1) {
    puVar6 = &DAT_0221d438 + uVar7 * 0x1f8;
    do {
      if ((puVar6[0x82] == 0x00) &&
         (uVar3 = *(ushort *)(puVar6 + 0x98), uVar4 = *(ushort *)(puVar6 + 0x96)
         , iVar5 = FUN_02211740(DAT_0221e46b,DAT_0221e46a,uVar7 & 0xff),
         iVar5 < (int)(((uint)uVar3 - (uint)uVar4) * 0x10000) >> 0x10)) {
        return 1;
      }
      uVar7 = uVar7 + 1;
      puVar6 = puVar6 + 0x1f8;
    } while ((int)uVar7 < (int)((uint)bVar2 + (uint)bVar1));
  }
  return 0;
}
