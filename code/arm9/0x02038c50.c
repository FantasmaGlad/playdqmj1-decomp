#pragma pseudocode raw

void FUN_02038c50(undefined4 param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    FUN_02038a18(param_1,0,2,1);
  }
  else if (param_2 == 2) {
    FUN_02038a18(param_1,1,2,1);
  }
  else if (param_2 == 3) {
    FUN_02038a18(param_1,1,3,1);
  }
  do {
    iVar1 = FUN_02038ae0(param_1);
  } while (iVar1 == 0);
  return;
}
