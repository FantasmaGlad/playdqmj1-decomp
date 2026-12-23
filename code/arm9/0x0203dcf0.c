#pragma pseudocode raw

int FUN_0203dcf0(int param_1,undefined4 param_2,undefined4 param_3,
                undefined4 param_4)

{
  int iVar1;
  undefined1 local_60 [84];
  undefined4 uStack_c;
  
  iVar1 = (int)DAT_0208bc94;
  if (param_1 == -1) {
    uStack_c = param_4;
    FUN_02008b98(local_60);
    switch(local_60[0]) {
    case 0:
    default:
      param_1 = 0;
      break;
    case 1:
      param_1 = 0;
      break;
    case 2:
      param_1 = 1;
      break;
    case 3:
      param_1 = 4;
      break;
    case 4:
      param_1 = 2;
      break;
    case 5:
      param_1 = 3;
    }
  }
  DAT_0208bc94 = (char)param_1;
  return iVar1;
}
