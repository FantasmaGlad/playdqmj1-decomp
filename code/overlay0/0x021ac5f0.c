#pragma pseudocode raw

bool FUN_021ac5f0(int param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  iVar1 = FUN_021b4594(param_2,param_1 + 0xb8,&local_20);
  if (iVar1 == 1) {
    *param_2 = local_20;
    param_2[1] = uStack_1c;
    param_2[2] = uStack_18;
    iVar1 = 0;
  }
  if ((iVar1 == 0) && (iVar2 = FUN_021bd5b0(param_2,0), iVar2 != 0)) {
    iVar1 = 2;
  }
  if (((iVar1 == 0) && ((param_3 & 1) != 0)) &&
     (iVar2 = FUN_021ac594(param_2), iVar2 != 0)) {
    iVar1 = 2;
  }
  if (iVar1 == 0) {
    iVar2 = FUN_021afc14(param_2,0,0);
    if (iVar2 == 0) {
      iVar2 = FUN_021afa54(param_2,0,0);
      if (iVar2 != 0) {
        iVar1 = 2;
      }
    }
    else {
      iVar1 = 2;
    }
  }
  if (iVar1 == 0) {
    if ((*(byte *)(param_1 + 0x106) & 1) == 0) {
      iVar2 = FUN_021b2e5c(param_2,param_1 + 0x1ac,&local_20,1);
    }
    else {
      iVar2 = FUN_021b2398(param_2,param_1 + 0x1ac);
    }
    if (iVar2 == 0) {
      iVar1 = 3;
    }
    else {
      *param_2 = local_20;
      param_2[1] = uStack_1c;
      param_2[2] = uStack_18;
    }
  }
  return iVar1 == 0;
}
