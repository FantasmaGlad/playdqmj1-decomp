#pragma pseudocode raw

undefined4
FUN_021c01e0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  uVar2 = 0xffffffff;
  iVar1 = FUN_021bea34(param_2,&local_20);
  if (iVar1 != 0) {
    uVar2 = FUN_021bea68(param_2);
    uVar2 = FUN_021c00f4(param_1,local_20,local_1c,local_18,uVar2,param_3);
  }
  return uVar2;
}
