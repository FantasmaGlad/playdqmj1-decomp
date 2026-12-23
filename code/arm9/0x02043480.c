#pragma pseudocode raw

void FUN_02043480(int param_1,int param_2,int param_3,int param_4,
                 undefined1 param_5,undefined2 param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = FUN_02046fb8();
  switch(param_5) {
  case 0:
    break;
  case 1:
    break;
  case 2:
    goto LAB_02043510;
  case 3:
LAB_02043510:
    iVar4 = param_2 + param_4 * 2;
    if (param_2 < iVar4) {
      iVar3 = param_2 << 5;
      iVar1 = param_1;
      do {
        for (; iVar1 < param_1 + param_3; iVar1 = iVar1 + 1) {
          *(undefined2 *)(*(int *)(iVar2 + 0x14) + (iVar3 + iVar1) * 2) =
               param_6;
          *(undefined2 *)(*(int *)(iVar2 + 0x14) + (iVar3 + iVar1) * 2 + 0x40) =
               param_6;
        }
        param_2 = param_2 + 2;
        iVar3 = iVar3 + 0x40;
        iVar1 = param_1;
      } while (param_2 < iVar4);
    }
  default:
    goto switchD_020434a8_default;
  }
  param_4 = param_2 + param_4;
  if (param_2 < param_4) {
    iVar4 = param_2 << 5;
    iVar3 = param_1;
    do {
      for (; iVar3 < param_1 + param_3; iVar3 = iVar3 + 1) {
        *(undefined2 *)(iVar3 * 2 + *(int *)(iVar2 + 0x14) + iVar4 * 2) =
             param_6;
      }
      param_2 = param_2 + 1;
      iVar4 = iVar4 + 0x20;
      iVar3 = param_1;
    } while (param_2 < param_4);
  }
switchD_020434a8_default:
  FUN_02007c80(*(undefined4 *)(iVar2 + 0x14),0x800);
  if (*(int *)(iVar2 + 0x10) == 0) {
    return;
  }
  FUN_02009550(*(undefined4 *)(iVar2 + 0x14),*(int *)(iVar2 + 0x10),0x800);
  return;
}
