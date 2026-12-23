#pragma pseudocode raw

char FUN_021a7de4(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  
  cVar1 = *(char *)(param_1 + 0x234);
  *(char *)(param_1 + 0x234) = (char)param_2;
  *(undefined1 *)(param_1 + 0x235) = 0;
  *(undefined2 *)(param_1 + 0x236) = 0;
  iVar2 = FUN_021bcf10((int)*(short *)(param_1 + 0x232));
  if (*(char *)(iVar2 + 6) == 0x06) {
    if ((param_2 == 2) && (cVar1 != 0x01)) {
      *(undefined1 *)(param_1 + 0x234) = 4;
    }
    if (param_2 == 1 && cVar1 == 0x05) {
      *(undefined1 *)(param_1 + 0x234) = 3;
    }
    if (param_2 == 1 && cVar1 == 0x06) {
      *(undefined1 *)(param_1 + 0x234) = 3;
    }
  }
  return cVar1;
}
