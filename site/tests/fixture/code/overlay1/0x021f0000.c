#pragma pseudocode raw

void FUN_021f0000(int param_1)

{
  char cVar1;
  
  cVar1 = *(char *)(param_1 + 4);
  if (cVar1 == '\0') {
    *(undefined4 *)(param_1 + 0xc) = s_021f0180;
    *(undefined *)(param_1 + 4) = '\x01';
  }
  FUN_021f0040(param_1,8);
  return;
}
