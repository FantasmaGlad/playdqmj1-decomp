#pragma pseudocode raw

uint FUN_02038f70(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (((param_1 != 0) && (iVar1 = FUN_02038994(param_1,param_3), iVar1 != 0)) &&
     (uVar2 = (uint)(param_4 == 0), param_4 != 0)) {
    uVar2 = FUN_02038d24(param_2);
  }
  return uVar2;
}
