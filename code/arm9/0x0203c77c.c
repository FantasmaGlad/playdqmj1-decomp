#pragma pseudocode raw

void FUN_0203c77c(undefined1 *param_1,int param_2)

{
  byte bVar1;
  undefined2 uVar2;
  byte bVar3;
  short sVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined1 *puVar9;
  int iVar10;
  int iVar11;
  char cVar12;
  
  iVar10 = param_2 * 0x58;
  *param_1 = 0xff;
  cVar12 = 0x00;
  uVar2 = *(undefined2 *)(DAT_0208bca0 + iVar10);
  *(undefined2 *)(param_1 + 0xc) = uVar2;
  iVar5 = FUN_02047dd8(uVar2);
  param_1[0xe] = (byte)*(undefined2 *)(iVar5 + 4) & 0xf;
  iVar5 = FUN_02047dd8(uVar2);
  param_1[0xf] = (char)((*(ushort *)(iVar5 + 4) & 0xff) >> 4);
  uVar6 = FUN_0203e650();
  *(uint *)(param_1 + 0x10) = uVar6 & 1;
  param_1[0x14] = 0;
  iVar5 = 0;
  do {
    iVar7 = FUN_02047dd8(uVar2);
    param_1[iVar5 + 0x15] = *(undefined1 *)(iVar7 + iVar5 + 0x12);
    iVar7 = FUN_02047dd8(uVar2);
    param_1[iVar5 + 0x19] = *(undefined1 *)(iVar7 + iVar5 + 0x28);
    iVar7 = FUN_02047dd8(uVar2);
    param_1[iVar5 + 0x1d] = *(undefined1 *)(iVar7 + iVar5 + 0x2c);
    iVar7 = FUN_02047dd8(uVar2);
    param_1[iVar5 + 0x21] = *(undefined1 *)(iVar7 + iVar5 + 0x30);
    iVar7 = FUN_02047dd8(uVar2);
    param_1[iVar5 + 0x25] = *(undefined1 *)(iVar7 + iVar5 + 0x34);
    iVar7 = FUN_02047dd8(uVar2);
    param_1[iVar5 + 0x29] = *(undefined1 *)(iVar7 + iVar5 + 0x38);
    iVar7 = FUN_02047dd8(uVar2);
    iVar11 = iVar5 + 1;
    param_1[iVar5 + 0x2d] = *(undefined1 *)(iVar7 + iVar5 + 0x3c);
    iVar5 = iVar11;
  } while (iVar11 < 4);
  param_2 = param_2 * 0x58;
  param_1[0x31] = 0;
  iVar5 = FUN_02047dd8(*(undefined2 *)(DAT_0208bca0 + param_2));
  param_1[0x32] = (byte)*(undefined4 *)(iVar5 + 0x44) & 0xf;
  iVar5 = FUN_02047dd8(*(undefined2 *)(DAT_0208bca0 + param_2));
  param_1[0x33] = (char)((*(uint *)(iVar5 + 0x44) & 0xff) >> 4);
  iVar5 = FUN_02047dd8(*(undefined2 *)(DAT_0208bca0 + param_2));
  param_1[0x34] = (byte)((uint)*(undefined4 *)(iVar5 + 0x44) >> 8) & 0xf;
  iVar5 = FUN_02047dd8(*(undefined2 *)(DAT_0208bca0 + param_2));
  param_1[0x35] = (char)((*(uint *)(iVar5 + 0x44) & 0xffff) >> 0xc);
  iVar5 = FUN_02047dd8(*(undefined2 *)(DAT_0208bca0 + param_2));
  param_1[0x36] = (byte)((uint)*(undefined4 *)(iVar5 + 0x44) >> 0x10) & 0xf;
  iVar5 = FUN_02047dd8(*(undefined2 *)(DAT_0208bca0 + param_2));
  param_1[0x37] = (char)((*(uint *)(iVar5 + 0x44) & 0xffffff) >> 0x14);
  iVar5 = FUN_02047dd8(*(undefined2 *)(DAT_0208bca0 + param_2));
  param_1[0x38] = (byte)((uint)*(undefined4 *)(iVar5 + 0x44) >> 0x18) & 0xf;
  iVar5 = FUN_02047dd8(*(undefined2 *)(DAT_0208bca0 + param_2));
  param_1[0x39] = (byte)((uint)*(undefined4 *)(iVar5 + 0x44) >> 0x1c);
  iVar5 = FUN_02047dd8(*(undefined2 *)(DAT_0208bca0 + param_2));
  param_1[0x3a] = (byte)*(undefined4 *)(iVar5 + 0x48) & 0xf;
  iVar5 = FUN_02047dd8(*(undefined2 *)(DAT_0208bca0 + param_2));
  param_1[0x3b] = (char)((*(uint *)(iVar5 + 0x48) & 0xff) >> 4);
  iVar5 = FUN_02047dd8(*(undefined2 *)(DAT_0208bca0 + param_2));
  param_1[0x3c] = (byte)((uint)*(undefined4 *)(iVar5 + 0x48) >> 8) & 0xf;
  iVar5 = FUN_02047dd8(*(undefined2 *)(DAT_0208bca0 + param_2));
  param_1[0x3d] = (char)((*(uint *)(iVar5 + 0x48) & 0xffff) >> 0xc);
  iVar5 = FUN_02047dd8(*(undefined2 *)(DAT_0208bca0 + param_2));
  param_1[0x3e] = (byte)((uint)*(undefined4 *)(iVar5 + 0x48) >> 0x10) & 0xf;
  iVar5 = FUN_02047dd8(*(undefined2 *)(DAT_0208bca0 + param_2));
  param_1[0x3f] = (char)((*(uint *)(iVar5 + 0x48) & 0xffffff) >> 0x14);
  iVar5 = FUN_02047dd8(*(undefined2 *)(DAT_0208bca0 + param_2));
  param_1[0x40] = (byte)((uint)*(undefined4 *)(iVar5 + 0x48) >> 0x18) & 0xf;
  iVar5 = FUN_02047dd8(*(undefined2 *)(DAT_0208bca0 + param_2));
  param_1[0x41] = (byte)((uint)*(undefined4 *)(iVar5 + 0x48) >> 0x1c);
  iVar5 = FUN_02047dd8(*(undefined2 *)(DAT_0208bca0 + param_2));
  param_1[0x42] = (byte)*(undefined4 *)(iVar5 + 0x4c) & 0xf;
  iVar5 = FUN_02047dd8(*(undefined2 *)(DAT_0208bca0 + param_2));
  param_1[0x43] = (char)((*(uint *)(iVar5 + 0x4c) & 0xff) >> 4);
  iVar5 = FUN_02047dd8(*(undefined2 *)(DAT_0208bca0 + param_2));
  param_1[0x44] = (byte)((uint)*(undefined4 *)(iVar5 + 0x4c) >> 8) & 0xf;
  iVar5 = FUN_02047dd8(*(undefined2 *)(DAT_0208bca0 + param_2));
  param_1[0x45] = (char)((*(uint *)(iVar5 + 0x4c) & 0xffff) >> 0xc);
  iVar5 = FUN_02047dd8(*(undefined2 *)(DAT_0208bca0 + param_2));
  param_1[0x46] = (byte)((uint)*(undefined4 *)(iVar5 + 0x4c) >> 0x10) & 0xf;
  iVar5 = FUN_02047dd8(*(undefined2 *)(DAT_0208bca0 + param_2));
  param_1[0x47] = (char)((*(uint *)(iVar5 + 0x4c) & 0xffffff) >> 0x14);
  iVar5 = FUN_02047dd8(*(undefined2 *)(DAT_0208bca0 + param_2));
  param_1[0x48] = (byte)((uint)*(undefined4 *)(iVar5 + 0x4c) >> 0x18) & 0xf;
  iVar5 = FUN_02047dd8(*(undefined2 *)(DAT_0208bca0 + param_2));
  param_1[0x49] = (byte)((uint)*(undefined4 *)(iVar5 + 0x4c) >> 0x1c);
  iVar5 = FUN_02047dd8(*(undefined2 *)(DAT_0208bca0 + param_2));
  param_1[0x4a] = (byte)*(undefined4 *)(iVar5 + 0x50) & 0xf;
  iVar5 = FUN_02047dd8(*(undefined2 *)(DAT_0208bca0 + param_2));
  param_1[0x4b] = (char)((*(uint *)(iVar5 + 0x50) & 0xff) >> 4);
  iVar5 = FUN_02047dd8(*(undefined2 *)(DAT_0208bca0 + param_2));
  param_1[0x4c] = (byte)((uint)*(undefined4 *)(iVar5 + 0x50) >> 8) & 0xf;
  iVar5 = FUN_02047dd8(*(undefined2 *)(DAT_0208bca0 + param_2));
  param_1[0x4d] = (char)((*(uint *)(iVar5 + 0x50) & 0xffff) >> 0xc);
  iVar5 = FUN_02047dd8(*(undefined2 *)(DAT_0208bca0 + param_2));
  param_1[0x4e] = (byte)((uint)*(undefined4 *)(iVar5 + 0x50) >> 0x10) & 0xf;
  iVar5 = FUN_02047dd8(*(undefined2 *)(DAT_0208bca0 + param_2));
  param_1[0x4f] = (char)((*(uint *)(iVar5 + 0x50) & 0xffffff) >> 0x14);
  iVar5 = 0;
  do {
    iVar7 = iVar5 + 1;
    param_1[iVar5 + 0x50] = param_1[iVar5 + 0x31];
    iVar5 = iVar7;
  } while (iVar7 < 0x1f);
  param_1[0x6f] = 0;
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  param_1[0x72] = *(undefined1 *)(DAT_0208bca0 + param_2 + 0x30);
  param_1[0x73] = 0x32;
  *(undefined2 *)(param_1 + 0x74) =
       *(undefined2 *)(DAT_0208bca0 + param_2 + 0x34);
  *(undefined2 *)(param_1 + 0x76) =
       *(undefined2 *)(DAT_0208bca0 + param_2 + 0x36);
  *(undefined2 *)(param_1 + 0x78) =
       *(undefined2 *)(DAT_0208bca0 + param_2 + 0x38);
  *(undefined2 *)(param_1 + 0x7a) =
       *(undefined2 *)(DAT_0208bca0 + param_2 + 0x3a);
  *(undefined2 *)(param_1 + 0x7c) =
       *(undefined2 *)(DAT_0208bca0 + param_2 + 0x3c);
  *(undefined2 *)(param_1 + 0x7e) =
       *(undefined2 *)(DAT_0208bca0 + param_2 + 0x3e);
  *(undefined2 *)(param_1 + 0x80) = *(undefined2 *)(param_1 + 0x74);
  *(undefined2 *)(param_1 + 0x82) = *(undefined2 *)(param_1 + 0x74);
  *(undefined2 *)(param_1 + 0x84) = *(undefined2 *)(param_1 + 0x76);
  *(undefined2 *)(param_1 + 0x86) = *(undefined2 *)(param_1 + 0x76);
  *(undefined2 *)(param_1 + 0x88) = *(undefined2 *)(param_1 + 0x78);
  *(undefined2 *)(param_1 + 0x8a) = *(undefined2 *)(param_1 + 0x7a);
  *(undefined2 *)(param_1 + 0x8c) = *(undefined2 *)(param_1 + 0x7c);
  *(undefined2 *)(param_1 + 0x8e) = *(undefined2 *)(param_1 + 0x7e);
  uVar8 = FUN_0205aa4c(param_1 + 0x15,param_1[0x72] + -1);
  *(undefined4 *)(param_1 + 0x90) = uVar8;
  *(undefined4 *)(param_1 + 0x94) = 0;
  uVar6 = FUN_0203e650();
  param_1[0x98] = (char)(uVar6 % 6);
  uVar6 = FUN_0203e650();
  param_1[0x99] = (char)(uVar6 % 0x3c) + 0x0f;
  uVar6 = FUN_0203e650();
  param_1[0x9a] = param_1[0x99] + (char)(uVar6 % 6) + 0x04;
  iVar5 = FUN_02047dd8(uVar2);
  param_1[0x9b] =
       param_1[0x9b] & 0xfe | (byte)((*(ushort *)(iVar5 + 4) & 0x1fff) >> 0xc);
  iVar5 = FUN_02047dd8(uVar2);
  bVar1 = param_1[0x9b];
  bVar3 = (byte)(((*(ushort *)(iVar5 + 4) & 0x3fff) >> 0xd) << 1);
  param_1[0x9b] = bVar1 & 0xfd | bVar3;
  param_1[0x9b] = bVar1 & 0xf1 | bVar3;
  param_1[0x9b] = bVar1 & 0xc1 | bVar3;
  param_1[0x9b] = bVar1 & 1 | bVar3;
  bVar1 = param_1[0x9c];
  param_1[0x9c] = bVar1 & 0xfc;
  param_1[0x9c] = bVar1 & 0xf0;
  param_1[0x9c] = bVar1 & 0xc0;
  param_1[0x9c] = 0;
  bVar1 = param_1[0x9d];
  param_1[0x9d] = bVar1 & 0xfc;
  param_1[0x9d] = bVar1 & 0xf0;
  param_1[0x9d] = bVar1 & 0xc0;
  param_1[0x9d] = 0;
  bVar1 = param_1[0x9e];
  param_1[0x9e] = bVar1 & 0xfe;
  param_1[0x9e] = bVar1 & 0xf8;
  param_1[0x9f] = 0;
  iVar5 = 0;
  do {
    iVar7 = iVar5 + 1;
    param_1[iVar5 + 0xa0] =
         *(undefined1 *)(iVar5 + iVar10 + DAT_0208bca0 + 0x54);
    iVar5 = iVar7;
  } while (iVar7 < 3);
  iVar5 = 0;
  do {
    iVar7 = iVar5 + 1;
    param_1[iVar5 + 0xa3] = 0;
    iVar5 = iVar7;
  } while (iVar7 < 3);
  iVar7 = 0;
  iVar5 = 0;
  do {
    iVar11 = iVar5 + 1;
    param_1[iVar5 + 0xa6] = 0;
    iVar5 = iVar11;
  } while (iVar11 < 3);
  do {
    iVar5 = iVar7 + 0xa0;
    iVar7 = iVar7 + 1;
    if (param_1[iVar5] != 0x00) {
      cVar12 = cVar12 + 0x01;
    }
  } while (iVar7 < 3);
  uVar6 = 0;
  if (param_1[0x72] != 0x00) {
    do {
      sVar4 = FUN_0205aab8(uVar6 & 0xff,cVar12);
      uVar6 = uVar6 + 1;
      *(short *)(param_1 + 0xaa) = *(short *)(param_1 + 0xaa) + sVar4;
    } while ((int)uVar6 < (int)(uint)(byte)param_1[0x72]);
  }
  iVar7 = 0;
  iVar5 = 0;
  do {
    iVar11 = iVar5 + 1;
    param_1[iVar5 + 0xac] = 0;
    iVar5 = iVar11;
  } while (iVar11 < 0x1e);
  do {
    iVar5 = iVar7 + 1;
    param_1[iVar7 + 0xac] =
         (char)*(undefined2 *)(iVar10 + DAT_0208bca0 + iVar7 * 4 + 10);
    iVar7 = iVar5;
  } while (iVar5 < 6);
  iVar5 = 0;
  do {
    iVar7 = FUN_02047dd8(*(undefined2 *)(param_1 + 0xc));
    iVar10 = iVar5 + 1;
    param_1[iVar5 + 0xca] = *(undefined1 *)(iVar7 + iVar5 + 0xd);
    iVar5 = iVar10;
  } while (iVar10 < 5);
  for (; iVar10 < 0x28; iVar10 = iVar10 + 1) {
    param_1[iVar10 + 0xca] = 0;
  }
  *(undefined2 *)(param_1 + 0xf6) = 0;
  puVar9 = &DAT_02099e04;
  iVar5 = 0;
  do {
    iVar10 = iVar5 + 1;
    param_1[iVar5 + 0xf8] = *puVar9;
    puVar9 = puVar9 + 1;
    iVar5 = iVar10;
  } while (iVar10 < 0xb);
  *(undefined2 *)(param_1 + 0x104) = 0;
  param_1[0x106] = 0xff;
  param_1[0x111] = 0xff;
  *(undefined2 *)(param_1 + 0x11c) = 0;
  param_1[0x11e] = 0xff;
  param_1[0x129] = 0xff;
  *(undefined2 *)(param_1 + 0x134) = 0;
  param_1[0x136] = 0xff;
  param_1[0x141] = 0xff;
  *(undefined2 *)(param_1 + 0x14c) = 0;
  param_1[0x14e] = 0xff;
  param_1[0x159] = 0xff;
  *(undefined2 *)(param_1 + 0x164) = 0;
  param_1[0x166] = 0xff;
  param_1[0x171] = 0xff;
  *(undefined2 *)(param_1 + 0x17c) = 0;
  param_1[0x17e] = 0xff;
  param_1[0x189] = 0xff;
  if ((byte)param_1[0x73] < (byte)param_1[0x72]) {
    param_1[0x72] = param_1[0x73];
  }
  return;
}
