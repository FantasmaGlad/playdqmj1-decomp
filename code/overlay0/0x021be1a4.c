#pragma pseudocode raw

void FUN_021be1a4(int param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  
  iVar2 = FUN_02046fb8();
  do {
    cVar1 = *param_2;
    *(char *)(iVar2 + param_1 + 0x6a) = cVar1;
    if (cVar1 == -1) {
      return;
    }
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
  } while (param_1 < 0x7f);
  *(undefined1 *)(iVar2 + param_1 + 0x6a) = 0xff;
  return;
}
