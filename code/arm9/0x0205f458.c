#pragma pseudocode raw

void FUN_0205f458(int param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  FUN_02052e50(0x19,0x89,0x2b,0,0,param_4);
  FUN_0205f1f4();
  if (param_1 == 0) {
    FUN_02054f10(DAT_02180dfc);
    return;
  }
  DAT_02180aa0 = DAT_02180aa0 + 1 & 1;
  iVar4 = (int)(char)DAT_02180aa0;
  iVar1 = FUN_0204b868(param_1 - 1U & 0xff);
  puVar7 = &DAT_0208f850 + iVar1 * 0x65;
  puVar8 = (undefined4 *)(&DAT_02180aac + iVar4 * 0x194);
  iVar1 = 0x19;
  do {
    uVar2 = *puVar7;
    uVar3 = puVar7[1];
    uVar5 = puVar7[2];
    uVar6 = puVar7[3];
    puVar7 = puVar7 + 4;
    *puVar8 = uVar2;
    puVar8[1] = uVar3;
    puVar8[2] = uVar5;
    puVar8[3] = uVar6;
    puVar8 = puVar8 + 4;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  *puVar8 = *puVar7;
  FUN_02054f10(&DAT_02180aac + iVar4 * 0x194);
  return;
}
