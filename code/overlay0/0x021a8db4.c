#pragma pseudocode raw

undefined4 FUN_021a8db4(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_021a86f8(param_1,0);
  if (iVar1 != 0) {
    FUN_021a7de4(param_1,2);
    return 1;
  }
  iVar1 = FUN_021bcf10((int)*(short *)(param_1 + 0x232));
  switch(*(undefined1 *)(iVar1 + 6)) {
  case 0:
    FUN_021a880c(param_1,0);
    break;
  case 1:
    FUN_021a880c(param_1,1);
    break;
  case 2:
    FUN_021a894c(param_1);
    break;
  case 3:
    goto LAB_021a8e48;
  case 4:
  default:
    FUN_021a880c(param_1,0);
    break;
  case 5:
    FUN_021a8b74(param_1);
    break;
  case 6:
LAB_021a8e48:
    FUN_021a8980(param_1);
    break;
  case 7:
    FUN_021a89cc(param_1);
  }
  return 0;
}
