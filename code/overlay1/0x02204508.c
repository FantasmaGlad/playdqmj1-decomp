#pragma pseudocode raw

bool FUN_02204508(int param_1)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  
  bVar2 = DAT_0221ea50 == 0;
  iVar1 = param_1;
  if (bVar2) {
    iVar1 = DAT_0221ea4c;
  }
  bVar3 = bVar2 && iVar1 == 0;
  if (bVar2 && iVar1 == 0) {
    bVar3 = DAT_0221ea54 == 0;
  }
  bVar2 = DAT_0221ea48 != 0;
  if (DAT_0221ea50 != 0) {
    FUN_020417a0(param_1);
    DAT_0221ea50 = 0;
  }
  if (DAT_0221ea4c != 0) {
    FUN_020417a0(param_1);
    DAT_0221ea4c = 0;
  }
  if (DAT_0221ea54 != 0) {
    FUN_020417a0(param_1);
    DAT_0221ea54 = 0;
  }
  if (DAT_0221ea48 != 0) {
    FUN_020417a0(param_1);
    DAT_0221ea48 = 0;
  }
  return !bVar3 || bVar2;
}
