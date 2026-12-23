#pragma pseudocode raw

void FUN_0205376c(char *param_1,char *param_2,undefined1 *param_3,int param_4)

{
  char cVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < param_4) {
    do {
      cVar1 = *param_1;
      if (cVar1 == -0x6e) {
        *param_3 = 0x92;
        param_1 = param_1 + 1;
        *param_2 = *param_1;
      }
      else if (cVar1 == -0x6d) {
        *param_3 = 0x93;
        param_1 = param_1 + 1;
        *param_2 = *param_1;
      }
      else {
        *param_2 = cVar1;
        *param_3 = 0;
      }
      iVar2 = iVar2 + 1;
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
      param_3 = param_3 + 1;
    } while (iVar2 < param_4);
  }
  *param_2 = -1;
  *param_3 = 0;
  return;
}
