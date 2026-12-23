#pragma pseudocode raw

void FUN_0203983c(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  ushort uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  short sVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  undefined4 in_r3;
  undefined1 *puVar16;
  undefined2 *puVar17;
  undefined2 *puVar18;
  undefined1 *puVar19;
  int iVar20;
  uint uVar21;
  undefined4 *puVar22;
  undefined2 local_3fc;
  undefined2 local_3fa;
  undefined2 local_3f8 [30];
  undefined1 local_3bc [34];
  undefined2 local_39a [352];
  undefined1 local_da [178];
  undefined4 uStack_28;
  
  puVar16 = &DAT_0206de03;
  puVar19 = local_3bc;
  iVar15 = 0x10;
  uStack_28 = in_r3;
  do {
    uVar1 = *puVar16;
    uVar2 = puVar16[1];
    puVar16 = puVar16 + 2;
    *puVar19 = uVar1;
    puVar19[1] = uVar2;
    puVar19 = puVar19 + 2;
    iVar15 = iVar15 + -1;
  } while (iVar15 != 0);
  puVar18 = &DAT_0206de24;
  puVar17 = local_3f8;
  *puVar19 = *puVar16;
  iVar15 = 0xf;
  do {
    uVar3 = *puVar18;
    uVar4 = puVar18[1];
    puVar18 = puVar18 + 2;
    *puVar17 = uVar3;
    puVar17[1] = uVar4;
    puVar17 = puVar17 + 2;
    iVar15 = iVar15 + -1;
  } while (iVar15 != 0);
  puVar19 = &DAT_0206de60;
  puVar16 = local_da;
  iVar15 = 0x59;
  do {
    uVar1 = *puVar19;
    uVar2 = puVar19[1];
    puVar19 = puVar19 + 2;
    *puVar16 = uVar1;
    puVar16[1] = uVar2;
    puVar16 = puVar16 + 2;
    iVar15 = iVar15 + -1;
  } while (iVar15 != 0);
  uVar21 = 0;
  FUN_020414a8(1,0x126000);
  uVar10 = FUN_020415fc(1);
  FUN_02049280(1);
  iVar15 = 0;
  if (DAT_02099f30 != 0) {
    puVar22 = &DAT_0208f850;
    puVar16 = local_3bc;
    puVar17 = local_3f8;
    do {
      FUN_02046ff0(puVar22,puVar16);
      uVar5 = puVar17[1];
      *(undefined2 *)(puVar22 + 3) = *puVar17;
      puVar22[4] = (uint)uVar5;
      iVar11 = FUN_02047dd8(*(undefined2 *)(puVar22 + 3));
      *(byte *)((int)puVar22 + 0xe) = (byte)*(undefined2 *)(iVar11 + 4) & 0xf;
      iVar11 = FUN_02047dd8(*(undefined2 *)(puVar22 + 3));
      *(char *)((int)puVar22 + 0xf) =
           (char)((*(ushort *)(iVar11 + 4) & 0xff) >> 4);
      *(undefined1 *)(puVar22 + 5) = 0;
      iVar11 = 0;
      do {
        iVar12 = FUN_02047dd8(*(undefined2 *)(puVar22 + 3));
        *(undefined1 *)((int)puVar22 + iVar11 + 0x15) =
             *(undefined1 *)(iVar11 + iVar12 + 0x12);
        iVar12 = FUN_02047dd8(*(undefined2 *)(puVar22 + 3));
        *(undefined1 *)((int)puVar22 + iVar11 + 0x19) =
             *(undefined1 *)(iVar11 + iVar12 + 0x28);
        iVar12 = FUN_02047dd8(*(undefined2 *)(puVar22 + 3));
        *(undefined1 *)((int)puVar22 + iVar11 + 0x1d) =
             *(undefined1 *)(iVar11 + iVar12 + 0x2c);
        iVar12 = FUN_02047dd8(*(undefined2 *)(puVar22 + 3));
        *(undefined1 *)((int)puVar22 + iVar11 + 0x21) =
             *(undefined1 *)(iVar11 + iVar12 + 0x30);
        iVar12 = FUN_02047dd8(*(undefined2 *)(puVar22 + 3));
        *(undefined1 *)((int)puVar22 + iVar11 + 0x25) =
             *(undefined1 *)(iVar11 + iVar12 + 0x34);
        iVar12 = FUN_02047dd8(*(undefined2 *)(puVar22 + 3));
        *(undefined1 *)((int)puVar22 + iVar11 + 0x29) =
             *(undefined1 *)(iVar11 + iVar12 + 0x38);
        iVar12 = FUN_02047dd8(*(undefined2 *)(puVar22 + 3));
        iVar20 = iVar11 + 1;
        *(undefined1 *)((int)puVar22 + iVar11 + 0x2d) =
             *(undefined1 *)(iVar11 + iVar12 + 0x3c);
        iVar11 = iVar20;
      } while (iVar20 < 4);
      iVar11 = FUN_02047dd8(*(undefined2 *)(puVar22 + 3));
      *(undefined1 *)((int)puVar22 + 0x31) = 0;
      *(byte *)((int)puVar22 + 0x32) =
           (byte)*(undefined4 *)(iVar11 + 0x44) & 0xf;
      *(char *)((int)puVar22 + 0x33) =
           (char)((*(uint *)(iVar11 + 0x44) & 0xff) >> 4);
      *(byte *)(puVar22 + 0xd) =
           (byte)((uint)*(undefined4 *)(iVar11 + 0x44) >> 8) & 0xf;
      *(char *)((int)puVar22 + 0x35) =
           (char)((*(uint *)(iVar11 + 0x44) & 0xffff) >> 0xc);
      *(byte *)((int)puVar22 + 0x36) =
           (byte)((uint)*(undefined4 *)(iVar11 + 0x44) >> 0x10) & 0xf;
      *(char *)((int)puVar22 + 0x37) =
           (char)((*(uint *)(iVar11 + 0x44) & 0xffffff) >> 0x14);
      *(byte *)(puVar22 + 0xe) =
           (byte)((uint)*(undefined4 *)(iVar11 + 0x44) >> 0x18) & 0xf;
      *(byte *)((int)puVar22 + 0x39) =
           (byte)((uint)*(undefined4 *)(iVar11 + 0x44) >> 0x1c);
      *(byte *)((int)puVar22 + 0x3a) =
           (byte)*(undefined4 *)(iVar11 + 0x48) & 0xf;
      *(char *)((int)puVar22 + 0x3b) =
           (char)((*(uint *)(iVar11 + 0x48) & 0xff) >> 4);
      *(byte *)(puVar22 + 0xf) =
           (byte)((uint)*(undefined4 *)(iVar11 + 0x48) >> 8) & 0xf;
      *(char *)((int)puVar22 + 0x3d) =
           (char)((*(uint *)(iVar11 + 0x48) & 0xffff) >> 0xc);
      *(byte *)((int)puVar22 + 0x3e) =
           (byte)((uint)*(undefined4 *)(iVar11 + 0x48) >> 0x10) & 0xf;
      *(char *)((int)puVar22 + 0x3f) =
           (char)((*(uint *)(iVar11 + 0x48) & 0xffffff) >> 0x14);
      *(byte *)(puVar22 + 0x10) =
           (byte)((uint)*(undefined4 *)(iVar11 + 0x48) >> 0x18) & 0xf;
      *(byte *)((int)puVar22 + 0x41) =
           (byte)((uint)*(undefined4 *)(iVar11 + 0x48) >> 0x1c);
      *(byte *)((int)puVar22 + 0x42) =
           (byte)*(undefined4 *)(iVar11 + 0x4c) & 0xf;
      *(char *)((int)puVar22 + 0x43) =
           (char)((*(uint *)(iVar11 + 0x4c) & 0xff) >> 4);
      *(byte *)(puVar22 + 0x11) =
           (byte)((uint)*(undefined4 *)(iVar11 + 0x4c) >> 8) & 0xf;
      *(char *)((int)puVar22 + 0x45) =
           (char)((*(uint *)(iVar11 + 0x4c) & 0xffff) >> 0xc);
      *(byte *)((int)puVar22 + 0x46) =
           (byte)((uint)*(undefined4 *)(iVar11 + 0x4c) >> 0x10) & 0xf;
      *(char *)((int)puVar22 + 0x47) =
           (char)((*(uint *)(iVar11 + 0x4c) & 0xffffff) >> 0x14);
      *(byte *)(puVar22 + 0x12) =
           (byte)((uint)*(undefined4 *)(iVar11 + 0x4c) >> 0x18) & 0xf;
      *(byte *)((int)puVar22 + 0x49) =
           (byte)((uint)*(undefined4 *)(iVar11 + 0x4c) >> 0x1c);
      *(byte *)((int)puVar22 + 0x4a) =
           (byte)*(undefined4 *)(iVar11 + 0x50) & 0xf;
      *(char *)((int)puVar22 + 0x4b) =
           (char)((*(uint *)(iVar11 + 0x50) & 0xff) >> 4);
      *(byte *)(puVar22 + 0x13) =
           (byte)((uint)*(undefined4 *)(iVar11 + 0x50) >> 8) & 0xf;
      *(char *)((int)puVar22 + 0x4d) =
           (char)((*(uint *)(iVar11 + 0x50) & 0xffff) >> 0xc);
      *(byte *)((int)puVar22 + 0x4e) =
           (byte)((uint)*(undefined4 *)(iVar11 + 0x50) >> 0x10) & 0xf;
      *(char *)((int)puVar22 + 0x4f) =
           (char)((*(uint *)(iVar11 + 0x50) & 0xffffff) >> 0x14);
      iVar11 = 0;
      do {
        iVar12 = iVar11 + 1;
        *(undefined1 *)((int)puVar22 + iVar11 + 0x50) =
             *(undefined1 *)((int)puVar22 + iVar11 + 0x31);
        iVar11 = iVar12;
      } while (iVar12 < 0x1f);
      *(undefined1 *)((int)puVar22 + 0x6f) = 0;
      *(undefined1 *)(puVar22 + 0x1c) = 0;
      uVar3 = puVar17[2];
      uVar4 = puVar17[3];
      uVar6 = puVar17[4];
      uVar7 = puVar17[5];
      uVar8 = puVar17[6];
      *(undefined1 *)((int)puVar22 + 0x71) = 0;
      *(undefined1 *)((int)puVar22 + 0x72) = 1;
      *(undefined1 *)((int)puVar22 + 0x73) = 0x32;
      *(undefined2 *)(puVar22 + 0x1d) = uVar3;
      *(undefined2 *)((int)puVar22 + 0x76) = uVar4;
      *(undefined2 *)(puVar22 + 0x1e) = uVar6;
      *(undefined2 *)((int)puVar22 + 0x7a) = uVar7;
      uVar3 = puVar17[7];
      *(undefined2 *)(puVar22 + 0x1f) = uVar8;
      *(undefined2 *)((int)puVar22 + 0x7e) = uVar3;
      *(undefined2 *)((int)puVar22 + 0x82) = *(undefined2 *)(puVar22 + 0x1d);
      uVar5 = puVar17[8];
      *(undefined2 *)(puVar22 + 0x20) = *(undefined2 *)(puVar22 + 0x1d);
      *(undefined2 *)((int)puVar22 + 0x86) =
           *(undefined2 *)((int)puVar22 + 0x76);
      *(undefined2 *)(puVar22 + 0x21) = *(undefined2 *)((int)puVar22 + 0x76);
      *(undefined2 *)(puVar22 + 0x22) = *(undefined2 *)(puVar22 + 0x1e);
      *(undefined2 *)((int)puVar22 + 0x8a) =
           *(undefined2 *)((int)puVar22 + 0x7a);
      *(undefined2 *)(puVar22 + 0x23) = *(undefined2 *)(puVar22 + 0x1f);
      *(undefined2 *)((int)puVar22 + 0x8e) =
           *(undefined2 *)((int)puVar22 + 0x7e);
      puVar22[0x24] = 0;
      puVar22[0x25] = (uint)uVar5;
      uVar13 = FUN_0203e650();
      *(char *)(puVar22 + 0x26) = (char)(uVar13 % 6);
      uVar13 = FUN_0203e650();
      *(char *)((int)puVar22 + 0x99) = (char)(uVar13 % 0x3c) + 0x0f;
      uVar13 = FUN_0203e650();
      *(char *)((int)puVar22 + 0x9a) =
           *(char *)((int)puVar22 + 0x99) + (char)(uVar13 % 6) + 0x04;
      iVar11 = FUN_02047dd8(*(undefined2 *)(puVar22 + 3));
      *(byte *)((int)puVar22 + 0x9b) =
           *(byte *)((int)puVar22 + 0x9b) & 0xfe |
           (byte)((*(ushort *)(iVar11 + 4) & 0x1fff) >> 0xc);
      iVar11 = FUN_02047dd8(*(undefined2 *)(puVar22 + 3));
      uVar3 = puVar17[9];
      *(byte *)((int)puVar22 + 0x9b) =
           *(byte *)((int)puVar22 + 0x9b) & 0xfd |
           (byte)(((*(ushort *)(iVar11 + 4) & 0x3fff) >> 0xd) << 1);
      *(char *)((int)puVar22 + 0x9f) = (char)uVar3;
      iVar11 = FUN_02047dd8(*(undefined2 *)(puVar22 + 3));
      *(undefined1 *)(puVar22 + 0x28) = *(undefined1 *)(iVar11 + 0x40);
      iVar11 = 1;
      do {
        iVar12 = iVar11 + 1;
        *(undefined1 *)((int)puVar22 + iVar11 + 0xa0) = 0;
        iVar11 = iVar12;
      } while (iVar12 < 3);
      iVar11 = 0;
      do {
        iVar12 = iVar11 + 1;
        *(undefined1 *)((int)puVar22 + iVar11 + 0xa3) = 0;
        iVar11 = iVar12;
      } while (iVar12 < 3);
      uVar13 = 0;
      iVar11 = 0;
      do {
        iVar12 = iVar11 + 1;
        *(undefined1 *)((int)puVar22 + iVar11 + 0xa6) = 0;
        iVar11 = iVar12;
      } while (iVar12 < 3);
      *(undefined2 *)((int)puVar22 + 0xaa) = 0;
      if (*(char *)((int)puVar22 + 0x72) != 0x00) {
        do {
          sVar9 = FUN_0205aab8(uVar13 & 0xff,1);
          uVar13 = uVar13 + 1;
          *(short *)((int)puVar22 + 0xaa) =
               *(short *)((int)puVar22 + 0xaa) + sVar9;
        } while ((int)uVar13 < (int)(uint)*(byte *)((int)puVar22 + 0x72));
      }
      iVar11 = 0;
      do {
        iVar20 = iVar11 + 1;
        *(undefined1 *)((int)puVar22 + iVar11 + 0xac) = 0;
        iVar11 = iVar20;
        iVar12 = 0;
      } while (iVar20 < 0x1e);
      do {
        iVar20 = FUN_02047dd8(*(undefined2 *)(puVar22 + 3));
        iVar11 = iVar12 + 1;
        *(undefined1 *)((int)puVar22 + iVar12 + 0xca) =
             *(undefined1 *)(iVar12 + iVar20 + 0xd);
        iVar12 = iVar11;
      } while (iVar11 < 5);
      for (; iVar11 < 0x28; iVar11 = iVar11 + 1) {
        *(undefined1 *)((int)puVar22 + iVar11 + 0xca) = 0;
      }
      *(undefined2 *)((int)puVar22 + 0xf6) = 0;
      puVar19 = &DAT_02099e04;
      iVar11 = 0;
      do {
        iVar12 = iVar11 + 1;
        *(undefined1 *)((int)puVar22 + iVar11 + 0xf8) = *puVar19;
        puVar19 = puVar19 + 1;
        iVar11 = iVar12;
      } while (iVar12 < 0xb);
      *(undefined2 *)(puVar22 + 0x41) = 0;
      *(undefined1 *)((int)puVar22 + 0x106) = 0xff;
      *(undefined1 *)((int)puVar22 + 0x111) = 0xff;
      *(undefined2 *)(puVar22 + 0x47) = 0;
      *(undefined1 *)((int)puVar22 + 0x11e) = 0xff;
      *(undefined1 *)((int)puVar22 + 0x129) = 0xff;
      *(undefined2 *)(puVar22 + 0x4d) = 0;
      *(undefined1 *)((int)puVar22 + 0x136) = 0xff;
      *(undefined1 *)((int)puVar22 + 0x141) = 0xff;
      *(undefined2 *)(puVar22 + 0x53) = 0;
      *(undefined1 *)((int)puVar22 + 0x14e) = 0xff;
      *(undefined1 *)((int)puVar22 + 0x159) = 0xff;
      *(undefined2 *)(puVar22 + 0x59) = 0;
      *(undefined1 *)((int)puVar22 + 0x166) = 0xff;
      *(undefined1 *)((int)puVar22 + 0x171) = 0xff;
      *(undefined2 *)(puVar22 + 0x5f) = 0;
      *(undefined1 *)((int)puVar22 + 0x17e) = 0xff;
      *(undefined1 *)((int)puVar22 + 0x189) = 0xff;
      *(undefined1 *)((int)puVar22 + 0xf2) = 0;
      FUN_0203da88(puVar22);
      iVar15 = iVar15 + 1;
      puVar22 = puVar22 + 0x65;
      puVar16 = puVar16 + 0xb;
      puVar17 = puVar17 + 10;
    } while (iVar15 < (int)(uint)DAT_02099f30);
  }
  FUN_02037ad4(&s_02077714,1);
  iVar11 = 0;
  do {
    iVar12 = FUN_02037b2c(iVar11 + 0x25);
    if (*(short *)(iVar12 + 2) != 0) {
      local_39a[uVar21] = (short)iVar11;
      uVar21 = uVar21 + 1 & 0xffff;
    }
    iVar11 = iVar11 + 1;
  } while (iVar11 < 0x160);
  FUN_02037af8(1);
  if (iVar15 < (int)(uint)DAT_02099f31) {
    puVar22 = &DAT_0208f850 + iVar15 * 0x65;
    do {
      uVar13 = FUN_0203e650();
      local_3fa = DAT_0206df12;
      local_3fc = DAT_0206df14;
      if (iVar15 == 0x12) {
        FUN_0203a33c(puVar22,uVar13 % 5 + 10,&local_3fa,1,local_da,0xb2);
        puVar22[4] = 0;
      }
      else {
        iVar11 = uVar13 % 5 + 10;
        if (iVar15 == 0x13) {
          FUN_0203a33c(puVar22,iVar11,&local_3fc,1,local_da,0xb2);
          puVar22[4] = 1;
        }
        else {
          FUN_0203a33c(puVar22,iVar11,local_39a,uVar21,local_da,0xb2);
        }
      }
      iVar15 = iVar15 + 1;
      puVar22 = puVar22 + 0x65;
    } while (iVar15 < (int)(uint)DAT_02099f31);
  }
  if (iVar15 < 100) {
    puVar22 = &DAT_0208f850 + iVar15 * 0x65;
    do {
      FUN_020096bc(puVar22,0xff,0xb);
      *(undefined2 *)((int)puVar22 + 0xf6) = 0;
      FUN_020096bc(puVar22 + 0x3e,0xff,0xb);
      *(undefined2 *)(puVar22 + 0x41) = 0;
      *(undefined1 *)((int)puVar22 + 0x106) = 0xff;
      FUN_020096bc((int)puVar22 + 0x111,0xff,0xb);
      *(undefined2 *)(puVar22 + 0x47) = 0;
      *(undefined1 *)((int)puVar22 + 0x11e) = 0xff;
      FUN_020096bc((int)puVar22 + 0x129,0xff,0xb);
      *(undefined2 *)(puVar22 + 0x4d) = 0;
      *(undefined1 *)((int)puVar22 + 0x136) = 0xff;
      FUN_020096bc((int)puVar22 + 0x141,0xff,0xb);
      *(undefined2 *)(puVar22 + 0x53) = 0;
      *(undefined1 *)((int)puVar22 + 0x14e) = 0xff;
      FUN_020096bc((int)puVar22 + 0x159,0xff,0xb);
      *(undefined2 *)(puVar22 + 0x59) = 0;
      *(undefined1 *)((int)puVar22 + 0x166) = 0xff;
      FUN_020096bc((int)puVar22 + 0x171,0xff,0xb);
      *(undefined2 *)(puVar22 + 0x5f) = 0;
      *(undefined1 *)((int)puVar22 + 0x17e) = 0xff;
      FUN_020096bc((int)puVar22 + 0x189,0xff,0xb);
      iVar15 = iVar15 + 1;
      puVar22 = puVar22 + 0x65;
    } while (iVar15 < 100);
  }
  DAT_0208ebac = FUN_0203e650();
  DAT_0208eba8 = FUN_0203e650();
  puVar22 = &DAT_0208ebb0;
  uVar13 = 0;
  do {
    uVar14 = FUN_0203e650();
    if ((uVar13 & 3) == 3) {
      FUN_0203a310(puVar22);
    }
    else {
      FUN_0203a33c(puVar22,uVar14 % 0xb + 0x32,local_39a,uVar21,local_da,0xb2);
    }
    uVar13 = uVar13 + 1;
    puVar22 = puVar22 + 0x65;
  } while ((int)uVar13 < 8);
  FUN_020492bc(1);
  FUN_020415fc(uVar10);
  FUN_02041580(1);
  DAT_0208e880._0_1_ = 0xff;
  return;
}
