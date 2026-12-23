#pragma pseudocode raw

undefined4 FUN_02205a70(void)

{
  byte bVar2;
  byte bVar1;
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  iVar5 = 9999;
  uVar4 = (uint)DAT_0221e402;
  uVar6 = DAT_0221e46a & 4;
  if (uVar6 == DAT_0221e402) {
    bVar1 = DAT_0221e405;
    bVar2 = DAT_0221e403;
  }
  else {
    bVar1 = DAT_0221e404;
    bVar2 = DAT_0221e402;
  }
  if (uVar6 == uVar4) {
    uVar4 = (uint)DAT_0221e403;
  }
  if (uVar4 < (uint)bVar2 + (uint)bVar1) {
    puVar3 = &DAT_0221d438 + uVar4 * 0x1f8;
    do {
      if ((puVar3[0x82] == 0x00) &&
         ((int)(uint)*(ushort *)(puVar3 + 0xa0) < iVar5)) {
        iVar5 = (int)(short)*(ushort *)(puVar3 + 0xa0);
      }
      uVar4 = uVar4 + 1;
      puVar3 = puVar3 + 0x1f8;
    } while ((int)uVar4 < (int)((uint)bVar2 + (uint)bVar1));
  }
  if (((int)(uint)*(ushort *)(&DAT_0221d4d6 + (uint)DAT_0221e46a * 0x1f8) <
       iVar5 >> 1) ||
     (iVar5 * 2 <
      (int)(uint)*(ushort *)(&DAT_0221d4d6 + (uint)DAT_0221e46a * 0x1f8))) {
    return 0;
  }
  return 1;
}
