#pragma pseudocode raw

void FUN_02044404(int param_1)

{
  int iVar1;
  
  if (*(byte *)(param_1 + 0x3b) < 4) {
    *(byte *)(param_1 + 0x2f) = *(byte *)(param_1 + 0x2f) & 0xbf | 2;
    *(char *)(param_1 + 0x3b) = *(char *)(param_1 + 0x3b) + 0x01;
    return;
  }
  iVar1 = FUN_0204667c();
  if (iVar1 == 0) {
    FUN_02046248();
    return;
  }
  FUN_02042550(0x3c);
  FUN_0204638c();
  *(byte *)(param_1 + 0x2f) = *(byte *)(param_1 + 0x2f) & 0xfd;
  *(undefined1 *)(param_1 + 0x3b) = 0;
  return;
}
