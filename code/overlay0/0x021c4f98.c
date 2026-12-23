#pragma pseudocode raw

void FUN_021c4f98(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ushort uVar6;
  
  uVar1 = *(undefined2 *)(param_1 + 0xc);
  iVar2 = FUN_02047dd8(uVar1);
  iVar3 = 0;
  *(byte *)(param_1 + 0xe) = (byte)*(undefined2 *)(iVar2 + 4) & 0xf;
  *(char *)(param_1 + 0xf) = (char)((*(ushort *)(iVar2 + 4) & 0xff) >> 4);
  do {
    iVar5 = iVar2 + iVar3;
    iVar4 = param_1 + iVar3;
    iVar3 = iVar3 + 1;
    *(undefined1 *)(iVar4 + 0x15) = *(undefined1 *)(iVar5 + 0x12);
    *(undefined1 *)(iVar4 + 0x19) = *(undefined1 *)(iVar5 + 0x28);
    *(undefined1 *)(iVar4 + 0x1d) = *(undefined1 *)(iVar5 + 0x2c);
    *(undefined1 *)(iVar4 + 0x21) = *(undefined1 *)(iVar5 + 0x30);
    *(undefined1 *)(iVar4 + 0x25) = *(undefined1 *)(iVar5 + 0x34);
    *(undefined1 *)(iVar4 + 0x29) = *(undefined1 *)(iVar5 + 0x38);
    *(undefined1 *)(iVar4 + 0x2d) = *(undefined1 *)(iVar5 + 0x3c);
  } while (iVar3 < 4);
  *(undefined1 *)(param_1 + 0x31) = 0;
  iVar3 = FUN_02047dd8(uVar1);
  *(byte *)(param_1 + 0x32) = (byte)*(undefined4 *)(iVar3 + 0x44) & 0xf;
  iVar3 = FUN_02047dd8(uVar1);
  *(char *)(param_1 + 0x33) = (char)((*(uint *)(iVar3 + 0x44) & 0xff) >> 4);
  iVar3 = FUN_02047dd8(uVar1);
  *(byte *)(param_1 + 0x34) =
       (byte)((uint)*(undefined4 *)(iVar3 + 0x44) >> 8) & 0xf;
  iVar3 = FUN_02047dd8(uVar1);
  *(char *)(param_1 + 0x35) = (char)((*(uint *)(iVar3 + 0x44) & 0xffff) >> 0xc);
  iVar3 = FUN_02047dd8(uVar1);
  *(byte *)(param_1 + 0x36) =
       (byte)((uint)*(undefined4 *)(iVar3 + 0x44) >> 0x10) & 0xf;
  iVar3 = FUN_02047dd8(uVar1);
  *(char *)(param_1 + 0x37) =
       (char)((*(uint *)(iVar3 + 0x44) & 0xffffff) >> 0x14);
  iVar3 = FUN_02047dd8(uVar1);
  *(byte *)(param_1 + 0x38) =
       (byte)((uint)*(undefined4 *)(iVar3 + 0x44) >> 0x18) & 0xf;
  iVar3 = FUN_02047dd8(uVar1);
  *(byte *)(param_1 + 0x39) =
       (byte)((uint)*(undefined4 *)(iVar3 + 0x44) >> 0x1c);
  iVar3 = FUN_02047dd8(uVar1);
  *(byte *)(param_1 + 0x3a) = (byte)*(undefined4 *)(iVar3 + 0x48) & 0xf;
  iVar3 = FUN_02047dd8(uVar1);
  *(char *)(param_1 + 0x3b) = (char)((*(uint *)(iVar3 + 0x48) & 0xff) >> 4);
  iVar3 = FUN_02047dd8(uVar1);
  *(byte *)(param_1 + 0x3c) =
       (byte)((uint)*(undefined4 *)(iVar3 + 0x48) >> 8) & 0xf;
  iVar3 = FUN_02047dd8(uVar1);
  *(char *)(param_1 + 0x3d) = (char)((*(uint *)(iVar3 + 0x48) & 0xffff) >> 0xc);
  iVar3 = FUN_02047dd8(uVar1);
  *(byte *)(param_1 + 0x3e) =
       (byte)((uint)*(undefined4 *)(iVar3 + 0x48) >> 0x10) & 0xf;
  iVar3 = FUN_02047dd8(uVar1);
  *(char *)(param_1 + 0x3f) =
       (char)((*(uint *)(iVar3 + 0x48) & 0xffffff) >> 0x14);
  iVar3 = FUN_02047dd8(uVar1);
  *(byte *)(param_1 + 0x40) =
       (byte)((uint)*(undefined4 *)(iVar3 + 0x48) >> 0x18) & 0xf;
  iVar3 = FUN_02047dd8(uVar1);
  *(byte *)(param_1 + 0x41) =
       (byte)((uint)*(undefined4 *)(iVar3 + 0x48) >> 0x1c);
  iVar3 = FUN_02047dd8(uVar1);
  *(byte *)(param_1 + 0x42) = (byte)*(undefined4 *)(iVar3 + 0x4c) & 0xf;
  iVar3 = FUN_02047dd8(uVar1);
  *(char *)(param_1 + 0x43) = (char)((*(uint *)(iVar3 + 0x4c) & 0xff) >> 4);
  iVar3 = FUN_02047dd8(uVar1);
  *(byte *)(param_1 + 0x44) =
       (byte)((uint)*(undefined4 *)(iVar3 + 0x4c) >> 8) & 0xf;
  iVar3 = FUN_02047dd8(uVar1);
  *(char *)(param_1 + 0x45) = (char)((*(uint *)(iVar3 + 0x4c) & 0xffff) >> 0xc);
  iVar3 = FUN_02047dd8(uVar1);
  *(byte *)(param_1 + 0x46) =
       (byte)((uint)*(undefined4 *)(iVar3 + 0x4c) >> 0x10) & 0xf;
  iVar3 = FUN_02047dd8(uVar1);
  *(char *)(param_1 + 0x47) =
       (char)((*(uint *)(iVar3 + 0x4c) & 0xffffff) >> 0x14);
  iVar3 = FUN_02047dd8(uVar1);
  *(byte *)(param_1 + 0x48) =
       (byte)((uint)*(undefined4 *)(iVar3 + 0x4c) >> 0x18) & 0xf;
  iVar3 = FUN_02047dd8(uVar1);
  *(byte *)(param_1 + 0x49) =
       (byte)((uint)*(undefined4 *)(iVar3 + 0x4c) >> 0x1c);
  iVar3 = FUN_02047dd8(uVar1);
  *(byte *)(param_1 + 0x4a) = (byte)*(undefined4 *)(iVar3 + 0x50) & 0xf;
  iVar3 = FUN_02047dd8(uVar1);
  *(char *)(param_1 + 0x4b) = (char)((*(uint *)(iVar3 + 0x50) & 0xff) >> 4);
  iVar3 = FUN_02047dd8(uVar1);
  *(byte *)(param_1 + 0x4c) =
       (byte)((uint)*(undefined4 *)(iVar3 + 0x50) >> 8) & 0xf;
  iVar3 = FUN_02047dd8(uVar1);
  *(char *)(param_1 + 0x4d) = (char)((*(uint *)(iVar3 + 0x50) & 0xffff) >> 0xc);
  iVar3 = FUN_02047dd8(uVar1);
  *(byte *)(param_1 + 0x4e) =
       (byte)((uint)*(undefined4 *)(iVar3 + 0x50) >> 0x10) & 0xf;
  iVar3 = FUN_02047dd8(uVar1);
  iVar4 = 0;
  *(char *)(param_1 + 0x4f) =
       (char)((*(uint *)(iVar3 + 0x50) & 0xffffff) >> 0x14);
  do {
    iVar3 = param_1 + iVar4;
    iVar4 = iVar4 + 1;
    *(undefined1 *)(iVar3 + 0x50) = *(undefined1 *)(iVar3 + 0x31);
  } while (iVar4 < 0x1f);
  uVar6 = *(ushort *)(param_1 + 0x74);
  iVar3 = FUN_02047dd8(uVar1);
  if (*(ushort *)(iVar3 + 0x1c) <= uVar6) {
    iVar3 = FUN_02047dd8(uVar1);
    uVar6 = *(ushort *)(iVar3 + 0x1c);
  }
  *(ushort *)(param_1 + 0x74) = uVar6;
  uVar6 = *(ushort *)(param_1 + 0x76);
  iVar3 = FUN_02047dd8(uVar1);
  if (*(ushort *)(iVar3 + 0x1e) <= uVar6) {
    iVar3 = FUN_02047dd8(uVar1);
    uVar6 = *(ushort *)(iVar3 + 0x1e);
  }
  *(ushort *)(param_1 + 0x76) = uVar6;
  uVar6 = *(ushort *)(param_1 + 0x78);
  iVar3 = FUN_02047dd8(uVar1);
  if (*(ushort *)(iVar3 + 0x20) <= uVar6) {
    iVar3 = FUN_02047dd8(uVar1);
    uVar6 = *(ushort *)(iVar3 + 0x20);
  }
  *(ushort *)(param_1 + 0x78) = uVar6;
  uVar6 = *(ushort *)(param_1 + 0x7a);
  iVar3 = FUN_02047dd8(uVar1);
  if (*(ushort *)(iVar3 + 0x22) <= uVar6) {
    iVar3 = FUN_02047dd8(uVar1);
    uVar6 = *(ushort *)(iVar3 + 0x22);
  }
  *(ushort *)(param_1 + 0x7a) = uVar6;
  uVar6 = *(ushort *)(param_1 + 0x7c);
  iVar3 = FUN_02047dd8(uVar1);
  if (*(ushort *)(iVar3 + 0x24) <= uVar6) {
    iVar3 = FUN_02047dd8(uVar1);
    uVar6 = *(ushort *)(iVar3 + 0x24);
  }
  *(ushort *)(param_1 + 0x7c) = uVar6;
  uVar6 = *(ushort *)(param_1 + 0x7e);
  iVar3 = FUN_02047dd8(uVar1);
  if (*(ushort *)(iVar3 + 0x26) <= uVar6) {
    iVar3 = FUN_02047dd8(uVar1);
    uVar6 = *(ushort *)(iVar3 + 0x26);
  }
  *(ushort *)(param_1 + 0x7e) = uVar6;
  *(undefined2 *)(param_1 + 0x82) = *(undefined2 *)(param_1 + 0x74);
  *(undefined2 *)(param_1 + 0x80) = *(undefined2 *)(param_1 + 0x74);
  *(undefined2 *)(param_1 + 0x86) = *(undefined2 *)(param_1 + 0x76);
  *(undefined2 *)(param_1 + 0x84) = *(undefined2 *)(param_1 + 0x76);
  *(undefined2 *)(param_1 + 0x88) = *(undefined2 *)(param_1 + 0x78);
  *(undefined2 *)(param_1 + 0x8a) = *(undefined2 *)(param_1 + 0x7a);
  *(undefined2 *)(param_1 + 0x8c) = *(undefined2 *)(param_1 + 0x7c);
  *(undefined2 *)(param_1 + 0x8e) = *(undefined2 *)(param_1 + 0x7e);
  iVar3 = FUN_02047dd8(uVar1);
  *(byte *)(param_1 + 0x9b) =
       *(byte *)(param_1 + 0x9b) & 0xfe |
       (byte)((*(ushort *)(iVar3 + 4) & 0x1fff) >> 0xc);
  iVar3 = FUN_02047dd8(uVar1);
  iVar4 = 0;
  *(byte *)(param_1 + 0x9b) =
       *(byte *)(param_1 + 0x9b) & 0xfd |
       (byte)(((*(ushort *)(iVar3 + 4) & 0x3fff) >> 0xd) << 1);
  *(undefined1 *)(param_1 + 0x71) = 0;
  do {
    iVar3 = iVar2 + iVar4;
    iVar5 = param_1 + iVar4;
    iVar4 = iVar4 + 1;
    *(undefined1 *)(iVar5 + 0xca) = *(undefined1 *)(iVar3 + 0xd);
  } while (iVar4 < 5);
  return;
}
