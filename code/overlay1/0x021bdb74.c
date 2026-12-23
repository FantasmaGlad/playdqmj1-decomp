#pragma pseudocode raw

void FUN_021bdb74(void)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined1 *puVar5;
  
  iVar2 = 0;
  do {
    (&DAT_0221e441)[iVar2] = (&DAT_0221e441)[iVar2] & 0x20;
    (&DAT_0221e443)[iVar2] = 0;
    (&DAT_0221e445)[iVar2 * 2] = 0xff;
    (&DAT_0221e446)[iVar2 * 2] = 0xff;
    uVar3 = (uint)DAT_0221e402;
    if (iVar2 == (int)uVar3 >> 2) {
      bVar1 = DAT_0221e404;
    }
    else {
      uVar3 = (uint)DAT_0221e403;
      bVar1 = DAT_0221e405;
    }
    uVar4 = uVar3 + bVar1;
    if (uVar3 < uVar4) {
      puVar5 = &DAT_0221d438 + uVar3 * 0x1f8;
      do {
        uVar3 = uVar3 + 1;
        puVar5[0x1dd] = puVar5[0x1dd] & 0xf9;
        puVar5[0x1eb] = puVar5[0x1eb] & 0x9f;
        puVar5[0x1f2] = puVar5[0x1f2] & 0xaf;
        puVar5 = puVar5 + 0x1f8;
      } while ((int)uVar3 < (int)uVar4);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 2);
  return;
}
