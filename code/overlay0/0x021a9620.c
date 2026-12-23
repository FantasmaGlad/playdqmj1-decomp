#pragma pseudocode raw

undefined4 FUN_021a9620(int param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = *(char *)(param_1 + 0x235);
  if (cVar1 == 0x00) {
    iVar2 = FUN_021a932c();
    if (iVar2 == 0) {
      FUN_021a7de4(param_1,4);
    }
    else {
      iVar2 = FUN_021bcf10((int)*(short *)(param_1 + 0x232));
      if (*(char *)(iVar2 + 8) == 0x01) {
        *(undefined1 *)(param_1 + 0x235) = 10;
      }
      else if (*(char *)(iVar2 + 8) == 0x02) {
        *(undefined1 *)(param_1 + 0x235) = 0x14;
      }
      else {
        FUN_021a7de4(param_1,4);
      }
    }
  }
  else if (cVar1 == 0x0a) {
    FUN_021a9444();
  }
  else if (cVar1 == 0x14) {
    FUN_021a9598();
  }
  return 0;
}
