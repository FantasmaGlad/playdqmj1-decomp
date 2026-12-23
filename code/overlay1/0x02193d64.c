#pragma pseudocode raw

void FUN_02193d64(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint unaff_r8;
  uint *puVar6;
  undefined1 *puVar7;
  bool bVar8;
  
  iVar5 = 0;
  uVar3 = DAT_0221e409 & 4;
  bVar8 = uVar3 == DAT_0221e402;
  if (bVar8) {
    uVar3 = (uint)DAT_0221e404;
  }
  if (!bVar8) {
    uVar3 = (uint)DAT_0221e405;
  }
  uVar4 = DAT_0221e409 & 4;
  uVar3 = uVar4 + uVar3;
  if (uVar4 < uVar3) {
    puVar7 = &DAT_0221d438 + uVar4 * 0x1f8;
    puVar6 = &DAT_0221d2bc + uVar4 * 2;
    do {
      cVar1 = puVar7[0x82];
      *(byte *)(puVar6 + 1) = (byte)puVar6[1] & 0xc0 | 6;
      if ((cVar1 != 0x01) && (iVar2 = FUN_021a89ac(uVar4 & 0xff), iVar2 != 0))
      {
        *puVar6 = *puVar6 & 0xfffffffe | 1;
        FUN_021a8b74(uVar4 & 0xff);
        unaff_r8 = uVar4 & 0xff;
        iVar5 = iVar5 + 1;
      }
      uVar4 = uVar4 + 1;
      puVar6 = puVar6 + 2;
      puVar7 = puVar7 + 0x1f8;
    } while ((int)uVar4 < (int)uVar3);
  }
  DAT_0221e42a = 1;
  DAT_0221e424 = 1;
  DAT_0221e42c = 2;
  DAT_0221e426 = 2;
  if (iVar5 < 2) {
    DAT_0221e428 = 0xb7;
    FUN_020361e4(0,unaff_r8);
  }
  else {
    DAT_0221e428 = 0xb8;
    FUN_020361e4(1,DAT_0221e409);
  }
  DAT_0221e42e = 0x19;
  return;
}
