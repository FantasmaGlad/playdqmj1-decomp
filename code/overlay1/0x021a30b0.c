#pragma pseudocode raw

void FUN_021a30b0(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint unaff_r7;
  int iVar6;
  int iVar7;
  uint unaff_r9;
  uint *puVar8;
  bool bVar9;
  
  iVar7 = 0;
  bVar9 = (DAT_0221e409 & 4) == DAT_0221e402;
  uVar3 = (uint)DAT_0221e408;
  if (bVar9) {
    unaff_r7 = (uint)DAT_0221e404;
  }
  if (!bVar9) {
    unaff_r7 = (uint)DAT_0221e405;
  }
  uVar5 = DAT_0221e409 & 4;
  (&DAT_0221d2c0)[uVar3 * 8] = (&DAT_0221d2c0)[uVar3 * 8] & 0xc0;
  iVar6 = uVar5 + unaff_r7;
  (&DAT_0221d2bc)[uVar3 * 2] = (&DAT_0221d2bc)[uVar3 * 2] & 0xfffffffe;
  if ((int)uVar5 < iVar6) {
    puVar4 = &DAT_0221d438 + uVar5 * 0x1f8;
    puVar8 = &DAT_0221d2bc + uVar5 * 2;
    do {
      cVar1 = puVar4[0x82];
      *(byte *)(puVar8 + 1) = (byte)puVar8[1] & 0xc0 | 6;
      if ((cVar1 != 0x01) && (iVar2 = FUN_021a89ac(unaff_r9), iVar2 != 0)) {
        *puVar8 = *puVar8 & 0xfffffffe | 1;
        FUN_021a8b74(unaff_r9);
        unaff_r9 = uVar5 & 0xff;
        iVar7 = iVar7 + 1;
      }
      uVar5 = uVar5 + 1;
      puVar8 = puVar8 + 2;
      puVar4 = puVar4 + 0x1f8;
    } while ((int)uVar5 < iVar6);
  }
  DAT_0221e42a = 1;
  DAT_0221e424 = 1;
  DAT_0221e42c = 2;
  DAT_0221e426 = 2;
  if (iVar7 < 2) {
    DAT_0221e428 = 0xb7;
    FUN_020361e4(0,unaff_r9);
  }
  else {
    DAT_0221e428 = 0xb8;
    FUN_020361e4(1,DAT_0221e409);
  }
  DAT_0221e42e = 0x19;
  return;
}
