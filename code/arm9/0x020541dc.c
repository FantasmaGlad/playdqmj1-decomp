#pragma pseudocode raw

void FUN_020541dc(undefined4 param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  int iVar1;
  
  if (DAT_0216f428 != 0) {
    FUN_0200d37c(0,DAT_0216f430,param_3,param_4,param_4);
    DAT_0216f428 = 0;
  }
  iVar1 = FUN_02054178(0,*(undefined4 *)(&DAT_02077afc + DAT_0216f42c * 4));
  if (iVar1 == 0) {
    return;
  }
  DAT_0216f428 = 1;
  DAT_0216f430 = *(undefined4 *)(&DAT_02077afc + DAT_0216f42c * 4);
  return;
}
