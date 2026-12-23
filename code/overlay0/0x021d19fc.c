#pragma pseudocode raw

void FUN_021d19fc(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  puVar1 = DAT_0220fc00;
  puVar7 = &DAT_0208f850;
  iVar6 = 0x19;
  puVar8 = DAT_0220fc00;
  do {
    uVar2 = *puVar8;
    uVar3 = puVar8[1];
    uVar4 = puVar8[2];
    uVar5 = puVar8[3];
    puVar8 = puVar8 + 4;
    *puVar7 = uVar2;
    puVar7[1] = uVar3;
    puVar7[2] = uVar4;
    puVar7[3] = uVar5;
    puVar7 = puVar7 + 4;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  *puVar7 = *puVar8;
  FUN_0203af20(*(undefined2 *)(puVar1 + 3));
  iVar6 = 0;
  do {
    if (*(char *)((int)DAT_0220fc00 + iVar6 + 0xa0) != 0x00) {
      FUN_0203b060();
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 < 3);
  DAT_02099f31 = 1;
  DAT_02099f32 = 0;
  DAT_02099f30 = 1;
  return;
}
