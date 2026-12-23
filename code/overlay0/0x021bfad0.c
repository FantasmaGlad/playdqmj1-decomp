#pragma pseudocode raw

int FUN_021bfad0(undefined4 param_1,undefined4 param_2,undefined4 param_3,
                undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  
  iVar2 = 0;
  uStack_14 = param_4;
  iVar1 = FUN_021bf6b0();
  if (iVar1 != 0) {
    FUN_021bf82c(iVar1,param_2);
    FUN_021bf87c(iVar1,param_2);
    if ((*(char *)(iVar1 + 0x230) == 0x00) &&
       (iVar2 = FUN_021b1428(iVar1 + 0x70,iVar1 + 0x1ac,&local_20), iVar2 != 0))
    {
      FUN_021bf804(iVar1,local_20,local_1c,local_18);
    }
    iVar2 = iVar1 + 0x70;
  }
  return iVar2;
}
