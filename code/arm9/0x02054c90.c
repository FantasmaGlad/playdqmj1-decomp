#pragma pseudocode raw

bool FUN_02054c90(undefined4 param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  int iVar1;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  local_10 = param_1;
  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  iVar1 = FUN_021acb50(param_1);
  if (iVar1 != 0) {
    FUN_0204249c(&local_10,1);
  }
  return iVar1 != 0;
}
