#pragma pseudocode raw

void FUN_021c80ac(undefined1 param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  bool bVar5;
  bool bVar6;
  
  puVar4 = &DAT_0221d0c4;
  iVar2 = 0;
  DAT_0221d0c4 = 0;
  DAT_0221d0c8 = 1;
  DAT_0221d0cc = 0;
  DAT_0221d0cd = 0x0c;
  DAT_0221d0ce = 0x00;
  DAT_0221d0cf = -0x1d;
  DAT_0221d0d0 = 0;
  DAT_0221d0d1 = 0;
  DAT_0221d0d2 = 0;
  DAT_0221d0d3 = 0;
  DAT_0221d0d4 = 0;
  DAT_0221d0d8 = 0;
  DAT_0221d0dc = 0;
  DAT_0221d0e0 = 0;
  DAT_0221d0e1 = -1;
  DAT_0221d0e2 = -1;
  DAT_0221d0e3 = 0;
  DAT_0221d0c5 = param_1;
  do {
    puVar4[0x20] = 0;
    iVar2 = iVar2 + 1;
    puVar4[0x23] = 0;
    puVar4 = puVar4 + 1;
  } while (iVar2 < 3);
  uVar3 = 0;
  DAT_0221d0ea = 0;
  DAT_0221d0eb = 0;
  DAT_0221d0ec = 0;
  bVar5 = DAT_0221d0cd == 0x00;
  cVar1 = DAT_0221d0cd;
  if (bVar5) {
    cVar1 = DAT_0221d0ce;
  }
  bVar6 = bVar5 && cVar1 == 0x00;
  if (bVar5 && cVar1 == 0x00) {
    bVar6 = DAT_0221d0cf == 0x00;
  }
  if (!bVar6) {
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
