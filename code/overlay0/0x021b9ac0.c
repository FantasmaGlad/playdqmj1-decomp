#pragma pseudocode raw

undefined4 FUN_021b9ac0(int param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = FUN_021b9904();
  if (iVar2 == 0) {
    return 0;
  }
  cVar1 = *(char *)(param_1 + 0x255);
  if (cVar1 != 0x00) {
    if (cVar1 == 0x01) {
      FUN_021b991c(param_1);
      return 0;
    }
    if (cVar1 == 0x02) {
      FUN_021b9a38(param_1);
      return 0;
    }
  }
  FUN_021b9a7c(param_1);
  return 0;
}
