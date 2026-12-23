#pragma pseudocode raw

void FUN_021a3a44(void)

{
  char *pcVar1;
  int iVar2;
  undefined1 *puVar3;
  uint unaff_r4;
  int iVar4;
  uint uVar5;
  bool bVar6;
  
  iVar2 = 0;
  uVar5 = (uint)DAT_0221e408;
  bVar6 = (DAT_0221e408 & 4) == DAT_0221e402;
  if (bVar6) {
    unaff_r4 = (uint)DAT_0221e404;
  }
  iVar4 = (int)uVar5 >> 2;
  if (!bVar6) {
    unaff_r4 = (uint)DAT_0221e405;
  }
  (&DAT_0221e441)[iVar4] = (&DAT_0221e441)[iVar4] | 0x20;
  iVar4 = (uVar5 & 4) + unaff_r4;
  uVar5 = DAT_0221e408 & 4;
  if ((int)uVar5 < iVar4) {
    puVar3 = &DAT_0221d438 + uVar5 * 0x1f8;
    do {
      pcVar1 = puVar3 + 0x82;
      uVar5 = uVar5 + 1;
      puVar3 = puVar3 + 0x1f8;
      if (*pcVar1 == 0x00) {
        iVar2 = iVar2 + 1;
      }
    } while ((int)uVar5 < iVar4);
  }
  DAT_0221e42a = 1;
  DAT_0221e424 = 1;
  DAT_0221e42c = 2;
  DAT_0221e426 = 2;
  if (iVar2 < 2) {
    DAT_0221e428 = 199;
    DAT_0221e42e = 199;
    FUN_02036304(DAT_0221e408);
    return;
  }
  DAT_0221e428 = 200;
  DAT_0221e42e = 200;
  FUN_02036304(DAT_0221e408);
  return;
}
