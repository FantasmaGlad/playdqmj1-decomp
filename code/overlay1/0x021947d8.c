#pragma pseudocode raw

void FUN_021947d8(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  undefined1 *puVar6;
  byte local_10 [16];
  
  pbVar5 = local_10;
  puVar6 = &DAT_02218dbc;
  iVar4 = 5;
  do {
    uVar1 = *puVar6;
    uVar2 = puVar6[1];
    puVar6 = puVar6 + 2;
    *pbVar5 = uVar1;
    pbVar5[1] = uVar2;
    pbVar5 = pbVar5 + 2;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  (&DAT_0221d62b)[(uint)DAT_0221e408 * 0x1f8] =
       (&DAT_0221d62b)[(uint)DAT_0221e408 * 0x1f8] | 0xc;
  uVar3 = FUN_02035830();
  (&DAT_0221d62b)[(uint)DAT_0221e408 * 0x1f8] =
       (&DAT_0221d62b)[(uint)DAT_0221e408 * 0x1f8] & 0xcf |
       (local_10[uVar3 % 10] & 3) << 4;
  DAT_0221e57a = 5;
  return;
}
