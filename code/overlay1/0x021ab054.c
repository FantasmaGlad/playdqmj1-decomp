#pragma pseudocode raw

void FUN_021ab054(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  uint uVar6;
  
  puVar3 = &DAT_02099e04;
  iVar2 = 0;
  uVar6 = (uint)DAT_02099f30;
  if (uVar6 != 0) {
    puVar4 = &DAT_0221ba98;
    puVar5 = &DAT_0221ba9c;
    do {
      uVar1 = puVar3[0x12e];
      iVar2 = iVar2 + 1;
      *puVar4 = uVar1;
      *puVar5 = uVar1;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    } while (iVar2 < (int)uVar6);
  }
  DAT_0221ba96 = 0xff;
  DAT_0221ba95 = 0xff;
  return;
}
