#pragma pseudocode raw

void FUN_0205244c(undefined1 *param_1,int param_2,int param_3)

{
  short sVar1;
  undefined4 uVar2;
  
  if (param_2 == 8 && param_3 == 0) {
    FUN_02043480(*param_1,param_1[1],param_1[2],param_1[3]);
    return;
  }
  uVar2 = FUN_020537ec(param_2,param_3);
  sVar1 = *(short *)(param_1 + 6);
  if (*(short *)(param_1 + 6) == 0) {
    sVar1 = FUN_02046ec8(uVar2,param_1[2]);
  }
  DAT_0216ee4e = sVar1;
  if (DAT_0216ee4e == 0) {
    return;
  }
  FUN_020432c4(*param_1,param_1[1],param_1[2],param_1[3]);
  if (8 < param_2) {
    if (param_2 == 0x85) {
      FUN_02046f98(1);
      FUN_02043b5c(uVar2,param_1[2],param_1[3],*(undefined2 *)(param_1 + 4));
      FUN_02046f98(0);
      return;
    }
    goto switchD_020524dc_default;
  }
  switch(param_2) {
  case 0:
    break;
  case 1:
    break;
  case 2:
    break;
  case 3:
    break;
  case 4:
    goto LAB_02052514;
  case 5:
    goto LAB_02052514;
  case 6:
    goto LAB_02052514;
  case 7:
    break;
  case 8:
LAB_02052514:
    FUN_02043808(0,param_2,param_3,param_1[2]);
    return;
  }
switchD_020524dc_default:
  FUN_02043b5c(uVar2,param_1[2],param_1[3],*(undefined2 *)(param_1 + 4));
  return;
}
