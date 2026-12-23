#pragma pseudocode raw

void FUN_021ae364(void)

{
  char *pcVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  byte bVar4;
  ushort uVar5;
  short sVar6;
  uint uVar7;
  int iVar8;
  char cVar9;
  int extraout_r1;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  
  FUN_02035830();
  uVar11 = (uint)DAT_0221e4e9;
  iVar13 = uVar11 * 0x1f8;
  iVar8 = (short)(ushort)DAT_0221e4e9 * 0xc;
  uVar2 = *(undefined2 *)(&DAT_0221d3da + iVar8);
  (&DAT_0221d4d0)[uVar11 * 0xfc] = *(undefined2 *)(&DAT_0221d3d8 + iVar8);
  uVar3 = *(undefined2 *)(&DAT_0221d3dc + iVar8);
  *(undefined2 *)(&DAT_0221d4d4 + iVar13) = uVar2;
  uVar2 = *(undefined2 *)(&DAT_0221d3de + iVar8);
  *(undefined2 *)(&DAT_0221d4d6 + iVar13) = uVar3;
  uVar3 = *(undefined2 *)(&DAT_0221d3e0 + iVar8);
  *(undefined2 *)(&DAT_0221d4d8 + iVar13) = uVar2;
  uVar2 = *(undefined2 *)(&DAT_0221d3e2 + iVar8);
  *(undefined2 *)(&DAT_0221d4da + iVar13) = uVar3;
  *(undefined2 *)(&DAT_0221d4dc + iVar13) = uVar2;
  (&DAT_0221d4ce)[uVar11 * 0xfc] = (&DAT_0221d4d0)[uVar11 * 0xfc];
  *(undefined2 *)(&DAT_0221d4d2 + iVar13) =
       *(undefined2 *)(&DAT_0221d4d4 + iVar13);
  (&DAT_0221d4ec)[uVar11 * 0x7e] = 0;
  *(undefined4 *)(&DAT_0221d4e0 + iVar13) = 0;
  DAT_0208ea86 = (&DAT_0221d4bd)[iVar13];
  DAT_0208ea87 = (&DAT_0221d4be)[iVar13];
  DAT_0208ea88 = *(ushort *)(&DAT_0221d4c0 + iVar13);
  DAT_0208ea94 = (&DAT_0221d4d0)[uVar11 * 0xfc];
  DAT_0208ea8a = *(ushort *)(&DAT_0221d4c2 + iVar13);
  DAT_0208ea98 = *(ushort *)(&DAT_0221d4d4 + iVar13);
  DAT_0208ea8c = *(ushort *)(&DAT_0221d4c4 + iVar13);
  DAT_0208ea9c = *(ushort *)(&DAT_0221d4d6 + iVar13);
  DAT_0208ea8e = *(ushort *)(&DAT_0221d4c6 + iVar13);
  DAT_0208ea9e = *(ushort *)(&DAT_0221d4d8 + iVar13);
  DAT_0208ea90 = *(ushort *)(&DAT_0221d4c8 + iVar13);
  DAT_0208eaa0 = *(ushort *)(&DAT_0221d4da + iVar13);
  DAT_0208ea92 = *(ushort *)(&DAT_0221d4ca + iVar13);
  DAT_0208eaa2 = *(ushort *)(&DAT_0221d4dc + iVar13);
  DAT_0208eaa8 = 0;
  DAT_0208ea96 = DAT_0208ea94;
  DAT_0208ea9a = DAT_0208ea98;
  uVar7 = FUN_02035830();
  DAT_0208eaac = (char)uVar7 + (char)(uVar7 / 6) * -6;
  uVar7 = FUN_02035830();
  DAT_0208eaad = (char)(uVar7 % 0x3c) + 0x0f;
  uVar7 = FUN_02035830();
  DAT_0208eaae = DAT_0208eaad + (char)uVar7 + (char)(uVar7 / 6) * -6 + 0x04;
  iVar8 = 0;
  do {
    iVar10 = iVar8 + 1;
    (&DAT_0208eade)[iVar8] = (&DAT_0221d438)[iVar8 + iVar13 + 0x146];
    iVar8 = iVar10;
  } while (iVar10 < 0x28);
  uVar7 = 0;
  DAT_0208eaaf = DAT_0208eaaf & 0xfc | (&DAT_0221d4f7)[iVar13] & 2 |
                 (&DAT_0221d4f7)[iVar13] & 1;
  do {
    (&DAT_0208ea14)[uVar7] = (&DAT_0221d438)[uVar7 + iVar13];
    uVar7 = uVar7 + 1;
  } while (uVar7 < 0xb);
  _DAT_0208ea20 = (&DAT_0221d458)[uVar11 * 0xfc];
  DAT_0208ea22 = (&DAT_0221d45a)[iVar13];
  DAT_0208ea23 = (&DAT_0221d45b)[iVar13];
  DAT_0208ea24 = *(undefined4 *)(&DAT_0221d45c + iVar13);
  DAT_0208ea28 = 0;
  iVar8 = FUN_02047dd8();
  iVar13 = 0;
  do {
    iVar10 = iVar8 + iVar13;
    iVar12 = iVar13 + 1;
    (&DAT_0208ea29)[iVar13] = *(undefined1 *)(iVar10 + 0x12);
    (&DAT_0208ea2d)[iVar13] = *(undefined1 *)(iVar10 + 0x28);
    (&DAT_0208ea31)[iVar13] = *(undefined1 *)(iVar10 + 0x2c);
    (&DAT_0208ea35)[iVar13] = *(undefined1 *)(iVar10 + 0x30);
    (&DAT_0208ea39)[iVar13] = *(undefined1 *)(iVar10 + 0x34);
    (&DAT_0208ea3d)[iVar13] = *(undefined1 *)(iVar10 + 0x38);
    (&DAT_0208ea41)[iVar13] = *(undefined1 *)(iVar10 + 0x3c);
    iVar13 = iVar12;
  } while (iVar12 < 4);
  uVar7 = (uint)DAT_0221e4e9;
  iVar13 = 0;
  do {
    iVar8 = iVar13 + 1;
    (&DAT_0208ea45)[iVar13] = (&DAT_0221d47c)[iVar13 + uVar7 * 0x1f8];
    iVar13 = iVar8;
  } while (iVar8 < 0x1f);
  uVar7 = (uint)DAT_0221e4e9;
  iVar13 = 0;
  do {
    iVar8 = iVar13 + 1;
    (&DAT_0208ea64)[iVar13] = (&DAT_0221d49b)[iVar13 + uVar7 * 0x1f8];
    iVar13 = iVar8;
  } while (iVar8 < 0x1f);
  DAT_0208ea83 = 0;
  if (0x20 < DAT_0221e400) {
    if (DAT_0221e400 < 0x41) {
      if (DAT_0221e400 < 0x40) {
        if (DAT_0221e400 != 0x21) goto LAB_021ae6ec;
        goto LAB_021ae6d8;
      }
    }
    else if (DAT_0221e400 < 0x42) {
      if (DAT_0221e400 != 0x41) goto LAB_021ae6ec;
    }
    else if (DAT_0221e400 != 0x80) goto LAB_021ae6ec;
    DAT_0208ea84 = 0;
    goto LAB_021ae6ec;
  }
  if (DAT_0221e400 < 0x20) {
    if (0x10 < DAT_0221e400) {
      if (DAT_0221e400 != 0x11) goto LAB_021ae6ec;
LAB_021ae6d8:
      DAT_0208ea84 = 2;
      goto LAB_021ae6ec;
    }
    if (DAT_0221e400 < 0x10) {
      if (2 < DAT_0221e400) goto LAB_021ae6ec;
      if (DAT_0221e400 != 0) {
        if (DAT_0221e400 != 1) {
          if (DAT_0221e400 == 2) {
            DAT_0208ea84 = 5;
          }
          goto LAB_021ae6ec;
        }
        goto LAB_021ae6d8;
      }
    }
  }
  iVar13 = FUN_02054a98();
  if (iVar13 == 0) {
    DAT_0208ea84 = 3;
  }
  else {
    DAT_0208ea84 = 5;
  }
LAB_021ae6ec:
  uVar7 = (uint)DAT_0221e4e9;
  DAT_0208ea85 = 0;
  DAT_0208eab3 = 0;
  if ((&DAT_0221d519)[uVar7 * 0x1f8] == 0x00) {
    iVar13 = FUN_02047dd8(_DAT_0208ea20);
    DAT_0208eab4 = *(undefined1 *)(iVar13 + 0x40);
    iVar13 = 1;
  }
  else {
    iVar8 = 0;
    do {
      iVar13 = iVar8 + 1;
      (&DAT_0208eab4)[iVar8] = (&DAT_0221d519)[iVar8 + uVar7 * 0x1f8];
      iVar8 = iVar13;
    } while (iVar13 < 3);
  }
  for (; iVar13 < 3; iVar13 = iVar13 + 1) {
    (&DAT_0208eab4)[iVar13] = 0;
  }
  iVar13 = 0;
  do {
    iVar8 = iVar13 + 1;
    (&DAT_0208eab7)[iVar13] = 0;
    iVar13 = iVar8;
  } while (iVar8 < 3);
  iVar13 = 0;
  do {
    iVar8 = iVar13 + 1;
    (&DAT_0208eaba)[iVar13] = 0;
    iVar13 = iVar8;
  } while (iVar8 < 3);
  DAT_0208eabe = 0;
  iVar13 = 0;
  do {
    iVar8 = iVar13 + 1;
    (&DAT_0208eac0)[iVar13] = 0;
    iVar13 = iVar8;
  } while (iVar8 < 0x1e);
  DAT_0208eb0a = 0;
  if (((DAT_0221e400 == 1 || DAT_0221e400 == 0x11) || DAT_0221e400 == 0x21) ||
      DAT_0221e400 == 2) {
    FUN_02009750(&DAT_0221d438 + (DAT_0221e403 + 3) * 0x1f8,&DAT_0208eb0c,0xb);
  }
  else {
    FUN_02009750(&DAT_02099e04,&DAT_0208eb0c,0xb);
  }
  DAT_0208eb18 = 0;
  DAT_0208eb1a = 0xff;
  DAT_0208eb25 = 0xff;
  DAT_0208eb30 = 0;
  DAT_0208eb32 = 0xff;
  DAT_0208eb3d = 0xff;
  DAT_0208eb48 = 0;
  DAT_0208eb4a = 0xff;
  DAT_0208eb55 = 0xff;
  DAT_0208eb60 = 0;
  DAT_0208eb62 = 0xff;
  DAT_0208eb6d = 0xff;
  DAT_0208eb78 = 0;
  DAT_0208eb7a = 0xff;
  DAT_0208eb85 = 0xff;
  DAT_0208eb90 = 0;
  DAT_0208eb92 = 0xff;
  DAT_0208eb9d = 0xff;
  DAT_0221ba64 = FUN_02035830();
  DAT_0221ba58 = DAT_0208ea86;
  iVar13 = FUN_0205aa4c(&DAT_0208ea29);
  DAT_0221ba5c = iVar13 + -1;
  iVar13 = FUN_0205aa4c(&DAT_0208ea29,DAT_0221ba58 - 1);
  DAT_0221ba60 = iVar13;
  FUN_020275f4(DAT_0221ba64,DAT_0221ba5c - iVar13);
  DAT_0208eaa4 = iVar13 + extraout_r1;
  cVar9 = 0x00;
  iVar13 = 0;
  do {
    pcVar1 = &DAT_0208eab4 + iVar13;
    iVar13 = iVar13 + 1;
    if (*pcVar1 != 0x00) {
      cVar9 = cVar9 + 0x01;
    }
  } while (iVar13 < 3);
  uVar7 = 0;
  if (DAT_0221ba58 != 0) {
    do {
      sVar6 = FUN_0205aab8(uVar7 & 0xff,cVar9);
      uVar7 = uVar7 + 1;
      DAT_0208eabe = DAT_0208eabe + sVar6;
    } while ((int)uVar7 < (int)(uint)DAT_0221ba58);
  }
  sVar6 = DAT_0208eabe;
  iVar13 = (uint)DAT_0221e4e9 * 0x1f8;
  *(int *)(&DAT_0221d4e0 + iVar13) = DAT_0208eaa4;
  *(short *)(&DAT_0221d522 + iVar13) = sVar6;
  uVar7 = FUN_02035830();
  iVar8 = uVar7 % 0x14 + 0x5a;
  uVar7 = (uint)(ushort)(DAT_0208ea92 + *(short *)(&DAT_0221d512 + iVar13)) *
          iVar8;
  DAT_0208ea88 = (ushort)(((uint)(ushort)(DAT_0208ea88 +
                                         *(short *)(&DAT_0221d508 + iVar13)) *
                          iVar8) / 100);
  DAT_0208ea8a = (ushort)(((uint)(ushort)(DAT_0208ea8a +
                                         *(short *)(&DAT_0221d50a + iVar13)) *
                          iVar8) / 100);
  DAT_0208ea8c = (ushort)(((uint)(ushort)(DAT_0208ea8c +
                                         *(short *)(&DAT_0221d50c + iVar13)) *
                          iVar8) / 100);
  DAT_0208ea8e = (ushort)(((uint)(ushort)(DAT_0208ea8e +
                                         *(short *)(&DAT_0221d50e + iVar13)) *
                          iVar8) / 100);
  DAT_0208ea90 = (ushort)(((uint)(ushort)(DAT_0208ea90 +
                                         *(short *)(&DAT_0221d510 + iVar13)) *
                          iVar8) / 100);
  DAT_0208ea92 = (ushort)(uVar7 / 100);
  iVar13 = FUN_02047dd8(_DAT_0208ea20,0x51eb851f,uVar7 * 0x51eb851f);
  bVar4 = 99;
  if (DAT_0208ea87 < 99) {
    bVar4 = DAT_0208ea87;
  }
  if (bVar4 < DAT_0208ea86) {
    DAT_0208ea86 = bVar4;
  }
  uVar5 = 999;
  if (*(ushort *)(iVar13 + 0x1c) < 999) {
    uVar5 = *(ushort *)(iVar13 + 0x1c);
  }
  if (uVar5 < DAT_0208ea88) {
    DAT_0208ea88 = uVar5;
  }
  DAT_0208ea96 = DAT_0208ea88;
  uVar5 = 999;
  if (*(ushort *)(iVar13 + 0x1e) < 999) {
    uVar5 = *(ushort *)(iVar13 + 0x1e);
  }
  if (uVar5 < DAT_0208ea8a) {
    DAT_0208ea8a = uVar5;
  }
  DAT_0208ea9a = DAT_0208ea8a;
  uVar5 = 999;
  if (*(ushort *)(iVar13 + 0x20) < 999) {
    uVar5 = *(ushort *)(iVar13 + 0x20);
  }
  if (uVar5 < DAT_0208ea8c) {
    DAT_0208ea8c = uVar5;
  }
  DAT_0208ea9c = DAT_0208ea8c;
  uVar5 = 999;
  if (*(ushort *)(iVar13 + 0x22) < 999) {
    uVar5 = *(ushort *)(iVar13 + 0x22);
  }
  if (uVar5 < DAT_0208ea8e) {
    DAT_0208ea8e = uVar5;
  }
  DAT_0208ea9e = DAT_0208ea8e;
  uVar5 = 999;
  if (*(ushort *)(iVar13 + 0x24) < 999) {
    uVar5 = *(ushort *)(iVar13 + 0x24);
  }
  if (uVar5 < DAT_0208ea90) {
    DAT_0208ea90 = uVar5;
  }
  DAT_0208eaa0 = DAT_0208ea90;
  DAT_0221ba5c = 999;
  if (*(ushort *)(iVar13 + 0x26) < 999) {
    DAT_0221ba5c = (uint)*(ushort *)(iVar13 + 0x26);
  }
  DAT_0208ea94 = DAT_0208ea88;
  if (DAT_0221ba5c < DAT_0208ea92) {
    DAT_0208ea92 = (ushort)DAT_0221ba5c;
  }
  DAT_0208eaa2 = DAT_0208ea92;
  DAT_0208ea98 = DAT_0208ea8a;
  FUN_0203d85c(&DAT_0208ea14);
  return;
}
