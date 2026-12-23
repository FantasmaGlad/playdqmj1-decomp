#pragma pseudocode raw

void FUN_02050d7c(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  
  puVar5 = &DAT_0216ed22;
  puVar4 = &DAT_0216e398;
  iVar3 = 4;
  do {
    uVar1 = *puVar5;
    uVar2 = puVar5[1];
    puVar5 = puVar5 + 2;
    *puVar4 = uVar1;
    puVar4[1] = uVar2;
    puVar4 = puVar4 + 2;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  DAT_0216e3a8 = *DAT_0216e350;
  DAT_0216e3aa = DAT_0216e350[1];
  DAT_0216e3ac = DAT_0216e350[2];
  DAT_0216e3ae = *DAT_0216e34c;
  DAT_0216e3b0 = DAT_0216e34c[1];
  DAT_0216e3b2 = DAT_0216e34c[2];
  DAT_0216e3b4 = DAT_0216e34c[3];
  return;
}
