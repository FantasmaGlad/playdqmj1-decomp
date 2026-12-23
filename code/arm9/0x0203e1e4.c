#pragma pseudocode raw

undefined4 FUN_0203e1e4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if ((param_1 != 0xff) && (iVar1 = FUN_0205429c(), param_1 != iVar1)) {
    FUN_02054284(param_1);
    uVar2 = 1;
  }
  return uVar2;
}
