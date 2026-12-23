#pragma pseudocode raw

undefined4 FUN_021bedf8(undefined4 param_1)

{
  int iVar1;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  iVar1 = FUN_021be9a0(param_1,&uStack_10);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_021bedac(uStack_10,uStack_c,uStack_8);
  return 1;
}
