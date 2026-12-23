#pragma pseudocode raw

uint FUN_021c2868(uint param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined1 *puVar7;
  byte local_b8 [184];
  
  pbVar6 = local_b8;
  pbVar5 = local_b8;
  puVar7 = &DAT_0221a0c4;
  iVar4 = 0x5a;
  do {
    uVar1 = *puVar7;
    uVar2 = puVar7[1];
    puVar7 = puVar7 + 2;
    *pbVar6 = uVar1;
    pbVar6[1] = uVar2;
    pbVar6 = pbVar6 + 2;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  uVar3 = 0;
  do {
    if (param_1 == *pbVar5) {
      return param_1;
    }
    uVar3 = uVar3 + 1;
    pbVar5 = pbVar5 + 1;
  } while (uVar3 < 0xb4);
  return 0;
}
