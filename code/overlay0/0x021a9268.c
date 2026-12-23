#pragma pseudocode raw

int FUN_021a9268(int param_1)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x235) == 0x00) {
    *(undefined4 *)(param_1 + 0x110) = 0x1000;
  }
  iVar1 = FUN_021bcf10((int)*(short *)(param_1 + 0x232));
  switch(*(undefined1 *)(iVar1 + 6)) {
  case 0:
    break;
  case 1:
    break;
  case 2:
    break;
  case 3:
    iVar1 = FUN_021a923c(param_1);
    goto LAB_021a92f4;
  case 4:
  default:
switchD_021a9294_default:
    iVar1 = FUN_021a8f20(param_1);
    goto LAB_021a92f4;
  case 5:
    goto switchD_021a9294_default;
  case 6:
    iVar1 = FUN_021a915c(param_1);
    goto LAB_021a92f4;
  }
  iVar1 = FUN_021a8f20(param_1);
LAB_021a92f4:
  if (iVar1 == 1) {
    FUN_021a7de4(param_1,3);
  }
  else if (iVar1 == -1) {
    FUN_021a7de4(param_1,1);
  }
  return iVar1;
}
