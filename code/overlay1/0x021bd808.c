#pragma pseudocode raw

void FUN_021bd808(undefined4 param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  undefined2 local_610 [256];
  undefined2 local_410 [256];
  undefined2 local_210 [256];
  undefined4 uStack_10;
  
  puVar4 = local_610;
  uStack_10 = param_4;
  FUN_0203589c(DAT_0221e408,0);
  FUN_02043d40(0,4,DAT_0221e40a,0x10);
  FUN_0203589c(DAT_0221e409,0x20);
  switch(param_1) {
  case 0:
    break;
  case 1:
    puVar5 = &DAT_02219ac4;
    iVar3 = 0x80;
    do {
      uVar1 = *puVar5;
      uVar2 = puVar5[1];
      puVar5 = puVar5 + 2;
      *puVar4 = uVar1;
      puVar4[1] = uVar2;
      puVar4 = puVar4 + 2;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    FUN_02036304(DAT_0221e408);
    FUN_020361e4(0,DAT_0221e409);
    FUN_02067994(DAT_0221e40a);
    FUN_02035d04(1,2,local_610[DAT_0221e40a],2);
    FUN_021c39b8(6,DAT_0221e408);
    break;
  case 2:
    FUN_02036304(DAT_0221e408);
    FUN_020361e4(0,DAT_0221e409);
    FUN_02067994(DAT_0221e40a);
    FUN_02035d04(1,2,0x1ed,2);
    FUN_021c39b8(6,DAT_0221e408);
    return;
  case 3:
    FUN_02036304(DAT_0221e408);
    FUN_02067994(DAT_0221e40a);
    FUN_02035d04(1,2,0x1e9,2);
    FUN_021c39b8(6,DAT_0221e408);
    return;
  case 4:
    FUN_02036304(DAT_0221e408);
    FUN_020361e4(0,DAT_0221e409);
    FUN_02067994(DAT_0221e40a);
    FUN_02035d04(1,2,0x1ec,2);
    FUN_021c39b8(6,DAT_0221e408);
    return;
  case 5:
    puVar5 = &DAT_022196c4;
    puVar4 = local_210;
    iVar3 = 0x80;
    do {
      uVar1 = *puVar5;
      uVar2 = puVar5[1];
      puVar5 = puVar5 + 2;
      *puVar4 = uVar1;
      puVar4[1] = uVar2;
      puVar4 = puVar4 + 2;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    FUN_02036304(DAT_0221e408);
    FUN_020361e4(0,DAT_0221e409);
    FUN_02067994(DAT_0221e40a);
    FUN_02035d04(1,2,local_210[DAT_0221e40a],2);
    FUN_021c39b8(6,DAT_0221e408);
    return;
  case 6:
    puVar5 = &DAT_022198c4;
    puVar4 = local_410;
    iVar3 = 0x80;
    do {
      uVar1 = *puVar5;
      uVar2 = puVar5[1];
      puVar5 = puVar5 + 2;
      *puVar4 = uVar1;
      puVar4[1] = uVar2;
      puVar4 = puVar4 + 2;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    FUN_02036304(DAT_0221e408);
    FUN_020361e4(0,DAT_0221e409);
    FUN_02067994(DAT_0221e40a);
    FUN_02035d04(1,2,local_410[DAT_0221e40a],2);
    FUN_021c39b8(6,DAT_0221e408);
    return;
  case 7:
  }
  return;
}
