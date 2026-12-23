#pragma pseudocode raw

bool FUN_021e237c(int param_1)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  
  bVar2 = DAT_0221ea40 == 0;
  iVar1 = param_1;
  if (bVar2) {
    iVar1 = DAT_0221ea44;
  }
  bVar3 = bVar2 && iVar1 == 0;
  if (bVar2 && iVar1 == 0) {
    bVar3 = DAT_0221ea3c == 0;
  }
  if (DAT_0221ea40 != 0) {
    FUN_020417a0(param_1);
    DAT_0221ea40 = 0;
  }
  if (DAT_0221ea44 != 0) {
    FUN_020417a0(param_1);
    DAT_0221ea44 = 0;
  }
  if (DAT_0221ea3c != 0) {
    FUN_020417a0(param_1);
    DAT_0221ea3c = 0;
  }
  return !bVar3;
}
