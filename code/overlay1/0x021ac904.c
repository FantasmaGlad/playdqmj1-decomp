#pragma pseudocode raw

undefined4 FUN_021ac904(void)

{
  byte *pbVar1;
  byte bVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  int extraout_r1;
  int iVar6;
  undefined1 *puVar7;
  undefined4 in_r3;
  uint uVar8;
  undefined1 *puVar9;
  ushort uVar10;
  bool bVar11;
  undefined4 local_28 [4];
  
  local_28[3] = in_r3;
  switch(DAT_0221e556) {
  case 0:
    DAT_0221e4ec = DAT_0221ba90;
    if (DAT_0221ba90 == 0) {
      DAT_0221e576 = 4;
      DAT_0221e556 = 0;
    }
    else {
      uVar5 = (uint)DAT_0221e402;
      DAT_0221e4f7 = 0;
      uVar8 = uVar5 + DAT_0221e404;
      if (uVar5 < uVar8) {
        puVar7 = &DAT_0221d438 + uVar5 * 0x1f8;
        do {
          if (puVar7[0x82] == 0x00) {
            (&DAT_0221e4f4)[DAT_0221e4f7] = (char)uVar5;
            DAT_0221e4f7 = DAT_0221e4f7 + 1;
          }
          uVar5 = uVar5 + 1;
          puVar7 = puVar7 + 0x1f8;
        } while ((int)uVar5 < (int)uVar8);
      }
      bVar2 = DAT_0221e4f7;
      iVar4 = DAT_0221e4ec;
      FUN_020275f4(DAT_0221e4ec,DAT_0221e4f7);
      iVar4 = FUN_020275f4(iVar4,bVar2);
      DAT_0221e4ec = iVar4 + (uint)(extraout_r1 != 0);
      FUN_0203589c(DAT_0221e408,0);
      FUN_02035ab8(DAT_0221e4ec,0x10);
      FUN_02036304(DAT_0221e408);
      FUN_0203636c(DAT_0221e4ec);
      if (DAT_0221e4f7 < 2) {
        uVar5 = (uint)DAT_0221e402;
        if ((DAT_0221e408 & 4) != uVar5) {
          puVar7 = &DAT_0221d438 + uVar5 * 0x1f8;
          iVar4 = 0;
          do {
            if (puVar7[0x82] == 0x00) {
              FUN_02036304(iVar4 + uVar5);
              break;
            }
            iVar4 = iVar4 + 1;
            puVar7 = puVar7 + 0x1f8;
          } while (iVar4 < 4);
        }
        FUN_02035d04(1,4,0x20,2);
      }
      else {
        FUN_02035d04(1,4,0x21,2);
      }
      DAT_0221e556 = 1;
    }
    break;
  case 1:
    iVar4 = (uint)DAT_0221e4f4 * 0x1f8;
    DAT_0221e408 = DAT_0221e4f4;
    if ((&DAT_0221d4ba)[iVar4] == 0x01) {
      DAT_0221e556 = 5;
    }
    else if ((byte)(&DAT_0221d4bd)[iVar4] < (byte)(&DAT_0221d4be)[iVar4]) {
      uVar5 = FUN_0205aa4c(&DAT_0221d460 + iVar4,(&DAT_0221d4be)[iVar4] - 1);
      iVar4 = (uint)DAT_0221e408 * 0x1f8;
      uVar8 = *(int *)(&DAT_0221d4e0 + iVar4) + DAT_0221e4ec;
      *(uint *)(&DAT_0221d4e0 + iVar4) = uVar8;
      if (9999999 < uVar8) {
        *(undefined4 *)(&DAT_0221d4e0 + iVar4) = 9999999;
      }
      if (uVar5 < *(uint *)(&DAT_0221d4e0 + (uint)DAT_0221e408 * 0x1f8)) {
        *(uint *)(&DAT_0221d4e0 + (uint)DAT_0221e408 * 0x1f8) = uVar5;
      }
      iVar4 = FUN_021ad28c(DAT_0221e408);
      if (iVar4 == 0) {
        DAT_0221e556 = 5;
      }
      else {
        uVar5 = (uint)DAT_0221e4f8;
        bVar2 = (&DAT_0221d4bd)[(uint)DAT_0221e408 * 0x1f8];
        FUN_020425cc(4);
        FUN_0203589c(DAT_0221e408,0);
        FUN_02035ab8(uVar5 + bVar2,0x10);
        FUN_02035ab8((&DAT_0221d4bd)[(uint)DAT_0221e408 * 0x1f8],0x14);
        FUN_02035b68(DAT_0221e4fa,0x20,3);
        FUN_02035b68(DAT_0221e4fc,0x24,3);
        FUN_02035b68(DAT_0221e4fe,0x28,3);
        FUN_02035b68(DAT_0221e500,0x2c,3);
        FUN_02035b68(DAT_0221e502,0x30,3);
        FUN_02035b68(DAT_0221e504,0x34,3);
        FUN_020679d0(DAT_0221e4fa,0x80);
        FUN_020679d0(DAT_0221e4fc,0x88);
        FUN_020679d0(DAT_0221e4fe,0x90);
        FUN_020679d0(DAT_0221e500,0x98);
        FUN_020679d0(DAT_0221e502,0xa0);
        FUN_020679d0(DAT_0221e504,0xa8);
        FUN_020679d0((&DAT_0221d4bd)[(uint)DAT_0221e408 * 0x1f8],0xb8);
        FUN_020679d0(uVar5 + bVar2,0xb0);
        FUN_02036304(DAT_0221e408);
        if (DAT_0221e4f8 < 2) {
          FUN_02035d04(1,4,0x24,2);
        }
        else {
          FUN_02035d04(1,4,0x25,2);
        }
        sVar3 = DAT_0221e4fa;
        uVar5 = (uint)DAT_0221e408;
        iVar4 = uVar5 * 0x1f8;
        (&DAT_0221d4bd)[iVar4] = (&DAT_0221d4bd)[iVar4] + DAT_0221e4f8;
        *(short *)(&DAT_0221d4c0 + iVar4) =
             *(short *)(&DAT_0221d4c0 + iVar4) + sVar3;
        (&DAT_0221d4d0)[uVar5 * 0xfc] = (&DAT_0221d4d0)[uVar5 * 0xfc] + sVar3;
        sVar3 = DAT_0221e4fc;
        if (999 < (ushort)(&DAT_0221d4d0)[uVar5 * 0xfc]) {
          (&DAT_0221d4d0)[uVar5 * 0xfc] = 999;
        }
        *(short *)(&DAT_0221d4c2 + iVar4) =
             *(short *)(&DAT_0221d4c2 + iVar4) + sVar3;
        *(short *)(&DAT_0221d4d4 + iVar4) =
             *(short *)(&DAT_0221d4d4 + iVar4) + sVar3;
        sVar3 = DAT_0221e4fe;
        if (999 < *(ushort *)(&DAT_0221d4d4 + iVar4)) {
          *(undefined2 *)(&DAT_0221d4d4 + iVar4) = 999;
        }
        *(short *)(&DAT_0221d4c4 + iVar4) =
             *(short *)(&DAT_0221d4c4 + iVar4) + sVar3;
        *(short *)(&DAT_0221d4d6 + iVar4) =
             *(short *)(&DAT_0221d4d6 + iVar4) + sVar3;
        if (999 < *(ushort *)(&DAT_0221d4d6 + iVar4)) {
          *(undefined2 *)(&DAT_0221d4d6 + iVar4) = 999;
        }
        sVar3 = DAT_0221e500;
        *(short *)(&DAT_0221d4c6 + iVar4) =
             *(short *)(&DAT_0221d4c6 + iVar4) + DAT_0221e500;
        *(short *)(&DAT_0221d4d8 + iVar4) =
             *(short *)(&DAT_0221d4d8 + iVar4) + sVar3;
        if (999 < *(ushort *)(&DAT_0221d4d8 + iVar4)) {
          *(undefined2 *)(&DAT_0221d4d8 + iVar4) = 999;
        }
        sVar3 = DAT_0221e502;
        *(short *)(&DAT_0221d4c8 + iVar4) =
             *(short *)(&DAT_0221d4c8 + iVar4) + DAT_0221e502;
        *(short *)(&DAT_0221d4da + iVar4) =
             *(short *)(&DAT_0221d4da + iVar4) + sVar3;
        if (999 < *(ushort *)(&DAT_0221d4da + iVar4)) {
          *(undefined2 *)(&DAT_0221d4da + iVar4) = 999;
        }
        sVar3 = DAT_0221e504;
        *(short *)(&DAT_0221d4ca + iVar4) =
             *(short *)(&DAT_0221d4ca + iVar4) + DAT_0221e504;
        *(short *)(&DAT_0221d4dc + iVar4) =
             *(short *)(&DAT_0221d4dc + iVar4) + sVar3;
        if (999 < *(ushort *)(&DAT_0221d4dc + iVar4)) {
          *(undefined2 *)(&DAT_0221d4dc + iVar4) = 999;
        }
        DAT_0221e556 = 2;
      }
    }
    else {
      DAT_0221e556 = 5;
    }
    break;
  case 2:
    if (DAT_0221e506 == 0) {
      DAT_0221e556 = 4;
    }
    else {
      FUN_0203589c(DAT_0221e408,0);
      FUN_02035ab8(DAT_0221e506,0x10);
      FUN_02036304(DAT_0221e408);
      FUN_0203636c(DAT_0221e506);
      FUN_02035d04(1,4,0x40,2);
      DAT_0221e556 = 3;
    }
    break;
  case 3:
    iVar4 = (uint)DAT_0221e408 * 0x1f8;
    *(short *)(&DAT_0221d522 + iVar4) =
         *(short *)(&DAT_0221d522 + iVar4) + DAT_0221e506;
    if (999 < *(ushort *)(&DAT_0221d522 + iVar4)) {
      *(undefined2 *)(&DAT_0221d522 + iVar4) = 999;
    }
    DAT_0221e556 = 4;
    break;
  case 4:
    iVar4 = (uint)DAT_0221e408 * 0x1f8;
    if ((byte)(&DAT_0221d4be)[iVar4] <= (byte)(&DAT_0221d4bd)[iVar4]) {
      FUN_0203589c((uint)DAT_0221e408,0);
      FUN_020361e4(0,DAT_0221e408);
      FUN_02035d04(1,4,0x27,2);
    }
    DAT_0221e556 = 5;
    break;
  case 5:
    iVar4 = FUN_02042600();
    if (iVar4 == 0) {
      DAT_0221e4f7 = DAT_0221e4f7 - 1;
      if (DAT_0221e4f7 == 0) {
        uVar8 = (uint)DAT_0221e402;
        local_28[0] = 0;
        uVar5 = uVar8 + DAT_0221e404;
        local_28[1] = 0;
        local_28[2] = 0;
        if (uVar8 < uVar5) {
          puVar7 = &DAT_0221d438 + uVar8 * 0x1f8;
          puVar9 = &DAT_02099e04 + uVar8;
          do {
            pbVar1 = puVar9 + 0x12e;
            puVar9 = puVar9 + 1;
            uVar10 = (ushort)(byte)(&DAT_0208f8c2)[(uint)*pbVar1 * 0x194];
            bVar11 = (byte)puVar7[0x85] != uVar10;
            if (bVar11) {
              uVar10 = *(ushort *)(puVar7 + 0xea);
            }
            puVar7 = puVar7 + 0x1f8;
            if (bVar11 && uVar10 != 0) {
              local_28[uVar8] = 1;
            }
            uVar8 = uVar8 + 1;
          } while ((int)uVar8 < (int)uVar5);
        }
        FUN_020543e8(local_28[0],local_28[1],local_28[2]);
        FUN_021aeec4();
        DAT_0221e576 = 4;
        DAT_0221e556 = 0;
      }
      else {
        iVar4 = 0;
        if (DAT_0221e4f7 != 0) {
          do {
            iVar6 = iVar4 + 1;
            (&DAT_0221e4f4)[iVar4] = (&DAT_0221e4f5)[iVar4];
            iVar4 = iVar6;
          } while (iVar6 < (int)(uint)DAT_0221e4f7);
        }
        DAT_0221e556 = 1;
      }
    }
  }
  return 2;
}
