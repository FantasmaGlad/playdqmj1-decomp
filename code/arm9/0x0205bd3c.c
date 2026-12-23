#pragma pseudocode raw

undefined4 FUN_0205bd3c(undefined4 param_1)

{
  int iVar1;
  undefined4 local_8 [2];
  
  local_8[0] = 0;
  iVar1 = FUN_0205b2fc(param_1,local_8,4);
  if (iVar1 == 0) {
    DAT_0217d748 = 1;
    return 0;
  }
  DAT_0217d748 = 0;
  return 1;
}
