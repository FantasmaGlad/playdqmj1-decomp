#pragma pseudocode raw

bool FUN_021af8cc(undefined4 param_1,undefined4 param_2,undefined1 param_3,
                 undefined1 param_4)

{
  int iVar1;
  
  iVar1 = FUN_021aee5c(param_1,param_2,0);
  if (iVar1 == 0) {
    iVar1 = FUN_021aee5c(param_1,param_2,1);
  }
  if (iVar1 != 0) {
    *(undefined1 *)(iVar1 + 0x1f) = param_3;
    *(undefined1 *)(iVar1 + 0x1e) = param_4;
  }
  return iVar1 != 0;
}
