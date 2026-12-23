#pragma pseudocode raw

undefined4 FUN_02205c4c(void)

{
  byte bVar2;
  byte bVar1;
  uint uVar3;
  undefined1 *puVar4;
  uint uVar5;
  
  uVar3 = DAT_0221e46a & 4;
  if (uVar3 == DAT_0221e402) {
    bVar1 = DAT_0221e405;
    bVar2 = DAT_0221e403;
  }
  else {
    bVar1 = DAT_0221e404;
    bVar2 = DAT_0221e402;
  }
  uVar5 = (uint)DAT_0221e402;
  if (uVar3 == uVar5) {
    uVar5 = (uint)DAT_0221e403;
  }
  if (uVar5 < (uint)bVar2 + (uint)bVar1) {
    puVar4 = &DAT_0221d438 + uVar5 * 0x1f8;
    do {
      if ((puVar4[0x82] == 0x00) &&
         ((int)(short)(((uint)*(ushort *)
                               (&DAT_0221d4da + (uint)DAT_0221e46a * 0x1f8) *
                       0x28) / 100) < (int)(uint)*(ushort *)(puVar4 + 0xa2))) {
        return 0;
      }
      uVar5 = uVar5 + 1;
      puVar4 = puVar4 + 0x1f8;
    } while ((int)uVar5 < (int)((uint)bVar2 + (uint)bVar1));
  }
  return 1;
}
