#pragma pseudocode raw

void FUN_0204a46c(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_020394c4(*(undefined1 *)(param_1 + 0x9f));
  *(ushort *)(param_1 + 0x82) =
       *(short *)(param_1 + 0x82) + (ushort)*(byte *)(iVar1 + 0x1a);
  if (999 < *(ushort *)(param_1 + 0x82)) {
    *(undefined2 *)(param_1 + 0x82) = 999;
  }
  iVar1 = FUN_020394c4(*(undefined1 *)(param_1 + 0x9f));
  *(ushort *)(param_1 + 0x86) =
       *(short *)(param_1 + 0x86) + (ushort)*(byte *)(iVar1 + 0x1b);
  if (999 < *(ushort *)(param_1 + 0x86)) {
    *(undefined2 *)(param_1 + 0x86) = 999;
  }
  iVar1 = FUN_020394c4(*(undefined1 *)(param_1 + 0x9f));
  *(ushort *)(param_1 + 0x88) =
       *(short *)(param_1 + 0x88) + (ushort)*(byte *)(iVar1 + 0x16);
  if (999 < *(ushort *)(param_1 + 0x88)) {
    *(undefined2 *)(param_1 + 0x88) = 999;
  }
  iVar1 = FUN_020394c4(*(undefined1 *)(param_1 + 0x9f));
  *(ushort *)(param_1 + 0x8a) =
       *(short *)(param_1 + 0x8a) + (ushort)*(byte *)(iVar1 + 0x17);
  if (999 < *(ushort *)(param_1 + 0x8a)) {
    *(undefined2 *)(param_1 + 0x8a) = 999;
  }
  iVar1 = FUN_020394c4(*(undefined1 *)(param_1 + 0x9f));
  *(ushort *)(param_1 + 0x8c) =
       *(short *)(param_1 + 0x8c) + (ushort)*(byte *)(iVar1 + 0x18);
  if (999 < *(ushort *)(param_1 + 0x8c)) {
    *(undefined2 *)(param_1 + 0x8c) = 999;
  }
  iVar1 = FUN_020394c4(*(undefined1 *)(param_1 + 0x9f));
  *(ushort *)(param_1 + 0x8e) =
       *(short *)(param_1 + 0x8e) + (ushort)*(byte *)(iVar1 + 0x19);
  if (999 < *(ushort *)(param_1 + 0x8e)) {
    *(undefined2 *)(param_1 + 0x8e) = 999;
  }
  if (*(ushort *)(param_1 + 0x82) < *(ushort *)(param_1 + 0x80)) {
    *(ushort *)(param_1 + 0x80) = *(ushort *)(param_1 + 0x82);
  }
  if (*(ushort *)(param_1 + 0x86) < *(ushort *)(param_1 + 0x84)) {
    *(ushort *)(param_1 + 0x84) = *(ushort *)(param_1 + 0x86);
  }
  FUN_0203d85c(param_1);
  return;
}
