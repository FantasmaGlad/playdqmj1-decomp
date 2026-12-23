#pragma pseudocode raw

int FUN_021af91c(undefined4 param_1,undefined4 param_2,undefined1 param_3,
                undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = -1;
  iVar1 = FUN_021aee5c(param_1,param_2,0,param_4,param_4);
  if (iVar1 != 0) {
    iVar2 = (int)*(char *)(iVar1 + 0x2d);
    *(undefined1 *)(iVar1 + 0x2d) = param_3;
  }
  return iVar2;
}
