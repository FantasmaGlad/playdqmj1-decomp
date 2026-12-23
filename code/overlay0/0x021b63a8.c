#pragma pseudocode raw

undefined4 FUN_021b63a8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == -1) {
    param_1 = (int)DAT_02201754;
  }
  iVar1 = FUN_021ac72c(param_1);
  if ((*(uint *)(iVar1 + 0xc) & 2) != 0) {
    return 1;
  }
  if ((*(uint *)(iVar1 + 0xc) & 4) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 2;
  }
  return uVar2;
}
