#pragma pseudocode raw

void FUN_021aa170(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_021bcf10((int)*(short *)(param_1 + 0x232));
  switch(*(undefined1 *)(iVar1 + 7)) {
  case 0:
    FUN_021a96b4(param_1);
    return;
  case 1:
    FUN_021a97c8(param_1);
    return;
  case 2:
    FUN_021a97d4(param_1);
    return;
  case 3:
    break;
  case 4:
    FUN_021a9900(param_1);
    return;
  case 5:
    FUN_021aa094(param_1);
    return;
  case 6:
    FUN_021a9ef8(param_1);
    return;
  }
  FUN_021a96b4(param_1);
  return;
}
