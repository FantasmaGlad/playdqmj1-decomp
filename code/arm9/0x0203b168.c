#pragma pseudocode raw

undefined2 FUN_0203b168(int param_1)

{
  byte bVar1;
  undefined2 uVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  
  uVar2 = *(undefined2 *)(param_1 + 0xc);
  iVar5 = FUN_02047dd8(uVar2);
  *(byte *)(param_1 + 0xe) = (byte)*(undefined2 *)(iVar5 + 4) & 0xf;
  *(char *)(param_1 + 0xf) = (char)((*(ushort *)(iVar5 + 4) & 0xff) >> 4);
  FUN_02009750(iVar5 + 0x12,param_1 + 0x15,4);
  FUN_02009750(iVar5 + 0x28,param_1 + 0x19,4);
  FUN_02009750(iVar5 + 0x2c,param_1 + 0x1d,4);
  FUN_02009750(iVar5 + 0x30,param_1 + 0x21,4);
  FUN_02009750(iVar5 + 0x34,param_1 + 0x25,4);
  FUN_02009750(iVar5 + 0x38,param_1 + 0x29,4);
  FUN_02009750(iVar5 + 0x3c,param_1 + 0x2d,4);
  iVar6 = 0;
  *(undefined1 *)(param_1 + 0x31) = 0;
  *(byte *)(param_1 + 0x32) = (byte)*(undefined4 *)(iVar5 + 0x44) & 0xf;
  *(char *)(param_1 + 0x33) = (char)((*(uint *)(iVar5 + 0x44) & 0xff) >> 4);
  *(byte *)(param_1 + 0x34) =
       (byte)((uint)*(undefined4 *)(iVar5 + 0x44) >> 8) & 0xf;
  *(char *)(param_1 + 0x35) = (char)((*(uint *)(iVar5 + 0x44) & 0xffff) >> 0xc);
  *(byte *)(param_1 + 0x36) =
       (byte)((uint)*(undefined4 *)(iVar5 + 0x44) >> 0x10) & 0xf;
  *(char *)(param_1 + 0x37) =
       (char)((*(uint *)(iVar5 + 0x44) & 0xffffff) >> 0x14);
  *(byte *)(param_1 + 0x38) =
       (byte)((uint)*(undefined4 *)(iVar5 + 0x44) >> 0x18) & 0xf;
  *(byte *)(param_1 + 0x39) =
       (byte)((uint)*(undefined4 *)(iVar5 + 0x44) >> 0x1c);
  *(byte *)(param_1 + 0x3a) = (byte)*(undefined4 *)(iVar5 + 0x48) & 0xf;
  *(char *)(param_1 + 0x3b) = (char)((*(uint *)(iVar5 + 0x48) & 0xff) >> 4);
  *(byte *)(param_1 + 0x3c) =
       (byte)((uint)*(undefined4 *)(iVar5 + 0x48) >> 8) & 0xf;
  *(char *)(param_1 + 0x3d) = (char)((*(uint *)(iVar5 + 0x48) & 0xffff) >> 0xc);
  *(byte *)(param_1 + 0x3e) =
       (byte)((uint)*(undefined4 *)(iVar5 + 0x48) >> 0x10) & 0xf;
  *(char *)(param_1 + 0x3f) =
       (char)((*(uint *)(iVar5 + 0x48) & 0xffffff) >> 0x14);
  *(byte *)(param_1 + 0x40) =
       (byte)((uint)*(undefined4 *)(iVar5 + 0x48) >> 0x18) & 0xf;
  *(byte *)(param_1 + 0x41) =
       (byte)((uint)*(undefined4 *)(iVar5 + 0x48) >> 0x1c);
  *(byte *)(param_1 + 0x42) = (byte)*(undefined4 *)(iVar5 + 0x4c) & 0xf;
  *(char *)(param_1 + 0x43) = (char)((*(uint *)(iVar5 + 0x4c) & 0xff) >> 4);
  *(byte *)(param_1 + 0x44) =
       (byte)((uint)*(undefined4 *)(iVar5 + 0x4c) >> 8) & 0xf;
  *(char *)(param_1 + 0x45) = (char)((*(uint *)(iVar5 + 0x4c) & 0xffff) >> 0xc);
  *(byte *)(param_1 + 0x46) =
       (byte)((uint)*(undefined4 *)(iVar5 + 0x4c) >> 0x10) & 0xf;
  *(char *)(param_1 + 0x47) =
       (char)((*(uint *)(iVar5 + 0x4c) & 0xffffff) >> 0x14);
  *(byte *)(param_1 + 0x48) =
       (byte)((uint)*(undefined4 *)(iVar5 + 0x4c) >> 0x18) & 0xf;
  *(byte *)(param_1 + 0x49) =
       (byte)((uint)*(undefined4 *)(iVar5 + 0x4c) >> 0x1c);
  *(byte *)(param_1 + 0x4a) = (byte)*(undefined4 *)(iVar5 + 0x50) & 0xf;
  *(char *)(param_1 + 0x4b) = (char)((*(uint *)(iVar5 + 0x50) & 0xff) >> 4);
  *(byte *)(param_1 + 0x4c) =
       (byte)((uint)*(undefined4 *)(iVar5 + 0x50) >> 8) & 0xf;
  *(char *)(param_1 + 0x4d) = (char)((*(uint *)(iVar5 + 0x50) & 0xffff) >> 0xc);
  *(byte *)(param_1 + 0x4e) =
       (byte)((uint)*(undefined4 *)(iVar5 + 0x50) >> 0x10) & 0xf;
  *(char *)(param_1 + 0x4f) =
       (char)((*(uint *)(iVar5 + 0x50) & 0xffffff) >> 0x14);
  do {
    iVar9 = param_1 + iVar6;
    iVar6 = iVar6 + 1;
    *(undefined1 *)(iVar9 + 0x50) = *(undefined1 *)(iVar9 + 0x31);
  } while (iVar6 < 0x1f);
  *(ushort *)(param_1 + 0x74) = (ushort)*(byte *)(iVar5 + 0x16);
  *(ushort *)(param_1 + 0x76) = (ushort)*(byte *)(iVar5 + 0x17);
  *(ushort *)(param_1 + 0x78) = (ushort)*(byte *)(iVar5 + 0x18);
  *(ushort *)(param_1 + 0x7a) = (ushort)*(byte *)(iVar5 + 0x19);
  *(ushort *)(param_1 + 0x7c) = (ushort)*(byte *)(iVar5 + 0x1a);
  *(ushort *)(param_1 + 0x7e) = (ushort)*(byte *)(iVar5 + 0x1b);
  *(undefined2 *)(param_1 + 0x82) = *(undefined2 *)(param_1 + 0x74);
  *(undefined2 *)(param_1 + 0x80) = *(undefined2 *)(param_1 + 0x74);
  *(undefined2 *)(param_1 + 0x86) = *(undefined2 *)(param_1 + 0x76);
  *(undefined2 *)(param_1 + 0x84) = *(undefined2 *)(param_1 + 0x76);
  *(undefined2 *)(param_1 + 0x88) = *(undefined2 *)(param_1 + 0x78);
  *(undefined2 *)(param_1 + 0x8a) = *(undefined2 *)(param_1 + 0x7a);
  *(undefined2 *)(param_1 + 0x8c) = *(undefined2 *)(param_1 + 0x7c);
  *(undefined2 *)(param_1 + 0x8e) = *(undefined2 *)(param_1 + 0x7e);
  *(undefined4 *)(param_1 + 0x94) = 0;
  uVar7 = FUN_0203e650();
  *(char *)(param_1 + 0x98) = (char)(uVar7 % 6);
  uVar7 = FUN_0203e650();
  *(char *)(param_1 + 0x99) = (char)(uVar7 % 0x3c) + 0x0f;
  uVar7 = FUN_0203e650();
  *(char *)(param_1 + 0x9a) =
       *(char *)(param_1 + 0x99) + (char)uVar7 + (char)(uVar7 / 6) * -6 + 0x04
  ;
  bVar1 = *(byte *)(param_1 + 0x9b);
  bVar4 = (byte)((*(ushort *)(iVar5 + 4) & 0x1fff) >> 0xc);
  *(byte *)(param_1 + 0x9b) = bVar1 & 0xfe | bVar4;
  bVar3 = (byte)(((*(ushort *)(iVar5 + 4) & 0x3fff) >> 0xd) << 1);
  *(byte *)(param_1 + 0x9b) = bVar1 & 0xfc | bVar4 | bVar3;
  *(byte *)(param_1 + 0x9b) = bVar1 & 0xf0 | bVar4 | bVar3;
  *(byte *)(param_1 + 0x9b) = bVar1 & 0xc0 | bVar4 | bVar3;
  *(byte *)(param_1 + 0x9b) = *(byte *)(param_1 + 0x9b) & 0x3f;
  bVar1 = *(byte *)(param_1 + 0x9c);
  *(byte *)(param_1 + 0x9c) = bVar1 & 0xfc;
  *(byte *)(param_1 + 0x9c) = bVar1 & 0xf0;
  *(byte *)(param_1 + 0x9c) = bVar1 & 0xc0;
  *(undefined1 *)(param_1 + 0x9c) = 0;
  bVar1 = *(byte *)(param_1 + 0x9d);
  *(byte *)(param_1 + 0x9d) = bVar1 & 0xfe;
  *(byte *)(param_1 + 0x9d) = bVar1 & 0xf8;
  *(byte *)(param_1 + 0x9d) = bVar1 & 0xe0;
  *(byte *)(param_1 + 0x9d) = bVar1 & 0x80;
  *(byte *)(param_1 + 0x9d) = *(byte *)(param_1 + 0x9d) & 0x7f;
  bVar1 = *(byte *)(param_1 + 0x9e);
  *(byte *)(param_1 + 0x9e) = bVar1 & 0xfe;
  *(byte *)(param_1 + 0x9e) = bVar1 & 0xf8;
  FUN_020096bc(param_1 + 0xa0,0,3);
  FUN_020096bc(param_1 + 0xa3,0,3);
  FUN_020096bc(param_1 + 0xa6,0,3);
  *(undefined1 *)(param_1 + 0xa0) = *(undefined1 *)(iVar5 + 0x40);
  *(undefined2 *)(param_1 + 0xaa) = 0;
  FUN_020096bc(param_1 + 0xac,0,0x1e);
  FUN_020096bc(param_1 + 0xca,0,0x28);
  iVar6 = 0;
  do {
    iVar9 = iVar5 + iVar6;
    iVar8 = param_1 + iVar6;
    iVar6 = iVar6 + 1;
    *(undefined1 *)(iVar8 + 0xca) = *(undefined1 *)(iVar9 + 0xd);
  } while (iVar6 < 5);
  *(undefined1 *)(param_1 + 0x14) = 0;
  *(undefined1 *)(param_1 + 0xf2) = 0;
  FUN_0203da88(param_1);
  return uVar2;
}
