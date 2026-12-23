#pragma pseudocode raw

undefined4 FUN_020470fc(int param_1)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0xfa) < 3) {
    iVar1 = *(char *)(param_1 + 0xfa) * 0x80 + 0x2166660;
    FUN_02046ff0(iVar1);
    *(undefined4 *)(param_1 + *(char *)(param_1 + 0xfa) * 4 + 0xfc) =
         *(undefined4 *)(param_1 + 0x20);
    *(char *)(param_1 + 0xfa) = *(char *)(param_1 + 0xfa) + 0x01;
    *(int *)(param_1 + 0x20) = iVar1;
    *(undefined1 *)(param_1 + 0xfb) = 1;
    return 1;
  }
  return 0;
}
