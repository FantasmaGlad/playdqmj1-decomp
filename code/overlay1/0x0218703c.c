#pragma pseudocode raw

void FUN_0218703c(undefined4 param_1,undefined4 param_2,uint param_3)

{
  char *pcVar1;
  byte bVar2;
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  
  iVar6 = 0;
  bVar7 = (DAT_0221e408 & 4) == DAT_0221e402;
  if (bVar7) {
    param_3 = (uint)DAT_0221e404;
  }
  if (!bVar7) {
    param_3 = (uint)DAT_0221e405;
  }
  iVar5 = (DAT_0221e408 & 4) + param_3;
  uVar4 = DAT_0221e409 & 4;
  if ((int)uVar4 < iVar5) {
    puVar3 = &DAT_0221d438 + uVar4 * 0x1f8;
    do {
      pcVar1 = puVar3 + 0x82;
      uVar4 = uVar4 + 1;
      puVar3 = puVar3 + 0x1f8;
      if (*pcVar1 == 0x01) {
        iVar6 = iVar6 + 1;
      }
    } while ((int)uVar4 < iVar5);
  }
  bVar2 = FUN_02035830();
  iVar5 = (uint)DAT_0221e408 * 0x1f8;
  (&DAT_0221d62b)[iVar5] = (&DAT_0221d62b)[iVar5] & 0xfd | (bVar2 & 1) << 1;
  if (iVar6 < 1) {
    (&DAT_0221d62b)[iVar5] = (&DAT_0221d62b)[iVar5] & 0xfd;
  }
  return;
}
