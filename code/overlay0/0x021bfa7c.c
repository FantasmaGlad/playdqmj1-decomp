#pragma pseudocode raw

undefined4 FUN_021bfa7c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_021bf6b0();
  if (iVar1 == 0) {
    return 0x169000;
  }
  uVar2 = FUN_021beb60(param_2);
  uVar2 = FUN_02036d54(iVar1,uVar2,0);
  return uVar2;
}
