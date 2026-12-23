#pragma pseudocode raw

void FUN_0204b720(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  short *psVar4;
  int iVar5;
  undefined2 *puVar6;
  
  puVar3 = (undefined2 *)FUN_02041998();
  puVar6 = &DAT_0216ed22;
  iVar5 = 4;
  do {
    uVar1 = *puVar3;
    uVar2 = puVar3[1];
    puVar3 = puVar3 + 2;
    iVar5 = iVar5 + -1;
    *puVar6 = uVar1;
    puVar6[1] = uVar2;
    puVar6 = puVar6 + 2;
  } while (iVar5 != 0);
  DAT_0216e350 = FUN_02048cfc();
  DAT_0216e34c = (undefined2 *)FUN_02042768();
  if ((int)(_DAT_027fffa8 & 0x8000) >> 0xf != 0) {
    DAT_0216ed24 = 0;
    DAT_0216ed22 = 0;
    DAT_0216ed28 = 0;
    *(undefined1 *)(DAT_0216e350 + 4) = 0;
    *DAT_0216e34c = 0;
    DAT_0216e34c[1] = 0;
    return;
  }
  iVar5 = FUN_0204b800();
  if (iVar5 != 1) {
    return;
  }
  psVar4 = (short *)FUN_0204b814();
  if (*psVar4 != 0) {
    return;
  }
  iVar5 = FUN_0204b814();
  if (*(short *)(iVar5 + 2) == 0) {
    DAT_0216e34c = (undefined2 *)FUN_02042768();
    return;
  }
  return;
}
