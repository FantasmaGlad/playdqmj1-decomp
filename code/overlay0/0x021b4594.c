#pragma pseudocode raw

undefined4
FUN_021b4594(undefined4 param_1,int param_2,undefined4 *param_3,
            undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 auStack_24 [12];
  undefined4 uStack_18;
  
  uVar2 = 0;
  if ((DAT_02201730 != 0) &&
     (uStack_18 = param_4,
     iVar1 = FUN_021b4328(param_1,*(undefined4 *)(DAT_02201730 + 400),auStack_24
                         ), iVar1 != 0)) {
    if (param_2 == 0) {
      uVar2 = 2;
    }
    else {
      FUN_021b43e8(param_1,auStack_24,param_2,&local_30);
      *param_3 = local_30;
      param_3[1] = uStack_2c;
      param_3[2] = uStack_28;
      uVar2 = 1;
    }
  }
  return uVar2;
}
