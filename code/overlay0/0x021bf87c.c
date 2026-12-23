#pragma pseudocode raw

bool FUN_021bf87c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_021bea08(param_2);
  if (iVar1 < 0x168000) {
    uVar2 = FUN_021beb60();
    FUN_02036c80(param_1,uVar2,1);
  }
  return iVar1 < 0x168000;
}
