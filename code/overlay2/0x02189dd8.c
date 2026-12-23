#pragma pseudocode raw

void FUN_02189dd8(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  if ((param_1 == 0) || (param_2 != 0xf4 && param_2 != 0x2d4)) {
    DAT_021fbe88 = 0;
    DAT_021fbea0 = 0x4a;
    return;
  }
  if (param_2 == 0x2d4) {
    puVar5 = &DAT_021fa9b8;
    puVar6 = &DAT_021fac8c;
    puVar3 = &DAT_021fac90;
    puVar4 = &DAT_021fa9bc;
    DAT_021fac8c = DAT_021fa9b8;
    iVar1 = 0;
    do {
      FUN_02009750(puVar4,puVar3,0x13);
      FUN_02007c80(puVar3,0x13);
      *(undefined1 *)((int)puVar6 + 0xc2) = *(undefined1 *)((int)puVar5 + 0x23e)
      ;
      iVar2 = iVar1 + 1;
      (&DAT_021fad58)[iVar1] = (&DAT_021fac14)[iVar1];
      puVar3 = puVar3 + 0x13;
      puVar4 = puVar4 + 0x13;
      puVar5 = (undefined4 *)((int)puVar5 + 1);
      puVar6 = (undefined4 *)((int)puVar6 + 1);
      iVar1 = iVar2;
    } while (iVar2 < 10);
  }
  DAT_021fbea0 = 0x47;
  DAT_021fbe88 = 1;
  return;
}
