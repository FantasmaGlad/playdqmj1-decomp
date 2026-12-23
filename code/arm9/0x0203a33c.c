#pragma pseudocode raw

void FUN_0203a33c(int param_1,int param_2,int param_3,undefined4 param_4,
                 int param_5,undefined1 param_6)

{
  short sVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int extraout_r1;
  int iVar5;
  int extraout_r1_00;
  undefined1 *puVar6;
  int iVar7;
  
  FUN_020096bc(param_1,0xff,0xb);
  uVar2 = FUN_0203e650();
  FUN_020275f4(uVar2,param_4);
  *(undefined2 *)(param_1 + 0xc) = *(undefined2 *)(param_3 + extraout_r1 * 2);
  uVar3 = FUN_0203e650();
  *(uint *)(param_1 + 0x10) = uVar3 % 3;
  FUN_0205c444(1,param_1,*(undefined2 *)(param_1 + 0xc));
  iVar4 = FUN_02047dd8(*(undefined2 *)(param_1 + 0xc));
  *(byte *)(param_1 + 0xe) = (byte)*(undefined2 *)(iVar4 + 4) & 0xf;
  iVar4 = FUN_02047dd8(*(undefined2 *)(param_1 + 0xc));
  iVar7 = 0;
  *(char *)(param_1 + 0xf) = (char)((*(ushort *)(iVar4 + 4) & 0xff) >> 4);
  *(undefined1 *)(param_1 + 0x14) = 0;
  do {
    iVar4 = FUN_02047dd8(*(undefined2 *)(param_1 + 0xc));
    iVar4 = iVar4 + iVar7;
    iVar5 = param_1 + iVar7;
    iVar7 = iVar7 + 1;
    *(undefined1 *)(iVar5 + 0x15) = *(undefined1 *)(iVar4 + 0x12);
    *(undefined1 *)(iVar5 + 0x19) = *(undefined1 *)(iVar4 + 0x28);
    *(undefined1 *)(iVar5 + 0x1d) = *(undefined1 *)(iVar4 + 0x2c);
    *(undefined1 *)(iVar5 + 0x21) = *(undefined1 *)(iVar4 + 0x30);
    *(undefined1 *)(iVar5 + 0x25) = *(undefined1 *)(iVar4 + 0x34);
    *(undefined1 *)(iVar5 + 0x29) = *(undefined1 *)(iVar4 + 0x38);
    *(undefined1 *)(iVar5 + 0x2d) = *(undefined1 *)(iVar4 + 0x3c);
  } while (iVar7 < 4);
  iVar4 = FUN_02047dd8(*(undefined2 *)(param_1 + 0xc));
  iVar7 = 0;
  *(undefined1 *)(param_1 + 0x31) = 0;
  *(byte *)(param_1 + 0x32) = (byte)*(undefined4 *)(iVar4 + 0x44) & 0xf;
  *(char *)(param_1 + 0x33) = (char)((*(uint *)(iVar4 + 0x44) & 0xff) >> 4);
  *(byte *)(param_1 + 0x34) =
       (byte)((uint)*(undefined4 *)(iVar4 + 0x44) >> 8) & 0xf;
  *(char *)(param_1 + 0x35) = (char)((*(uint *)(iVar4 + 0x44) & 0xffff) >> 0xc);
  *(byte *)(param_1 + 0x36) =
       (byte)((uint)*(undefined4 *)(iVar4 + 0x44) >> 0x10) & 0xf;
  *(char *)(param_1 + 0x37) =
       (char)((*(uint *)(iVar4 + 0x44) & 0xffffff) >> 0x14);
  *(byte *)(param_1 + 0x38) =
       (byte)((uint)*(undefined4 *)(iVar4 + 0x44) >> 0x18) & 0xf;
  *(byte *)(param_1 + 0x39) =
       (byte)((uint)*(undefined4 *)(iVar4 + 0x44) >> 0x1c);
  *(byte *)(param_1 + 0x3a) = (byte)*(undefined4 *)(iVar4 + 0x48) & 0xf;
  *(char *)(param_1 + 0x3b) = (char)((*(uint *)(iVar4 + 0x48) & 0xff) >> 4);
  *(byte *)(param_1 + 0x3c) =
       (byte)((uint)*(undefined4 *)(iVar4 + 0x48) >> 8) & 0xf;
  *(char *)(param_1 + 0x3d) = (char)((*(uint *)(iVar4 + 0x48) & 0xffff) >> 0xc);
  *(byte *)(param_1 + 0x3e) =
       (byte)((uint)*(undefined4 *)(iVar4 + 0x48) >> 0x10) & 0xf;
  *(char *)(param_1 + 0x3f) =
       (char)((*(uint *)(iVar4 + 0x48) & 0xffffff) >> 0x14);
  *(byte *)(param_1 + 0x40) =
       (byte)((uint)*(undefined4 *)(iVar4 + 0x48) >> 0x18) & 0xf;
  *(byte *)(param_1 + 0x41) =
       (byte)((uint)*(undefined4 *)(iVar4 + 0x48) >> 0x1c);
  *(byte *)(param_1 + 0x42) = (byte)*(undefined4 *)(iVar4 + 0x4c) & 0xf;
  *(char *)(param_1 + 0x43) = (char)((*(uint *)(iVar4 + 0x4c) & 0xff) >> 4);
  *(byte *)(param_1 + 0x44) =
       (byte)((uint)*(undefined4 *)(iVar4 + 0x4c) >> 8) & 0xf;
  *(char *)(param_1 + 0x45) = (char)((*(uint *)(iVar4 + 0x4c) & 0xffff) >> 0xc);
  *(byte *)(param_1 + 0x46) =
       (byte)((uint)*(undefined4 *)(iVar4 + 0x4c) >> 0x10) & 0xf;
  *(char *)(param_1 + 0x47) =
       (char)((*(uint *)(iVar4 + 0x4c) & 0xffffff) >> 0x14);
  *(byte *)(param_1 + 0x48) =
       (byte)((uint)*(undefined4 *)(iVar4 + 0x4c) >> 0x18) & 0xf;
  *(byte *)(param_1 + 0x49) =
       (byte)((uint)*(undefined4 *)(iVar4 + 0x4c) >> 0x1c);
  *(byte *)(param_1 + 0x4a) = (byte)*(undefined4 *)(iVar4 + 0x50) & 0xf;
  *(char *)(param_1 + 0x4b) = (char)((*(uint *)(iVar4 + 0x50) & 0xff) >> 4);
  *(byte *)(param_1 + 0x4c) =
       (byte)((uint)*(undefined4 *)(iVar4 + 0x50) >> 8) & 0xf;
  *(char *)(param_1 + 0x4d) = (char)((*(uint *)(iVar4 + 0x50) & 0xffff) >> 0xc);
  *(byte *)(param_1 + 0x4e) =
       (byte)((uint)*(undefined4 *)(iVar4 + 0x50) >> 0x10) & 0xf;
  *(char *)(param_1 + 0x4f) =
       (char)((*(uint *)(iVar4 + 0x50) & 0xffffff) >> 0x14);
  do {
    iVar4 = param_1 + iVar7;
    iVar7 = iVar7 + 1;
    *(undefined1 *)(iVar4 + 0x50) = *(undefined1 *)(iVar4 + 0x31);
  } while (iVar7 < 0x1f);
  *(undefined1 *)(param_1 + 0x6f) = 2;
  *(undefined1 *)(param_1 + 0x70) = 0;
  *(undefined1 *)(param_1 + 0x71) = 0;
  *(char *)(param_1 + 0x72) = (char)param_2;
  *(undefined1 *)(param_1 + 0x73) = 99;
  iVar4 = FUN_02047dd8(*(undefined2 *)(param_1 + 0xc));
  *(ushort *)(param_1 + 0x74) = (ushort)*(byte *)(iVar4 + 0x16);
  iVar4 = FUN_02047dd8(*(undefined2 *)(param_1 + 0xc));
  *(ushort *)(param_1 + 0x76) = (ushort)*(byte *)(iVar4 + 0x17);
  iVar4 = FUN_02047dd8(*(undefined2 *)(param_1 + 0xc));
  *(ushort *)(param_1 + 0x78) = (ushort)*(byte *)(iVar4 + 0x18);
  iVar4 = FUN_02047dd8(*(undefined2 *)(param_1 + 0xc));
  *(ushort *)(param_1 + 0x7a) = (ushort)*(byte *)(iVar4 + 0x19);
  iVar4 = FUN_02047dd8(*(undefined2 *)(param_1 + 0xc));
  *(ushort *)(param_1 + 0x7c) = (ushort)*(byte *)(iVar4 + 0x1a);
  iVar4 = FUN_02047dd8(*(undefined2 *)(param_1 + 0xc));
  uVar3 = 1;
  *(ushort *)(param_1 + 0x7e) = (ushort)*(byte *)(iVar4 + 0x1b);
  if (1 < param_2) {
    do {
      iVar4 = FUN_02047df0(uVar3 & 0xff);
      iVar4 = param_1 + iVar4;
      sVar1 = FUN_0205aa9c(*(undefined1 *)(iVar4 + 0x19),uVar3 & 0xff);
      *(short *)(param_1 + 0x74) = *(short *)(param_1 + 0x74) + sVar1;
      sVar1 = FUN_0205aa9c(*(undefined1 *)(iVar4 + 0x1d),uVar3 & 0xff);
      *(short *)(param_1 + 0x76) = *(short *)(param_1 + 0x76) + sVar1;
      sVar1 = FUN_0205aa9c(*(undefined1 *)(iVar4 + 0x21),uVar3 & 0xff);
      *(short *)(param_1 + 0x78) = *(short *)(param_1 + 0x78) + sVar1;
      sVar1 = FUN_0205aa9c(*(undefined1 *)(iVar4 + 0x25),uVar3 & 0xff);
      *(short *)(param_1 + 0x7a) = *(short *)(param_1 + 0x7a) + sVar1;
      sVar1 = FUN_0205aa9c(*(undefined1 *)(iVar4 + 0x29),uVar3 & 0xff);
      *(short *)(param_1 + 0x7c) = *(short *)(param_1 + 0x7c) + sVar1;
      sVar1 = FUN_0205aa9c(*(undefined1 *)(iVar4 + 0x2d),uVar3 & 0xff);
      uVar3 = uVar3 + 1;
      *(short *)(param_1 + 0x7e) = *(short *)(param_1 + 0x7e) + sVar1;
    } while ((int)uVar3 < param_2);
  }
  *(undefined2 *)(param_1 + 0x82) = *(undefined2 *)(param_1 + 0x74);
  *(undefined2 *)(param_1 + 0x80) = *(undefined2 *)(param_1 + 0x74);
  *(undefined2 *)(param_1 + 0x86) = *(undefined2 *)(param_1 + 0x76);
  *(undefined2 *)(param_1 + 0x84) = *(undefined2 *)(param_1 + 0x76);
  *(undefined2 *)(param_1 + 0x88) = *(undefined2 *)(param_1 + 0x78);
  *(undefined2 *)(param_1 + 0x8a) = *(undefined2 *)(param_1 + 0x7a);
  *(undefined2 *)(param_1 + 0x8c) = *(undefined2 *)(param_1 + 0x7c);
  *(undefined2 *)(param_1 + 0x8e) = *(undefined2 *)(param_1 + 0x7e);
  uVar2 = FUN_0205aa4c(param_1 + 0x15,*(char *)(param_1 + 0x72) + -1);
  *(undefined4 *)(param_1 + 0x90) = uVar2;
  *(undefined4 *)(param_1 + 0x94) = 0;
  uVar3 = FUN_0203e650();
  *(char *)(param_1 + 0x98) = (char)(uVar3 % 6);
  uVar3 = FUN_0203e650();
  *(char *)(param_1 + 0x99) = (char)(uVar3 % 0x3c) + 0x0f;
  uVar3 = FUN_0203e650();
  *(char *)(param_1 + 0x9a) =
       *(char *)(param_1 + 0x99) + (char)(uVar3 % 6) + 0x04;
  iVar4 = FUN_02047dd8(*(undefined2 *)(param_1 + 0xc));
  *(byte *)(param_1 + 0x9b) =
       *(byte *)(param_1 + 0x9b) & 0xfe |
       (byte)((*(ushort *)(iVar4 + 4) & 0x1fff) >> 0xc);
  iVar4 = FUN_02047dd8(*(undefined2 *)(param_1 + 0xc));
  *(byte *)(param_1 + 0x9b) =
       *(byte *)(param_1 + 0x9b) & 0xfd |
       (byte)(((*(ushort *)(iVar4 + 4) & 0x3fff) >> 0xd) << 1);
  *(undefined1 *)(param_1 + 0x9f) = 0;
  iVar4 = FUN_02047dd8(*(undefined2 *)(param_1 + 0xc));
  iVar7 = 1;
  *(undefined1 *)(param_1 + 0xa0) = *(undefined1 *)(iVar4 + 0x40);
  do {
    iVar4 = param_1 + iVar7;
    iVar7 = iVar7 + 1;
    *(undefined1 *)(iVar4 + 0xa0) = 0;
  } while (iVar7 < 3);
  FUN_020096bc(param_1 + 0xa3,0,3);
  FUN_020096bc(param_1 + 0xa6,0,3);
  uVar3 = 0;
  *(undefined2 *)(param_1 + 0xaa) = 0;
  if (*(char *)(param_1 + 0x72) != 0x00) {
    do {
      sVar1 = FUN_0205aab8(uVar3 & 0xff,1);
      uVar3 = uVar3 + 1;
      *(short *)(param_1 + 0xaa) = *(short *)(param_1 + 0xaa) + sVar1;
    } while ((int)uVar3 < (int)(uint)*(byte *)(param_1 + 0x72));
  }
  FUN_020096bc(param_1 + 0xac,0,0x1e);
  iVar4 = 0;
  do {
    uVar2 = FUN_0203e650();
    FUN_020275f4(uVar2,param_6);
    iVar7 = param_1 + iVar4;
    iVar4 = iVar4 + 1;
    *(undefined1 *)(iVar7 + 0xac) = *(undefined1 *)(param_5 + extraout_r1_00);
  } while (iVar4 < 6);
  iVar4 = 0;
  do {
    iVar7 = FUN_02047dd8(*(undefined2 *)(param_1 + 0xc));
    iVar7 = iVar4 + iVar7;
    iVar5 = param_1 + iVar4;
    iVar4 = iVar4 + 1;
    *(undefined1 *)(iVar5 + 0xca) = *(undefined1 *)(iVar7 + 0xd);
  } while (iVar4 < 5);
  for (; iVar4 < 0x28; iVar4 = iVar4 + 1) {
    *(undefined1 *)(param_1 + iVar4 + 0xca) = 0;
  }
  iVar4 = 0;
  *(undefined2 *)(param_1 + 0xf6) = 0;
  puVar6 = &DAT_02099e04;
  do {
    iVar7 = param_1 + iVar4;
    iVar4 = iVar4 + 1;
    *(undefined1 *)(iVar7 + 0xf8) = *puVar6;
    puVar6 = puVar6 + 1;
  } while (iVar4 < 0xb);
  *(undefined2 *)(param_1 + 0x104) = 0;
  *(undefined1 *)(param_1 + 0x106) = 0xff;
  *(undefined1 *)(param_1 + 0x111) = 0xff;
  *(undefined2 *)(param_1 + 0x11c) = 0;
  *(undefined1 *)(param_1 + 0x11e) = 0xff;
  *(undefined1 *)(param_1 + 0x129) = 0xff;
  *(undefined2 *)(param_1 + 0x134) = 0;
  *(undefined1 *)(param_1 + 0x136) = 0xff;
  *(undefined1 *)(param_1 + 0x141) = 0xff;
  *(undefined2 *)(param_1 + 0x14c) = 0;
  *(undefined1 *)(param_1 + 0x14e) = 0xff;
  *(undefined1 *)(param_1 + 0x159) = 0xff;
  *(undefined2 *)(param_1 + 0x164) = 0;
  *(undefined1 *)(param_1 + 0x166) = 0xff;
  *(undefined1 *)(param_1 + 0x171) = 0xff;
  *(undefined2 *)(param_1 + 0x17c) = 0;
  *(undefined1 *)(param_1 + 0x17e) = 0xff;
  *(undefined1 *)(param_1 + 0x189) = 0xff;
  *(undefined1 *)(param_1 + 0xf2) = 0;
  FUN_0203da88(param_1);
  return;
}
