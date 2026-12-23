#pragma pseudocode raw

bool FUN_021869f0(int param_1)

{
  int iVar1;
  bool bVar2;
  
  bVar2 = DAT_0221ba54 == 0;
  iVar1 = param_1;
  if (bVar2) {
    iVar1 = DAT_0221ba50;
  }
  if (DAT_0221ba54 != 0) {
    FUN_020417a0(param_1);
    DAT_0221ba54 = 0;
  }
  if (DAT_0221ba50 != 0) {
    FUN_020417a0(param_1);
    DAT_0221ba50 = 0;
  }
  return !bVar2 || iVar1 != 0;
}
