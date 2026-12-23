#pragma pseudocode raw

void FUN_021ded04(void)

{
  char *pcVar1;
  char cVar2;
  uint uVar3;
  undefined1 *puVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  bool bVar8;
  
  iVar6 = 0;
  uVar3 = DAT_0221e409 & 4;
  bVar7 = uVar3 == DAT_0221e402;
  if (bVar7) {
    uVar3 = (uint)DAT_0221e404;
  }
  if (!bVar7) {
    uVar3 = (uint)DAT_0221e405;
  }
  uVar5 = DAT_0221e409 & 4;
  uVar3 = uVar5 + uVar3;
  if (uVar5 < uVar3) {
    puVar4 = &DAT_0221d438 + uVar5 * 0x1f8;
    do {
      pcVar1 = puVar4 + 0x82;
      uVar5 = uVar5 + 1;
      puVar4 = puVar4 + 0x1f8;
      if (*pcVar1 == 0x00) {
        iVar6 = iVar6 + 1;
      }
    } while ((int)uVar5 < (int)uVar3);
  }
  DAT_0221d0c4 = 0;
  DAT_0221d0c5 = 0;
  DAT_0221d0c8 = 0;
  DAT_0221d0cc = 0;
  DAT_0221d0cd = 0x00;
  DAT_0221d0ce = 0x00;
  DAT_0221d0cf = -0x27;
  if (iVar6 < 2) {
    DAT_0221d0d0 = 6;
  }
  else {
    DAT_0221d0d0 = 7;
  }
  iVar6 = 0;
  puVar4 = &DAT_0221d0c4;
  DAT_0221d0d1 = 0;
  DAT_0221d0d2 = 0;
  DAT_0221d0d3 = 0;
  DAT_0221d0d4 = 0;
  DAT_0221d0dc = 0;
  DAT_0221d0e0 = 0;
  DAT_0221d0e1 = -1;
  DAT_0221d0e2 = -1;
  DAT_0221d0e3 = 0;
  do {
    puVar4[0x20] = 0;
    iVar6 = iVar6 + 1;
    puVar4[0x23] = 0;
    puVar4 = puVar4 + 1;
  } while (iVar6 < 3);
  uVar3 = 0;
  DAT_0221d0ea = 0;
  DAT_0221d0eb = 0;
  DAT_0221d0ec = 0;
  bVar7 = DAT_0221d0cd == 0x00;
  cVar2 = DAT_0221d0cd;
  if (bVar7) {
    cVar2 = DAT_0221d0ce;
  }
  bVar8 = bVar7 && cVar2 == 0x00;
  if (bVar7 && cVar2 == 0x00) {
    bVar8 = DAT_0221d0cf == 0x00;
  }
  if (!bVar8) {
    DAT_0221d0cc = 1;
  }
  DAT_0221d0c0 = 0;
  do {
    (&DAT_0221d040)[uVar3] = 0;
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x20);
  if (DAT_0221d0e1 != -1) {
    FUN_02042550();
  }
  if (DAT_0221d0e2 != -1) {
    FUN_020425cc();
  }
  FUN_021c7fb0();
  return;
}
