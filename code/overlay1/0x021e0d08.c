#pragma pseudocode raw

void FUN_021e0d08(int param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  undefined2 uVar6;
  int iVar7;
  int iVar8;
  char cVar9;
  byte bVar10;
  undefined1 uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  int iVar16;
  undefined2 *puVar17;
  uint local_20 [4];
  
  local_20[0] = DAT_0221a84c;
  local_20[1] = DAT_0221a850;
  local_20[2] = DAT_0221a854;
  local_20[3] = DAT_0221a858;
  iVar7 = param_1 * 0x1f8;
  puVar17 = (undefined2 *)(DAT_0221ea30 + param_2 * 0x58);
  (&DAT_0221d458)[param_1 * 0xfc] =
       *(undefined2 *)(DAT_0221ea30 + param_2 * 0x58);
  uVar12 = FUN_02035830();
  *(uint *)(&DAT_0221d45c + iVar7) = uVar12 % 0x11 >> 3;
  (&DAT_0221d4ba)[iVar7] = 0;
  (&DAT_0221d4bb)[iVar7] = 0;
  (&DAT_0221d4bc)[iVar7] = 0;
  *(undefined2 *)(&DAT_0221d4c0 + iVar7) = puVar17[0x1a];
  cVar9 = DAT_0221e400;
  *(undefined2 *)(&DAT_0221d4c2 + iVar7) = puVar17[0x1b];
  *(undefined2 *)(&DAT_0221d4c4 + iVar7) = puVar17[0x1c];
  *(undefined2 *)(&DAT_0221d4c6 + iVar7) = puVar17[0x1d];
  *(undefined2 *)(&DAT_0221d4c8 + iVar7) = puVar17[0x1e];
  *(undefined2 *)(&DAT_0221d4ca + iVar7) = puVar17[0x1f];
  (&DAT_0221d4d0)[param_1 * 0xfc] = *(undefined2 *)(&DAT_0221d4c0 + iVar7);
  *(undefined2 *)(&DAT_0221d4d4 + iVar7) =
       *(undefined2 *)(&DAT_0221d4c2 + iVar7);
  *(undefined2 *)(&DAT_0221d4d6 + iVar7) =
       *(undefined2 *)(&DAT_0221d4c4 + iVar7);
  *(undefined2 *)(&DAT_0221d4d8 + iVar7) =
       *(undefined2 *)(&DAT_0221d4c6 + iVar7);
  *(undefined2 *)(&DAT_0221d4da + iVar7) =
       *(undefined2 *)(&DAT_0221d4c8 + iVar7);
  *(undefined2 *)(&DAT_0221d4dc + iVar7) =
       *(undefined2 *)(&DAT_0221d4ca + iVar7);
  if (cVar9 == 0x00) {
    uVar12 = FUN_02035830();
    (&DAT_0221d4ce)[param_1 * 0xfc] =
         (short)(((uint)(ushort)(&DAT_0221d4d0)[param_1 * 0xfc] *
                 (uVar12 % 0x15 + 0x50)) / 100);
  }
  else {
    (&DAT_0221d4ce)[param_1 * 0xfc] = (&DAT_0221d4d0)[param_1 * 0xfc];
  }
  if ((&DAT_0221d4ce)[param_1 * 0xfc] == 0) {
    (&DAT_0221d4ce)[param_1 * 0xfc] = 1;
  }
  iVar13 = 0;
  *(undefined2 *)(&DAT_0221d4d2 + iVar7) =
       *(undefined2 *)(&DAT_0221d4d4 + iVar7);
  *(undefined4 *)(&DAT_0221d4e0 + iVar7) = *(undefined4 *)(puVar17 + 0x16);
  (&DAT_0221d500)[iVar7] = *(undefined1 *)(puVar17 + 0x28);
  bVar5 = (&DAT_0221d501)[iVar7];
  bVar10 = *(byte *)((int)puVar17 + 0x51) & 1;
  (&DAT_0221d501)[iVar7] = bVar5 & 0xfe | bVar10;
  bVar1 = *(byte *)((int)puVar17 + 0x51) & 2;
  (&DAT_0221d501)[iVar7] = bVar5 & 0xfc | bVar10 | bVar1;
  bVar2 = *(byte *)((int)puVar17 + 0x51) & 4;
  (&DAT_0221d501)[iVar7] = bVar5 & 0xf8 | bVar10 | bVar1 | bVar2;
  bVar3 = *(byte *)((int)puVar17 + 0x51) & 8;
  (&DAT_0221d501)[iVar7] = bVar5 & 0xf0 | bVar10 | bVar1 | bVar2 | bVar3;
  bVar4 = *(byte *)((int)puVar17 + 0x51) & 0x10;
  (&DAT_0221d501)[iVar7] = bVar5 & 0xe0 | bVar10 | bVar1 | bVar2 | bVar3 | bVar4
  ;
  (&DAT_0221d501)[iVar7] =
       bVar5 & 0xc0 | bVar10 | bVar1 | bVar2 | bVar3 | bVar4 |
       *(byte *)((int)puVar17 + 0x51) & 0x20;
  *(undefined4 *)(&DAT_0221d504 + iVar7) = 0;
  uVar6 = puVar17[0x23];
  *(undefined2 *)(&DAT_0221d508 + iVar7) = puVar17[0x22];
  *(undefined2 *)(&DAT_0221d50a + iVar7) = uVar6;
  uVar6 = puVar17[0x25];
  *(undefined2 *)(&DAT_0221d50c + iVar7) = puVar17[0x24];
  *(undefined2 *)(&DAT_0221d50e + iVar7) = uVar6;
  uVar6 = puVar17[0x27];
  *(undefined2 *)(&DAT_0221d510 + iVar7) = puVar17[0x26];
  *(undefined2 *)(&DAT_0221d512 + iVar7) = uVar6;
  (&DAT_0221d514)[iVar7] = 0;
  do {
    iVar8 = iVar13 + 0x54;
    iVar16 = iVar13 + iVar7;
    iVar13 = iVar13 + 1;
    (&DAT_0221d438)[iVar16 + 0xe1] = *(undefined1 *)((int)puVar17 + iVar8);
  } while (iVar13 < 3);
  iVar13 = 0;
  iVar16 = 0;
  do {
    iVar8 = iVar13 + iVar7;
    iVar13 = iVar13 + 1;
    (&DAT_0221d438)[iVar8 + 0xe4] = 0;
  } while (iVar13 < 3);
  (&DAT_0221d4bd)[iVar7] = *(undefined1 *)(puVar17 + 0x18);
  (&DAT_0221d4be)[iVar7] = 0x32;
  do {
    iVar13 = iVar16 + iVar7;
    iVar16 = iVar16 + 1;
    (&DAT_0221d438)[iVar13 + 0xe7] = 0;
  } while (iVar16 < 3);
  (&DAT_0221d4ec)[param_1 * 0x7e] = 0;
  iVar13 = FUN_02047dd8((&DAT_0221d458)[param_1 * 0xfc]);
  iVar16 = 0;
  do {
    iVar14 = iVar13 + iVar16;
    iVar8 = iVar16 + iVar7;
    iVar16 = iVar16 + 1;
    (&DAT_0221d438)[iVar8 + 0x146] = *(undefined1 *)(iVar14 + 0xd);
  } while (iVar16 < 5);
  iVar13 = 0;
  do {
    iVar16 = iVar13 + 1;
    (&DAT_0221d438)[iVar13 + iVar7 + 0xec] = (char)puVar17[iVar13 * 2 + 5];
    (&DAT_0221d438)[iVar13 + iVar7 + 0x128] =
         *(undefined1 *)(puVar17 + iVar13 * 2 + 4);
    iVar13 = iVar16;
  } while (iVar16 < 6);
  for (; iVar16 < 0x1e; iVar16 = iVar16 + 1) {
    (&DAT_0221d438)[iVar16 + iVar7 + 0xec] = 0;
    (&DAT_0221d438)[iVar16 + iVar7 + 0x128] = 0;
  }
  FUN_021a7f0c(param_1);
  (&DAT_0221d5d6)[iVar7] = 0xff;
  (&DAT_0221d5d7)[iVar7] = 0xff;
  (&DAT_0221d5d8)[iVar7] = 0xff;
  uVar12 = FUN_02035830();
  if ((uVar12 & 3) < local_20[*(byte *)(puVar17 + 0x19)]) {
    switch(*(undefined1 *)((int)puVar17 + 0x31)) {
    case 0:
      break;
    case 1:
      (&DAT_0221d615)[iVar7] = (&DAT_0221d615)[iVar7] | 0x80;
      bVar10 = FUN_021aaa8c(param_1,2,1);
      (&DAT_0221d616)[iVar7] = (&DAT_0221d616)[iVar7] & 0xf0 | bVar10 & 0xf;
      break;
    case 2:
      (&DAT_0221d616)[iVar7] = (&DAT_0221d616)[iVar7] | 0x10;
      bVar10 = FUN_021aaa8c(param_1,3,1);
      (&DAT_0221d617)[iVar7] = (&DAT_0221d617)[iVar7] & 0xf0 | bVar10 & 0xf;
      break;
    case 3:
      (&DAT_0221d617)[iVar7] = (&DAT_0221d617)[iVar7] | 0x10;
      bVar10 = FUN_021aaa8c(param_1,1,1);
      (&DAT_0221d618)[iVar7] = (&DAT_0221d618)[iVar7] & 0xf0 | bVar10 & 0xf;
    }
  }
  uVar11 = FUN_021c28d4(*(undefined2 *)(&DAT_0221d4dc + iVar7));
  (&DAT_0221d5db)[iVar7] = uVar11;
  bVar10 = *(byte *)(puVar17 + 2);
  (&DAT_0221d5dc)[iVar7] = (&DAT_0221d5dc)[iVar7] & 0xf8 | bVar10 & 7;
  (&DAT_0221d5dc)[iVar7] = bVar10 & 7 | *(char *)((int)puVar17 + 5) << 3;
  iVar13 = 0;
  do {
    iVar16 = iVar13 + 1;
    (&DAT_0221d438)[iVar13 + iVar7 + 0xdd] = (char)puVar17[iVar13 * 2 + 0x10];
    (&DAT_0221d438)[iVar13 + iVar7 + 0xdf] =
         *(undefined1 *)(puVar17 + iVar13 * 2 + 0x11);
    iVar13 = iVar16;
  } while (iVar16 < 2);
  uVar15 = *(undefined4 *)(puVar17 + 0x14);
  *(undefined4 *)(&DAT_0221d4e4 + iVar7) = uVar15;
  *(undefined4 *)(&DAT_0221d4e8 + iVar7) = uVar15;
  (&DAT_0221d610)[iVar7] = *(undefined1 *)((int)puVar17 + 0x33);
  (&DAT_0221d612)[param_1 * 0xfc] = puVar17[0x20];
  iVar13 = FUN_02047dd8(*puVar17);
  iVar16 = 0;
  (&DAT_0221d47c)[iVar7] = 0;
  (&DAT_0221d47d)[iVar7] = (byte)*(undefined4 *)(iVar13 + 0x44) & 0xf;
  (&DAT_0221d47e)[iVar7] = (char)((*(uint *)(iVar13 + 0x44) & 0xff) >> 4);
  (&DAT_0221d47f)[iVar7] =
       (byte)((uint)*(undefined4 *)(iVar13 + 0x44) >> 8) & 0xf;
  (&DAT_0221d480)[iVar7] = (char)((*(uint *)(iVar13 + 0x44) & 0xffff) >> 0xc);
  (&DAT_0221d481)[iVar7] =
       (byte)((uint)*(undefined4 *)(iVar13 + 0x44) >> 0x10) & 0xf;
  (&DAT_0221d482)[iVar7] = (char)((*(uint *)(iVar13 + 0x44) & 0xffffff) >> 0x14)
  ;
  (&DAT_0221d483)[iVar7] =
       (byte)((uint)*(undefined4 *)(iVar13 + 0x44) >> 0x18) & 0xf;
  (&DAT_0221d484)[iVar7] = (byte)((uint)*(undefined4 *)(iVar13 + 0x44) >> 0x1c);
  (&DAT_0221d485)[iVar7] = (byte)*(undefined4 *)(iVar13 + 0x48) & 0xf;
  (&DAT_0221d486)[iVar7] = (char)((*(uint *)(iVar13 + 0x48) & 0xff) >> 4);
  (&DAT_0221d487)[iVar7] =
       (byte)((uint)*(undefined4 *)(iVar13 + 0x48) >> 8) & 0xf;
  (&DAT_0221d488)[iVar7] = (char)((*(uint *)(iVar13 + 0x48) & 0xffff) >> 0xc);
  (&DAT_0221d489)[iVar7] =
       (byte)((uint)*(undefined4 *)(iVar13 + 0x48) >> 0x10) & 0xf;
  (&DAT_0221d48a)[iVar7] = (char)((*(uint *)(iVar13 + 0x48) & 0xffffff) >> 0x14)
  ;
  (&DAT_0221d48b)[iVar7] =
       (byte)((uint)*(undefined4 *)(iVar13 + 0x48) >> 0x18) & 0xf;
  (&DAT_0221d48c)[iVar7] = (byte)((uint)*(undefined4 *)(iVar13 + 0x48) >> 0x1c);
  (&DAT_0221d48d)[iVar7] = (byte)*(undefined4 *)(iVar13 + 0x4c) & 0xf;
  (&DAT_0221d48e)[iVar7] = (char)((*(uint *)(iVar13 + 0x4c) & 0xff) >> 4);
  (&DAT_0221d48f)[iVar7] =
       (byte)((uint)*(undefined4 *)(iVar13 + 0x4c) >> 8) & 0xf;
  (&DAT_0221d490)[iVar7] = (char)((*(uint *)(iVar13 + 0x4c) & 0xffff) >> 0xc);
  (&DAT_0221d491)[iVar7] =
       (byte)((uint)*(undefined4 *)(iVar13 + 0x4c) >> 0x10) & 0xf;
  (&DAT_0221d492)[iVar7] = (char)((*(uint *)(iVar13 + 0x4c) & 0xffffff) >> 0x14)
  ;
  (&DAT_0221d493)[iVar7] =
       (byte)((uint)*(undefined4 *)(iVar13 + 0x4c) >> 0x18) & 0xf;
  (&DAT_0221d494)[iVar7] = (byte)((uint)*(undefined4 *)(iVar13 + 0x4c) >> 0x1c);
  (&DAT_0221d495)[iVar7] = (byte)*(undefined4 *)(iVar13 + 0x50) & 0xf;
  (&DAT_0221d496)[iVar7] = (char)((*(uint *)(iVar13 + 0x50) & 0xff) >> 4);
  (&DAT_0221d497)[iVar7] =
       (byte)((uint)*(undefined4 *)(iVar13 + 0x50) >> 8) & 0xf;
  (&DAT_0221d498)[iVar7] = (char)((*(uint *)(iVar13 + 0x50) & 0xffff) >> 0xc);
  (&DAT_0221d499)[iVar7] =
       (byte)((uint)*(undefined4 *)(iVar13 + 0x50) >> 0x10) & 0xf;
  (&DAT_0221d49a)[iVar7] = (char)((*(uint *)(iVar13 + 0x50) & 0xffffff) >> 0x14)
  ;
  do {
    iVar13 = iVar16 + iVar7;
    iVar16 = iVar16 + 1;
    (&DAT_0221d438)[iVar13 + 99] = (&DAT_0221d438)[iVar13 + 0x44];
  } while (iVar16 < 0x1f);
  return;
}
