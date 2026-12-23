#pragma pseudocode raw

bool FUN_0221134c(void)

{
  byte bVar2;
  byte bVar1;
  uint uVar3;
  int iVar4;
  undefined1 *puVar5;
  
  uVar3 = DAT_0221e46a & 4;
  if (uVar3 == DAT_0221e402) {
    bVar1 = DAT_0221e404;
    bVar2 = DAT_0221e402;
  }
  else {
    bVar1 = DAT_0221e405;
    bVar2 = DAT_0221e403;
  }
  iVar4 = 0;
  if (uVar3 < (uint)bVar2 + (uint)bVar1) {
    puVar5 = &DAT_0221d438 + uVar3 * 0x1f8;
    do {
      if ((puVar5[0x82] == 0x00) &&
         ((int)(uint)*(ushort *)(puVar5 + 0x96) <=
          (int)((uint)*(ushort *)(puVar5 + 0x98) -
               ((int)(uint)*(ushort *)(puVar5 + 0x98) >> 2)))) {
        iVar4 = iVar4 + 1;
      }
      uVar3 = uVar3 + 1;
      puVar5 = puVar5 + 0x1f8;
    } while ((int)uVar3 < (int)((uint)bVar2 + (uint)bVar1));
  }
  return 1 < iVar4;
}
