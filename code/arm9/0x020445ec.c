#pragma pseudocode raw

void FUN_020445ec(int param_1)

{
  *(byte *)(param_1 + 0x2f) = *(byte *)(param_1 + 0x2f) & 0xfd;
  *(undefined1 *)(param_1 + 0x3b) = 0;
  *(undefined2 *)(param_1 + 0x42) =
       *(undefined2 *)
        (*(int *)(param_1 + 0x14) +
        (*(byte *)(param_1 + 0x4c) + 1 + (*(byte *)(param_1 + 0x4d) + 1) * 0x20)
        * 2);
  FUN_02044518();
  FUN_02007c80(*(undefined4 *)(param_1 + 0x14),0x800);
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_02009550(*(undefined4 *)(param_1 + 0x14),*(int *)(param_1 + 0x10),0x800)
    ;
  }
  *(byte *)(param_1 + 0x2f) =
       *(byte *)(param_1 + 0x2f) & 0x3f |
       (byte)(((*(byte *)(param_1 + 0x2f) & 0x7f) >> 6) << 7);
  return;
}
