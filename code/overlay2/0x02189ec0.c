#pragma pseudocode raw

void FUN_02189ec0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  
  iVar1 = DAT_021fa3e8;
  if ((param_1 == 0) || (param_2 != 0x1838)) {
    DAT_021fbe88 = 0;
    DAT_021fbea0 = 0x4a;
    return;
  }
  puVar4 = &DAT_0208bca8;
  iVar3 = 0;
  do {
    iVar2 = iVar1 + iVar3 * 4;
    iVar3 = iVar3 + 1;
    puVar4[0x4d1] = (char)*(undefined2 *)(iVar2 + 4);
    *(undefined2 *)(puVar4 + 0x4d2) = *(undefined2 *)(iVar2 + 6);
    puVar4 = puVar4 + 0x4d8;
  } while (iVar3 < 5);
  DAT_021fbea0 = 0x48;
  DAT_021fbe88 = 1;
  return;
}
