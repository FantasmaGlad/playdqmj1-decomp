#pragma pseudocode raw

void FUN_02044474(int param_1)

{
  undefined4 *puVar1;
  
  if (*(char *)(param_1 + 0x3b) == 0x00) {
    *(ushort *)(param_1 + 0x44) =
         (ushort)**(undefined4 **)(param_1 + 0x20) & 0xff;
    puVar1 = (undefined4 *)(*(int *)(param_1 + 0x20) + 1);
    *(undefined4 **)(param_1 + 0x20) = puVar1;
    *(short *)(param_1 + 0x44) =
         *(short *)(param_1 + 0x44) + (short)*puVar1 * 0x100;
    *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
    *(byte *)(param_1 + 0x2f) = *(byte *)(param_1 + 0x2f) & 0xbf | 2;
    *(undefined1 *)(param_1 + 0x3b) = 1;
    return;
  }
  if (*(short *)(param_1 + 0x44) == 0) {
    *(byte *)(param_1 + 0x2f) = *(byte *)(param_1 + 0x2f) & 0xfd;
    *(undefined1 *)(param_1 + 0x3b) = 0;
    FUN_0204638c();
    return;
  }
  *(short *)(param_1 + 0x44) = *(short *)(param_1 + 0x44) + -1;
  FUN_02046248();
  return;
}
