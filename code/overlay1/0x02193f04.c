#pragma pseudocode raw

void FUN_02193f04(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  undefined1 *puVar6;
  bool bVar7;
  
  uVar3 = DAT_0221e409 & 4;
  bVar7 = uVar3 == DAT_0221e402;
  if (bVar7) {
    uVar3 = (uint)DAT_0221e404;
  }
  if (!bVar7) {
    uVar3 = (uint)DAT_0221e405;
  }
  uVar4 = DAT_0221e409 & 4;
  uVar3 = uVar4 + uVar3;
  if (uVar4 < uVar3) {
    puVar6 = &DAT_0221d438 + uVar4 * 0x1f8;
    puVar5 = &DAT_0221d2bc + uVar4 * 2;
    do {
      cVar1 = puVar6[0x82];
      *(byte *)(puVar5 + 1) = (byte)puVar5[1] & 0xc0 | 6;
      if ((cVar1 != 0x01) && (iVar2 = FUN_021a8dbc(uVar4 & 0xff), iVar2 != 0))
      {
        *puVar5 = *puVar5 & 0xfffffffe | 1;
      }
      uVar4 = uVar4 + 1;
      puVar5 = puVar5 + 2;
      puVar6 = puVar6 + 0x1f8;
    } while ((int)uVar4 < (int)uVar3);
  }
  DAT_0221e42a = 1;
  DAT_0221e424 = 1;
  DAT_0221e42c = 2;
  DAT_0221e426 = 2;
  DAT_0221e428 = 0xba;
  FUN_020361e4(1,DAT_0221e409);
  DAT_0221e42e = 0x19;
  return;
}
