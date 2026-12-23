#pragma pseudocode raw

void FUN_021972f0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  
  iVar2 = 0;
  puVar3 = &DAT_02099e04;
  do {
    iVar1 = param_1 + iVar2;
    iVar2 = iVar2 + 1;
    *(undefined1 *)(iVar1 + 6) = *puVar3;
    puVar3 = puVar3 + 1;
  } while (iVar2 < 0xb);
  *(char *)(param_1 + 4) = DAT_02099f31;
  *(char *)(param_1 + 5) = DAT_02099f31 - DAT_02099f30;
  DAT_021e38a5 = 0;
  DAT_021e38e7 = 0;
  FUN_02197b08();
  return;
}
