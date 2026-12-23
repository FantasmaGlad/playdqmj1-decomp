#pragma pseudocode raw

void FUN_02197d8c(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  
  puVar5 = &DAT_0208ea14;
  puVar7 = &DAT_0208e880;
  iVar6 = 0x19;
  do {
    uVar1 = *puVar5;
    uVar2 = puVar5[1];
    uVar3 = puVar5[2];
    uVar4 = puVar5[3];
    puVar5 = puVar5 + 4;
    *puVar7 = uVar1;
    puVar7[1] = uVar2;
    puVar7[2] = uVar3;
    puVar7[3] = uVar4;
    puVar7 = puVar7 + 4;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  *puVar7 = *puVar5;
  return;
}
