#pragma pseudocode raw

void FUN_021d15e8(int param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  
  puVar7 = &DAT_0208f850;
  puVar5 = (undefined4 *)(&DAT_0220f744 + param_1 * 0x194);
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
  FUN_02054f10(&DAT_0220f744 + param_1 * 0x194);
  FUN_02067598((undefined2)DAT_0208f85c);
  FUN_02052e50(0x19,0x8c,4,0,0,param_4);
  return;
}
