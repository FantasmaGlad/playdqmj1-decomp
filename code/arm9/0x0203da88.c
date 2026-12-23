#pragma pseudocode raw

void FUN_0203da88(int param_1)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = 0;
  *(undefined2 *)(param_1 + 0x82) = *(undefined2 *)(param_1 + 0x74);
  *(undefined2 *)(param_1 + 0x86) = *(undefined2 *)(param_1 + 0x76);
  *(undefined2 *)(param_1 + 0x88) = *(undefined2 *)(param_1 + 0x78);
  *(undefined2 *)(param_1 + 0x8a) = *(undefined2 *)(param_1 + 0x7a);
  *(undefined2 *)(param_1 + 0x8c) = *(undefined2 *)(param_1 + 0x7c);
  *(undefined2 *)(param_1 + 0x8e) = *(undefined2 *)(param_1 + 0x7e);
  do {
    iVar3 = param_1 + uVar2;
    if (*(char *)(iVar3 + 0xa0) != 0x00) {
      uVar1 = FUN_0204a3c8(*(char *)(iVar3 + 0xa0),*(undefined1 *)(iVar3 + 0xa3)
                          );
      *(undefined1 *)(iVar3 + 0xa6) = uVar1;
    }
    FUN_0204a594(param_1,uVar2 & 0xff);
    uVar2 = uVar2 + 1;
  } while ((int)uVar2 < 3);
  iVar3 = FUN_020394c4(*(undefined1 *)(param_1 + 0x9f));
  *(ushort *)(param_1 + 0x82) =
       *(short *)(param_1 + 0x82) + (ushort)*(byte *)(iVar3 + 0x1a);
  if (999 < *(ushort *)(param_1 + 0x82)) {
    *(undefined2 *)(param_1 + 0x82) = 999;
  }
  iVar3 = FUN_020394c4(*(undefined1 *)(param_1 + 0x9f));
  *(ushort *)(param_1 + 0x86) =
       *(short *)(param_1 + 0x86) + (ushort)*(byte *)(iVar3 + 0x1b);
  if (999 < *(ushort *)(param_1 + 0x86)) {
    *(undefined2 *)(param_1 + 0x86) = 999;
  }
  iVar3 = FUN_020394c4(*(undefined1 *)(param_1 + 0x9f));
  *(ushort *)(param_1 + 0x88) =
       *(short *)(param_1 + 0x88) + (ushort)*(byte *)(iVar3 + 0x16);
  if (999 < *(ushort *)(param_1 + 0x88)) {
    *(undefined2 *)(param_1 + 0x88) = 999;
  }
  iVar3 = FUN_020394c4(*(undefined1 *)(param_1 + 0x9f));
  *(ushort *)(param_1 + 0x8a) =
       *(short *)(param_1 + 0x8a) + (ushort)*(byte *)(iVar3 + 0x17);
  if (999 < *(ushort *)(param_1 + 0x8a)) {
    *(undefined2 *)(param_1 + 0x8a) = 999;
  }
  iVar3 = FUN_020394c4(*(undefined1 *)(param_1 + 0x9f));
  *(ushort *)(param_1 + 0x8c) =
       *(short *)(param_1 + 0x8c) + (ushort)*(byte *)(iVar3 + 0x18);
  if (999 < *(ushort *)(param_1 + 0x8c)) {
    *(undefined2 *)(param_1 + 0x8c) = 999;
  }
  iVar3 = FUN_020394c4(*(undefined1 *)(param_1 + 0x9f));
  *(ushort *)(param_1 + 0x8e) =
       *(short *)(param_1 + 0x8e) + (ushort)*(byte *)(iVar3 + 0x19);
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
