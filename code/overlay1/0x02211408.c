#pragma pseudocode raw

undefined4 FUN_02211408(void)

{
  byte bVar2;
  byte bVar1;
  uint uVar3;
  int iVar4;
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
        uVar3 = FUN_020489b4(DAT_0221e46b);
        if ((uVar3 & 1) == 0) {
          iVar4 = FUN_02188824(DAT_0221e46a,uVar6 & 0xff,DAT_0221e46b);
        }
        else {
          iVar4 = FUN_02187f1c(DAT_0221e46a,uVar6 & 0xff);
        }
        if ((int)(uint)*(ushort *)(puVar5 + 0x96) <= iVar4) {
          return 1;
        }
      }
      uVar6 = uVar6 + 1;
      puVar5 = puVar5 + 0x1f8;
    } while ((int)uVar6 < (int)((uint)bVar2 + (uint)bVar1));
  }
  return 0;
}
