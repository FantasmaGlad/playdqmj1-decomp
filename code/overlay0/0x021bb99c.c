#pragma pseudocode raw

int FUN_021bb99c(int param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (param_3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = param_1 + 0xb8;
  }
  uStack_1c = param_4;
  iVar1 = FUN_021b4594(param_2,iVar3);
  if (iVar1 == 1) {
    *param_2 = local_28;
    param_2[1] = uStack_24;
    param_2[2] = uStack_20;
  }
  if ((iVar1 == 0) && (iVar2 = FUN_021bd5b0(param_2,param_1 + 0x70), iVar2 != 0)
     ) {
    iVar1 = 2;
  }
  if ((iVar1 == 0) && (iVar1 = FUN_021bb09c(param_2,iVar3), iVar1 == 1)) {
    *param_2 = local_28;
    param_2[1] = uStack_24;
    param_2[2] = uStack_20;
  }
  if ((iVar1 == 0) && (iVar1 = FUN_021afc14(param_2,iVar3), iVar1 == 1)) {
    *param_2 = local_28;
    param_2[1] = uStack_24;
    param_2[2] = uStack_20;
  }
  if (iVar1 == 0) {
    if ((*(byte *)(param_1 + 0x106) & 1) == 0) {
      iVar3 = FUN_021b2e5c(param_2,param_1 + 0x1ac,&local_28,param_3);
    }
    else {
      iVar3 = FUN_021b2398(param_2,param_1 + 0x1ac);
    }
    if (iVar3 == 0) {
      if ((param_3 == 0) ||
         (iVar3 = FUN_021b42b4(param_2,param_1 + 0x70,param_1 + 0x1ac,&local_28)
         , iVar3 == 0)) {
        iVar1 = 2;
      }
      else {
        iVar1 = 1;
        *param_2 = local_28;
        param_2[1] = uStack_24;
        param_2[2] = uStack_20;
      }
    }
    else {
      *param_2 = local_28;
      param_2[1] = uStack_24;
      param_2[2] = uStack_20;
    }
  }
  return iVar1;
}
