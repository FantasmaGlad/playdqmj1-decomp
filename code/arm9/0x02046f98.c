#pragma pseudocode raw

void FUN_02046f98(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_02046fb8();
  *(bool *)(iVar1 + 0x40) = param_1 != 0;
  return;
}
