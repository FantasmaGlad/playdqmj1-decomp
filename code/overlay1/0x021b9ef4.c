#pragma pseudocode raw

undefined4 FUN_021b9ef4(void)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  undefined2 uVar5;
  ushort uVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  undefined1 *puVar11;
  undefined1 *in_r3;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint *puVar15;
  bool bVar16;
  bool bVar17;
  bool bVar18;
  bool bVar19;
  bool bVar20;
  ushort uVar21;
  
  switch(DAT_0221e562) {
  case 0:
    cVar1 = 0x00;
    if (DAT_0221e40c != 0) {
      cVar1 = DAT_0221e411;
    }
    if (DAT_0221e40c != 0 && cVar1 != -1) {
LAB_021bbb68:
      DAT_0221e468 = 0;
      DAT_0221e562 = 1;
      goto LAB_021bbb7c;
    }
    uVar10 = (uint)DAT_0221e409;
    iVar9 = uVar10 * 0x1f8;
    in_r3 = &DAT_0221d438 + iVar9;
    bVar4 = (&DAT_0221d623)[iVar9];
    if ((bVar4 & 0x3f) >> 5 != 0) goto LAB_021bbb68;
    if (0xac < DAT_0221e40a) {
      if (DAT_0221e40a < 0xdd) {
        if (0xdb < DAT_0221e40a) goto LAB_021bbaa8;
        if (DAT_0221e40a == 0xae) {
          if (((char)bVar4 < 0x00) &&
             ((int)((&DAT_0221d2bc)[uVar10 * 2] << 0x1f) < 0)) {
            FUN_021c7dc4(0xae,uVar10,3);
            FUN_0203589c(DAT_0221e409,0);
            uVar7 = FUN_021e05f4(DAT_0221e40a,DAT_0221e408,DAT_0221e409);
            FUN_02035d04(1,2,uVar7,2);
            iVar9 = (uint)DAT_0221e409 * 0x1f8;
            (&DAT_0221d61b)[iVar9] = (&DAT_0221d61b)[iVar9] & 0xf;
            (&DAT_0221d61c)[iVar9] = (&DAT_0221d61c)[iVar9] & 0xf0;
            *(undefined2 *)(&DAT_0221d4d8 + iVar9) = 1;
          }
          DAT_0221e468 = 0;
          DAT_0221e562 = 1;
          return 2;
        }
      }
      else if (DAT_0221e40a < 0xde) {
        if (DAT_0221e40a == 0xdd) {
LAB_021bbaa8:
          iVar14 = (&DAT_0221d2bc)[uVar10 * 2] << 0x1f;
          uVar10 = iVar14 >> 0x1f;
          if (iVar14 < 0) {
            uVar10 = (uint)(byte)(&DAT_0221d4ba)[iVar9];
          }
          if (iVar14 < 0 && uVar10 != 1) {
            switch((&DAT_0221d62c)[(uint)DAT_0221e408 * 0x1f8] & 7) {
            case 0:
              break;
            case 1:
              break;
            case 2:
              break;
            case 3:
              FUN_02036304();
              FUN_02035d04(1,2,0x132,2);
              break;
            case 4:
              FUN_02036304();
              FUN_02035d04(1,2,0x133,2);
            }
          }
          DAT_0221e468 = 0;
          DAT_0221e562 = 1;
          return 2;
        }
      }
      else if (DAT_0221e40a == 0xde) goto LAB_021bbaa8;
      goto LAB_021bbb50;
    }
    if (0xab < DAT_0221e40a) {
      uVar10 = (uint)DAT_0221e402;
      iVar9 = 0;
      uVar13 = DAT_0221e408 & 4;
      bVar20 = uVar13 == uVar10;
      if (bVar20) {
        uVar10 = (uint)DAT_0221e404;
      }
      uVar12 = 0xff;
      if (!bVar20) {
        uVar10 = (uint)DAT_0221e405;
      }
      uVar10 = uVar13 + uVar10;
      if (uVar13 < uVar10) {
        puVar11 = &DAT_0221d438 + uVar13 * 0x1f8;
        puVar15 = &DAT_0221d2bc + uVar13 * 2;
        do {
          cVar1 = puVar11[0x82];
          *(byte *)(puVar15 + 1) = (byte)puVar15[1] & 0xc0 | 6;
          if (cVar1 != 0x01) {
            *puVar15 = *puVar15 & 0xfffffffe | 1;
            FUN_021a9140(uVar13 & 0xff);
            if (uVar12 == 0xff) {
              uVar12 = uVar13 & 0xff;
            }
            iVar9 = iVar9 + 1;
          }
          uVar13 = uVar13 + 1;
          puVar15 = puVar15 + 2;
          puVar11 = puVar11 + 0x1f8;
        } while ((int)uVar13 < (int)uVar10);
      }
      (&DAT_0221e441)[(int)(uint)DAT_0221e408 >> 2] = 8;
      bVar4 = DAT_0221e409;
      DAT_0221e409 = DAT_0221e408;
      FUN_021c7dc4(DAT_0221e40a,DAT_0221e408,3);
      DAT_0221e409 = bVar4;
      FUN_0203589c(uVar12,0);
      if (iVar9 < 2) {
        FUN_020361e4(0,DAT_0221e409);
        FUN_02035d04(1,2,0xb9,2);
      }
      else {
        FUN_020361e4(1,DAT_0221e409);
        FUN_02035d04(1,2,0xba,2);
      }
      DAT_0221e468 = 0;
      DAT_0221e562 = 1;
      return 2;
    }
    if (0x7a < DAT_0221e40a) {
      if (DAT_0221e40a == 0xab) {
        uVar13 = (uint)DAT_0221e402;
        uVar12 = uVar10 & 4;
        bVar20 = (uVar10 & 4) == uVar13;
        if (bVar20) {
          uVar13 = (uint)DAT_0221e404;
        }
        bVar16 = false;
        if (!bVar20) {
          uVar13 = (uint)DAT_0221e405;
        }
        uVar13 = uVar12 + uVar13;
        if (uVar12 < uVar13) {
          puVar11 = &DAT_0221d438 + uVar12 * 0x1f8;
          piVar8 = &DAT_0221d2bc + uVar12 * 2;
          do {
            if ((*piVar8 << 0x1f < 0) && ((puVar11[500] & 7) != 0)) {
              (&DAT_0221d62c)[uVar12 * 0x1f8] =
                   (&DAT_0221d62c)[uVar12 * 0x1f8] & 0xf0;
              FUN_0203589c(uVar12 & 0xffff,0);
              FUN_02036304(uVar12);
              FUN_02035d04(1,2,0x125,2);
              FUN_021c39b8(6,uVar12 & 0xff);
              bVar16 = true;
              break;
            }
            uVar12 = uVar12 + 1;
            piVar8 = piVar8 + 2;
            puVar11 = puVar11 + 0x1f8;
          } while ((int)uVar12 < (int)uVar13);
        }
        if (bVar16) {
          return 2;
        }
        DAT_0221e468 = 0;
        DAT_0221e562 = 1;
        return 2;
      }
      goto LAB_021bbb50;
    }
    switch(DAT_0221e40a) {
    case 0x68:
      iVar14 = (&DAT_0221d2bc)[uVar10 * 2] << 0x1f;
      uVar13 = iVar14 >> 0x1f;
      if (iVar14 < 0) {
        uVar13 = (uint)(byte)(&DAT_0221d4ba)[iVar9];
      }
      if (((iVar14 < 0 && uVar13 != 1) &&
          (1 < *(ushort *)(&DAT_0221d4d8 + iVar9))) &&
         ((-2 < ((int)(char)(&DAT_0221d61b)[iVar9] << 0x18) >> 0x1c &&
          (iVar9 = FUN_02186b50(uVar10), iVar9 != 0)))) {
        FUN_021c7dc4(DAT_0221e40a,DAT_0221e409,3);
        FUN_0203589c(DAT_0221e409,0);
        uVar10 = (uint)DAT_0221e409;
        iVar14 = uVar10 * 0x1f8;
        iVar9 = ((int)(char)(&DAT_0221d61b)[iVar14] << 0x18) >> 0x1c;
        if (iVar9 == 2) {
          (&DAT_0221d61b)[iVar14] = (&DAT_0221d61b)[iVar14] & 0xf;
          uVar7 = 0x30;
          (&DAT_0221d61c)[iVar14] = (&DAT_0221d61c)[iVar14] & 0xf0;
          FUN_020361e4(0);
        }
        else if (iVar9 < 0) {
          if ((uVar10 & 4) == (uint)DAT_0221e402) {
            uVar7 = 0x2d;
            FUN_020361e4(0);
          }
          else {
            uVar7 = 0x116;
            FUN_020361e4(0);
          }
          uVar10 = (uint)DAT_0221e409;
          iVar9 = uVar10 * 0x1f8;
          (&DAT_0221d61b)[iVar9] =
               (&DAT_0221d61b)[iVar9] & 0xf |
               (byte)((((((int)(char)(&DAT_0221d61b)[iVar9] << 0x18) >> 0x1c) +
                       -1) * 0x1000000 >> 0x18 & 0xfU) << 4);
          bVar4 = FUN_021aaa8c(uVar10,3,3);
          (&DAT_0221d61c)[(uint)DAT_0221e409 * 0x1f8] =
               (&DAT_0221d61c)[(uint)DAT_0221e409 * 0x1f8] & 0xf0 | bVar4 & 0xf;
        }
        else {
          if ((uVar10 & 4) == (uint)DAT_0221e402) {
            uVar7 = 0x2c;
            FUN_020361e4(0);
          }
          else {
            uVar7 = 0x117;
            FUN_020361e4(0);
          }
          uVar10 = (uint)DAT_0221e409;
          iVar9 = uVar10 * 0x1f8;
          (&DAT_0221d61b)[iVar9] =
               (&DAT_0221d61b)[iVar9] & 0xf |
               (byte)((((((int)(char)(&DAT_0221d61b)[iVar9] << 0x18) >> 0x1c) +
                       -2) * 0x1000000 >> 0x18 & 0xfU) << 4);
          bVar4 = FUN_021aaa8c(uVar10,3,3);
          (&DAT_0221d61c)[(uint)DAT_0221e409 * 0x1f8] =
               (&DAT_0221d61c)[(uint)DAT_0221e409 * 0x1f8] & 0xf0 | bVar4 & 0xf;
        }
        FUN_02035d04(1,2,uVar7,2);
        uVar5 = FUN_021a6a64(((int)(char)(&DAT_0221d61b)
                                         [(uint)DAT_0221e409 * 0x1f8] << 0x18)
                             >> 0x1c,*(undefined2 *)
                                      (&DAT_0221d3de +
                                      (short)(ushort)DAT_0221e409 * 0xc));
        *(undefined2 *)(&DAT_0221d4d8 + (uint)DAT_0221e409 * 0x1f8) = uVar5;
      }
      DAT_0221e468 = 0;
      DAT_0221e562 = 1;
      break;
    case 0x69:
      goto LAB_021bbb50;
    case 0x6a:
      goto LAB_021bbb50;
    case 0x6b:
      goto LAB_021bbb50;
    case 0x6c:
      goto LAB_021bbb50;
    case 0x6d:
      iVar14 = (&DAT_0221d2bc)[uVar10 * 2] << 0x1f;
      uVar13 = iVar14 >> 0x1f;
      if (iVar14 < 0) {
        uVar13 = (uint)(byte)(&DAT_0221d4ba)[iVar9];
      }
      if ((((((iVar14 < 0 && uVar13 != 1) &&
             (((byte)(&DAT_0221d616)[iVar9] & 0x1f) >> 4 == 0)) &&
            (-1 < (char)(&DAT_0221d615)[iVar9])) &&
           ((((byte)(&DAT_0221d617)[iVar9] & 0x1f) >> 4 == 0 &&
            (-1 < (char)bVar4)))) &&
          (((byte)(&DAT_0221d624)[iVar9] & 0x3f) >> 4 == 0)) &&
         (iVar9 = FUN_02187008(uVar10), iVar9 != 0)) {
        FUN_021c7dc4(DAT_0221e40a,DAT_0221e409,3);
        FUN_0203589c(DAT_0221e409,0);
        uVar7 = FUN_021e05f4(DAT_0221e40a,DAT_0221e408,DAT_0221e409);
        iVar9 = (uint)DAT_0221e409 * 0x1f8;
        FUN_02035d04(1,2,uVar7,2);
        (&DAT_0221d624)[iVar9] = (&DAT_0221d624)[iVar9] & 0xcf | 0x10;
        (&DAT_0221d617)[iVar9] = (&DAT_0221d617)[iVar9] & 0xef;
        (&DAT_0221d618)[iVar9] = (&DAT_0221d618)[iVar9] & 0xf0;
        (&DAT_0221d629)[iVar9] = (&DAT_0221d629)[iVar9] & 0xef;
        (&DAT_0221d62a)[iVar9] = (&DAT_0221d62a)[iVar9] & 0xf0;
        (&DAT_0221d624)[iVar9] = (&DAT_0221d624)[iVar9] & 0xbf;
        (&DAT_0221d625)[iVar9] = (&DAT_0221d625)[iVar9] & 0xf0;
        bVar4 = (&DAT_0221d62b)[iVar9];
        (&DAT_0221d62b)[iVar9] = bVar4 & 0xfb;
        (&DAT_0221d62b)[iVar9] = bVar4 & 0xf3;
        (&DAT_0221d62b)[iVar9] = bVar4 & 0xc3;
        (&DAT_0221d62a)[iVar9] = (&DAT_0221d62a)[iVar9] & 0x7f;
        (&DAT_0221d62b)[iVar9] = (&DAT_0221d62b)[iVar9] & 0xfc;
        (&DAT_0221d62a)[iVar9] = (&DAT_0221d62a)[iVar9] & 0xbf;
        (&DAT_0221d615)[iVar9] = (&DAT_0221d615)[iVar9] & 0xfd;
        (&DAT_0221d623)[iVar9] = (&DAT_0221d623)[iVar9] & 0x9f;
        (&DAT_0221d62a)[iVar9] = (&DAT_0221d62a)[iVar9] & 0xef;
        (&DAT_0221d62c)[iVar9] = (&DAT_0221d62c)[iVar9] & 0xf0;
      }
      DAT_0221e468 = 0;
      DAT_0221e562 = 1;
      break;
    case 0x6e:
      uVar13 = (int)((&DAT_0221d2bc)[uVar10 * 2] << 0x1f) >> 0x1f;
      bVar20 = (int)((&DAT_0221d2bc)[uVar10 * 2] << 0x1f) < 0;
      if (bVar20) {
        uVar13 = (uint)DAT_0221e400;
      }
      bVar16 = uVar13 != 0x80;
      bVar17 = uVar13 != 0x40;
      bVar18 = uVar13 != 0x41;
      bVar19 = uVar13 != 2;
      if ((((bVar20 && bVar16) && bVar17) && bVar18) && bVar19) {
        uVar13 = (uint)(byte)(&DAT_0221d4ba)[iVar9];
      }
      if ((((((bVar20 && bVar16) && bVar17) && bVar18) && bVar19) && uVar13 != 1
          ) && (iVar9 = FUN_02186dfc(DAT_0221e408), iVar9 != 0)) {
        uVar10 = (uint)DAT_0221e409;
        if ((uVar10 & 4) == (uint)DAT_0221e402) {
          uVar13 = DAT_02099e10;
        }
        else {
          uVar13 = *(uint *)(&DAT_0221d4e8 + uVar10 * 0x1f8);
        }
        uVar13 = ((uint)((ulonglong)uVar13 * 0xcccccccd >> 0x20) & 0x7ffff) >> 3
        ;
        if (100 < uVar13) {
          uVar13 = 100;
        }
        if (300 < uVar13 + (ushort)(&DAT_0221e464)[(int)(uint)DAT_0221e408 >> 2]
           ) {
          uVar13 = 300 - (ushort)(&DAT_0221e464)[(int)(uint)DAT_0221e408 >> 2] &
                   0xffff;
        }
        if ((uVar10 & 4) == (uint)DAT_0221e402) {
          iVar14 = (uint)DAT_0221e408 * 0x1f8;
          iVar9 = *(int *)(&DAT_0221d4e8 + iVar14);
          DAT_02099e10 = DAT_02099e10 - uVar13;
          *(uint *)(&DAT_0221d4e8 + iVar14) = iVar9 + uVar13;
          if (999999 < iVar9 + uVar13) {
            *(undefined4 *)(&DAT_0221d4e8 + iVar14) = 999999;
          }
        }
        else {
          iVar9 = (uint)DAT_0221e409 * 0x1f8;
          *(uint *)(&DAT_0221d4e8 + uVar10 * 0x1f8) =
               *(int *)(&DAT_0221d4e8 + uVar10 * 0x1f8) - uVar13;
          if (*(uint *)(&DAT_0221d4e8 + iVar9) <
              *(uint *)(&DAT_0221d4e4 + iVar9)) {
            *(uint *)(&DAT_0221d4e8 + iVar9) = *(uint *)(&DAT_0221d4e4 + iVar9);
          }
          DAT_02099e10 = DAT_02099e10 + uVar13;
          if (999999 < DAT_02099e10) {
            DAT_02099e10 = 999999;
          }
        }
        if (uVar13 != 0) {
          (&DAT_0221e464)[(int)(uint)DAT_0221e408 >> 2] =
               (&DAT_0221e464)[(int)(uint)DAT_0221e408 >> 2] + (short)uVar13;
          FUN_021c7dc4(DAT_0221e40a,DAT_0221e409,3);
          FUN_0203589c(DAT_0221e409,0);
          FUN_02036304(DAT_0221e409);
          FUN_02035ab8(uVar13,0x20);
          FUN_0203636c(uVar13);
          uVar7 = FUN_021e05f4(DAT_0221e40a,DAT_0221e408,DAT_0221e409);
          FUN_02035d04(1,2,uVar7,2);
        }
      }
      DAT_0221e468 = 0;
      DAT_0221e562 = 1;
      break;
    case 0x6f:
      uVar13 = (int)((&DAT_0221d2bc)[uVar10 * 2] << 0x1f) >> 0x1f;
      bVar20 = (int)((&DAT_0221d2bc)[uVar10 * 2] << 0x1f) < 0;
      if (bVar20) {
        uVar13 = (uint)DAT_0221e400;
      }
      bVar16 = uVar13 != 0x80;
      bVar17 = uVar13 != 0x40;
      bVar18 = uVar13 != 0x41;
      bVar19 = uVar13 != 2;
      if ((((bVar20 && bVar16) && bVar17) && bVar18) && bVar19) {
        uVar13 = (uint)(byte)(&DAT_0221d4ba)[iVar9];
      }
      if ((((((bVar20 && bVar16) && bVar17) && bVar18) && bVar19) && uVar13 != 1
          ) && (iVar9 = FUN_02186e50(uVar10), iVar9 != 0)) {
        FUN_0203589c(DAT_0221e409,0);
        FUN_02036304(DAT_0221e409);
        FUN_0203639c(iVar9);
        FUN_02043d40(0,8,iVar9,0x20);
        uVar7 = FUN_021e05f4(DAT_0221e40a,DAT_0221e408,DAT_0221e409);
        FUN_02035d04(1,2,uVar7,2);
        cVar1 = (&DAT_02099e28)[iVar9];
        (&DAT_02099e28)[iVar9] = cVar1 + 1U;
        if (99 < (byte)(cVar1 + 1U)) {
          (&DAT_02099e28)[iVar9] = 99;
        }
        (&DAT_0221d615)[(uint)DAT_0221e409 * 0x1f8] =
             (&DAT_0221d615)[(uint)DAT_0221e409 * 0x1f8] & 0xfe | 1;
        FUN_020425cc(0x52);
      }
      DAT_0221e468 = 0;
      DAT_0221e562 = 1;
      break;
    case 0x70:
      iVar14 = (&DAT_0221d2bc)[uVar10 * 2] << 0x1f;
      uVar13 = iVar14 >> 0x1f;
      if (iVar14 < 0) {
        uVar13 = (uint)(byte)(&DAT_0221d4ba)[iVar9];
      }
      if (((iVar14 < 0 && uVar13 != 1) &&
          (((byte)(&DAT_0221d615)[iVar9] & 0x3f) >> 5 == 0)) &&
         ((((byte)(&DAT_0221d615)[iVar9] & 0x7f) >> 6 == 0 &&
          (iVar9 = FUN_02186c9c(uVar10), iVar9 != 0)))) {
        FUN_021c7dc4(DAT_0221e40a,DAT_0221e409,3);
        FUN_0203589c(DAT_0221e409,0);
        FUN_020361e4(0,DAT_0221e409);
        uVar7 = FUN_021e05f4(DAT_0221e40a,DAT_0221e408,DAT_0221e409);
        FUN_02035d04(1,2,uVar7,2);
        (&DAT_0221d615)[(uint)DAT_0221e409 * 0x1f8] =
             (&DAT_0221d615)[(uint)DAT_0221e409 * 0x1f8] | 0x20;
      }
      DAT_0221e468 = 0;
      DAT_0221e562 = 1;
      break;
    case 0x71:
      iVar14 = (&DAT_0221d2bc)[uVar10 * 2] << 0x1f;
      uVar13 = iVar14 >> 0x1f;
      if (iVar14 < 0) {
        uVar13 = (uint)(byte)(&DAT_0221d4ba)[iVar9];
      }
      if (((iVar14 < 0 && uVar13 != 1) &&
          (((byte)(&DAT_0221d615)[iVar9] & 0x7f) >> 6 == 0)) &&
         (iVar9 = FUN_02186c9c(uVar10), iVar9 != 0)) {
        FUN_021c7dc4(DAT_0221e40a,DAT_0221e409,3);
        FUN_0203589c(DAT_0221e409,0);
        FUN_020361e4(0,DAT_0221e409);
        uVar7 = FUN_021e05f4(DAT_0221e40a,DAT_0221e408,DAT_0221e409);
        FUN_02035d04(1,2,uVar7,2);
        (&DAT_0221d615)[(uint)DAT_0221e409 * 0x1f8] =
             (&DAT_0221d615)[(uint)DAT_0221e409 * 0x1f8] & 0xdf | 0x40;
      }
      DAT_0221e468 = 0;
      DAT_0221e562 = 1;
      break;
    case 0x72:
      iVar14 = (&DAT_0221d2bc)[uVar10 * 2] << 0x1f;
      uVar13 = iVar14 >> 0x1f;
      if (iVar14 < 0) {
        uVar13 = (uint)(byte)(&DAT_0221d4ba)[iVar9];
      }
      if (((iVar14 < 0 && uVar13 != 1) &&
          (((byte)(&DAT_0221d616)[iVar9] & 0x1f) >> 4 == 0)) &&
         (iVar9 = FUN_02186cd0(uVar10), iVar9 != 0)) {
        FUN_021c7dc4(DAT_0221e40a,DAT_0221e409,3);
        FUN_0203589c(DAT_0221e409,0);
        FUN_020361e4(0,DAT_0221e409);
        uVar7 = FUN_021e05f4(DAT_0221e40a,DAT_0221e408,DAT_0221e409);
        iVar9 = (uint)DAT_0221e409 * 0x1f8;
        FUN_02035d04(1,2,uVar7,2);
        bVar4 = DAT_0221e409;
        (&DAT_0221d616)[iVar9] = (&DAT_0221d616)[iVar9] | 0x10;
        bVar4 = FUN_021aaa8c(bVar4,3,1);
        (&DAT_0221d617)[iVar9] = (&DAT_0221d617)[iVar9] & 0xf0 | bVar4 & 0xf;
        (&DAT_0221d615)[iVar9] = (&DAT_0221d615)[iVar9] & 0x7f;
        (&DAT_0221d616)[iVar9] = (&DAT_0221d616)[iVar9] & 0xf0;
        (&DAT_0221d617)[iVar9] = (&DAT_0221d617)[iVar9] & 0xef;
        (&DAT_0221d618)[iVar9] = (&DAT_0221d618)[iVar9] & 0xf0;
        (&DAT_0221d62a)[iVar9] = (&DAT_0221d62a)[iVar9] & 0xbf;
        (&DAT_0221d629)[iVar9] = (&DAT_0221d629)[iVar9] & 0xef;
        (&DAT_0221d62a)[iVar9] = (&DAT_0221d62a)[iVar9] & 0xf0;
        (&DAT_0221d624)[iVar9] = (&DAT_0221d624)[iVar9] & 0xbf;
        (&DAT_0221d625)[iVar9] = (&DAT_0221d625)[iVar9] & 0xf0;
        (&DAT_0221d615)[iVar9] = (&DAT_0221d615)[iVar9] & 0xfd;
        (&DAT_0221d623)[iVar9] = (&DAT_0221d623)[iVar9] & 0x9f;
        (&DAT_0221d62a)[iVar9] = (&DAT_0221d62a)[iVar9] & 0x7f;
        (&DAT_0221d62b)[iVar9] = (&DAT_0221d62b)[iVar9] & 0xfc;
      }
      DAT_0221e468 = 0;
      DAT_0221e562 = 1;
      break;
    case 0x73:
      iVar14 = (&DAT_0221d2bc)[uVar10 * 2] << 0x1f;
      uVar13 = iVar14 >> 0x1f;
      if (iVar14 < 0) {
        uVar13 = (uint)(byte)(&DAT_0221d4ba)[iVar9];
      }
      if (((iVar14 < 0 && uVar13 != 1) &&
          (((byte)(&DAT_0221d616)[iVar9] & 0x1f) >> 4 == 0)) &&
         ((-1 < (char)(&DAT_0221d615)[iVar9] &&
          (iVar9 = FUN_02186cdc(uVar10), iVar9 != 0)))) {
        FUN_021c7dc4(DAT_0221e40a,DAT_0221e409,3);
        FUN_0203589c(DAT_0221e409,0);
        uVar7 = FUN_021e05f4(DAT_0221e40a,DAT_0221e408,DAT_0221e409);
        iVar9 = (uint)DAT_0221e409 * 0x1f8;
        FUN_02035d04(1,2,uVar7,2);
        bVar4 = DAT_0221e409;
        (&DAT_0221d615)[iVar9] = (&DAT_0221d615)[iVar9] | 0x80;
        bVar4 = FUN_021aaa8c(bVar4,2,1);
        (&DAT_0221d616)[iVar9] = (&DAT_0221d616)[iVar9] & 0xf0 | bVar4 & 0xf;
        (&DAT_0221d617)[iVar9] = (&DAT_0221d617)[iVar9] & 0xef;
        (&DAT_0221d618)[iVar9] = (&DAT_0221d618)[iVar9] & 0xf0;
        (&DAT_0221d62a)[iVar9] = (&DAT_0221d62a)[iVar9] & 0xbf;
        (&DAT_0221d629)[iVar9] = (&DAT_0221d629)[iVar9] & 0xef;
        (&DAT_0221d62a)[iVar9] = (&DAT_0221d62a)[iVar9] & 0xf0;
        (&DAT_0221d624)[iVar9] = (&DAT_0221d624)[iVar9] & 0xbf;
        (&DAT_0221d625)[iVar9] = (&DAT_0221d625)[iVar9] & 0xf0;
        (&DAT_0221d615)[iVar9] = (&DAT_0221d615)[iVar9] & 0xfd;
        (&DAT_0221d623)[iVar9] = (&DAT_0221d623)[iVar9] & 0x9f;
        (&DAT_0221d62a)[iVar9] = (&DAT_0221d62a)[iVar9] & 0x7f;
        (&DAT_0221d62b)[iVar9] = (&DAT_0221d62b)[iVar9] & 0xfc;
      }
      DAT_0221e468 = 0;
      DAT_0221e562 = 1;
      break;
    case 0x74:
      iVar14 = (&DAT_0221d2bc)[uVar10 * 2] << 0x1f;
      uVar13 = iVar14 >> 0x1f;
      if (iVar14 < 0) {
        uVar13 = (uint)(byte)(&DAT_0221d4ba)[iVar9];
      }
      if ((((iVar14 < 0 && uVar13 != 1) &&
           (((byte)(&DAT_0221d616)[iVar9] & 0x1f) >> 4 == 0)) &&
          (-1 < (char)(&DAT_0221d615)[iVar9])) &&
         ((((byte)(&DAT_0221d617)[iVar9] & 0x1f) >> 4 == 0 &&
          (iVar9 = FUN_02186d10(uVar10), iVar9 != 0)))) {
        FUN_021c7dc4(DAT_0221e40a,DAT_0221e409,3);
        FUN_0203589c(DAT_0221e409,0);
        uVar7 = FUN_021e05f4(DAT_0221e40a,DAT_0221e408,DAT_0221e409);
        iVar9 = (uint)DAT_0221e409 * 0x1f8;
        FUN_02035d04(1,2,uVar7,2);
        bVar4 = DAT_0221e409;
        (&DAT_0221d617)[iVar9] = (&DAT_0221d617)[iVar9] | 0x10;
        bVar4 = FUN_021aaa8c(bVar4,1,1);
        (&DAT_0221d618)[iVar9] = (&DAT_0221d618)[iVar9] & 0xf0 | bVar4 & 0xf;
        (&DAT_0221d615)[iVar9] = (&DAT_0221d615)[iVar9] & 0xfd;
        bVar4 = (&DAT_0221d623)[iVar9];
        (&DAT_0221d623)[iVar9] = bVar4 & 0xbf;
        (&DAT_0221d623)[iVar9] = bVar4 & 0x9f;
        (&DAT_0221d62a)[iVar9] = (&DAT_0221d62a)[iVar9] & 0x7f;
        bVar4 = (&DAT_0221d62b)[iVar9];
        (&DAT_0221d62b)[iVar9] = bVar4 & 0xfe;
        (&DAT_0221d62b)[iVar9] = bVar4 & 0xfc;
      }
      DAT_0221e468 = 0;
      DAT_0221e562 = 1;
      break;
    case 0x75:
      iVar14 = (&DAT_0221d2bc)[uVar10 * 2] << 0x1f;
      uVar13 = iVar14 >> 0x1f;
      if (iVar14 < 0) {
        uVar13 = (uint)(byte)(&DAT_0221d4ba)[iVar9];
      }
      if (((iVar14 < 0 && uVar13 != 1) &&
          (-2 < ((int)(char)(&DAT_0221d61a)[iVar9] << 0x18) >> 0x1c)) &&
         (iVar9 = FUN_02186b1c(uVar10), iVar9 != 0)) {
        FUN_021c7dc4(DAT_0221e40a,DAT_0221e409,3);
        FUN_0203589c(DAT_0221e409,0);
        uVar10 = (uint)DAT_0221e409;
        iVar14 = uVar10 * 0x1f8;
        iVar9 = ((int)(char)(&DAT_0221d61a)[iVar14] << 0x18) >> 0x1c;
        if (iVar9 == 2) {
          (&DAT_0221d61a)[iVar14] = (&DAT_0221d61a)[iVar14] & 0xf;
          uVar7 = 0x29;
          (&DAT_0221d61b)[iVar14] = (&DAT_0221d61b)[iVar14] & 0xf0;
          FUN_020361e4(0);
        }
        else if (iVar9 == -1) {
          if ((uVar10 & 4) == (uint)DAT_0221e402) {
            uVar7 = 0x26;
            FUN_020361e4(0);
          }
          else {
            uVar7 = 0x113;
            FUN_020361e4(0);
          }
          uVar10 = (uint)DAT_0221e409;
          iVar9 = uVar10 * 0x1f8;
          (&DAT_0221d61a)[iVar9] =
               (&DAT_0221d61a)[iVar9] & 0xf |
               (byte)((((((int)(char)(&DAT_0221d61a)[iVar9] << 0x18) >> 0x1c) +
                       -1) * 0x1000000 >> 0x18 & 0xfU) << 4);
          bVar4 = FUN_021aaa8c(uVar10,1,1);
          (&DAT_0221d61b)[(uint)DAT_0221e409 * 0x1f8] =
               (&DAT_0221d61b)[(uint)DAT_0221e409 * 0x1f8] & 0xf0 |
               (bVar4 & 0xf) + 1 & 0xf;
        }
        else {
          if ((uVar10 & 4) == (uint)DAT_0221e402) {
            uVar7 = 0x25;
            FUN_020361e4(0);
          }
          else {
            uVar7 = 0x114;
            FUN_020361e4(0);
          }
          uVar10 = (uint)DAT_0221e409;
          iVar9 = uVar10 * 0x1f8;
          (&DAT_0221d61a)[iVar9] =
               (&DAT_0221d61a)[iVar9] & 0xf |
               (byte)((((((int)(char)(&DAT_0221d61a)[iVar9] << 0x18) >> 0x1c) +
                       -2) * 0x1000000 >> 0x18 & 0xfU) << 4);
          bVar4 = FUN_021aaa8c(uVar10,1,1);
          (&DAT_0221d61b)[(uint)DAT_0221e409 * 0x1f8] =
               (&DAT_0221d61b)[(uint)DAT_0221e409 * 0x1f8] & 0xf0 |
               (bVar4 & 0xf) + 1 & 0xf;
        }
        FUN_02035d04(1,2,uVar7,2);
      }
      DAT_0221e468 = 0;
      DAT_0221e562 = 1;
      break;
    case 0x76:
      iVar14 = (&DAT_0221d2bc)[uVar10 * 2] << 0x1f;
      uVar13 = iVar14 >> 0x1f;
      if (iVar14 < 0) {
        uVar13 = (uint)(byte)(&DAT_0221d4ba)[iVar9];
      }
      if (((iVar14 < 0 && uVar13 != 1) &&
          (*(short *)(&DAT_0221d4da + iVar9) != 0)) &&
         ((-2 < ((int)(char)(&DAT_0221d61c)[iVar9] << 0x18) >> 0x1c &&
          (iVar9 = FUN_02186b84(uVar10), iVar9 != 0)))) {
        FUN_021c7dc4(DAT_0221e40a,DAT_0221e409,3);
        FUN_0203589c(DAT_0221e409,0);
        uVar10 = (uint)DAT_0221e409;
        iVar9 = ((int)(char)(&DAT_0221d61c)[uVar10 * 0x1f8] << 0x18) >> 0x1c;
        if (iVar9 == 2) {
          uVar7 = 0x37;
          FUN_020361e4(0);
          iVar9 = (uint)DAT_0221e409 * 0x1f8;
          (&DAT_0221d61c)[iVar9] = (&DAT_0221d61c)[iVar9] & 0xf;
          (&DAT_0221d61d)[iVar9] = (&DAT_0221d61d)[iVar9] & 0xf0;
        }
        else if (iVar9 == -1) {
          if ((uVar10 & 4) == (uint)DAT_0221e402) {
            uVar7 = 0x34;
            FUN_020361e4(0);
          }
          else {
            uVar7 = 0x119;
            FUN_020361e4(0);
          }
          uVar10 = (uint)DAT_0221e409;
          iVar9 = uVar10 * 0x1f8;
          (&DAT_0221d61c)[iVar9] =
               (&DAT_0221d61c)[iVar9] & 0xf |
               (byte)((((((int)(char)(&DAT_0221d61c)[iVar9] << 0x18) >> 0x1c) +
                       -1) * 0x1000000 >> 0x18 & 0xfU) << 4);
          bVar4 = FUN_021aaa8c(uVar10,3,3);
          (&DAT_0221d61d)[(uint)DAT_0221e409 * 0x1f8] =
               (&DAT_0221d61d)[(uint)DAT_0221e409 * 0x1f8] & 0xf0 |
               (bVar4 & 0xf) + 1 & 0xf;
        }
        else {
          if ((uVar10 & 4) == (uint)DAT_0221e402) {
            uVar7 = 0x33;
            FUN_020361e4(0);
          }
          else {
            uVar7 = 0x11a;
            FUN_020361e4(0);
          }
          uVar10 = (uint)DAT_0221e409;
          iVar9 = uVar10 * 0x1f8;
          (&DAT_0221d61c)[iVar9] =
               (&DAT_0221d61c)[iVar9] & 0xf |
               (byte)((((((int)(char)(&DAT_0221d61c)[iVar9] << 0x18) >> 0x1c) +
                       -2) * 0x1000000 >> 0x18 & 0xfU) << 4);
          bVar4 = FUN_021aaa8c(uVar10,3,3);
          (&DAT_0221d61d)[(uint)DAT_0221e409 * 0x1f8] =
               (&DAT_0221d61d)[(uint)DAT_0221e409 * 0x1f8] & 0xf0 |
               (bVar4 & 0xf) + 1 & 0xf;
        }
        FUN_02035d04(1,2,uVar7,2);
        uVar5 = FUN_021a6ae4(((int)(char)(&DAT_0221d61c)
                                         [(uint)DAT_0221e409 * 0x1f8] << 0x18)
                             >> 0x1c,*(undefined2 *)
                                      (&DAT_0221d3e0 +
                                      (short)(ushort)DAT_0221e409 * 0xc));
        *(undefined2 *)(&DAT_0221d4da + (uint)DAT_0221e409 * 0x1f8) = uVar5;
      }
      DAT_0221e468 = 0;
      DAT_0221e562 = 1;
      break;
    case 0x77:
      iVar14 = (&DAT_0221d2bc)[uVar10 * 2] << 0x1f;
      uVar13 = iVar14 >> 0x1f;
      if (iVar14 < 0) {
        uVar13 = (uint)(byte)(&DAT_0221d4ba)[iVar9];
      }
      if ((((iVar14 < 0 && uVar13 != 1) &&
           (*(short *)(&DAT_0221d4dc + iVar9) != 0)) &&
          (-2 < ((int)(char)(&DAT_0221d61d)[iVar9] << 0x18) >> 0x1c)) &&
         (iVar9 = FUN_02186bb8(uVar10), iVar9 != 0)) {
        FUN_021c7dc4(DAT_0221e40a,DAT_0221e409,3);
        FUN_0203589c(DAT_0221e409,0);
        uVar10 = (uint)DAT_0221e409;
        iVar9 = ((int)(char)(&DAT_0221d61d)[uVar10 * 0x1f8] << 0x18) >> 0x1c;
        if (iVar9 == 2) {
          uVar7 = 0x3e;
          FUN_020361e4(0);
          iVar9 = (uint)DAT_0221e409 * 0x1f8;
          (&DAT_0221d61d)[iVar9] = (&DAT_0221d61d)[iVar9] & 0xf;
          (&DAT_0221d61e)[iVar9] = (&DAT_0221d61e)[iVar9] & 0xf0;
        }
        else if (iVar9 == -1) {
          if ((uVar10 & 4) == (uint)DAT_0221e402) {
            uVar7 = 0x3b;
            FUN_020361e4(0);
          }
          else {
            uVar7 = 0x11c;
            FUN_020361e4(0);
          }
          uVar10 = (uint)DAT_0221e409;
          iVar9 = uVar10 * 0x1f8;
          (&DAT_0221d61d)[iVar9] =
               (&DAT_0221d61d)[iVar9] & 0xf |
               (byte)((((((int)(char)(&DAT_0221d61d)[iVar9] << 0x18) >> 0x1c) +
                       -1) * 0x1000000 >> 0x18 & 0xfU) << 4);
          bVar4 = FUN_021aaa8c(uVar10,3,3);
          (&DAT_0221d61e)[(uint)DAT_0221e409 * 0x1f8] =
               (&DAT_0221d61e)[(uint)DAT_0221e409 * 0x1f8] & 0xf0 |
               (bVar4 & 0xf) + 1 & 0xf;
        }
        else {
          if ((uVar10 & 4) == (uint)DAT_0221e402) {
            uVar7 = 0x3a;
            FUN_020361e4(0);
          }
          else {
            uVar7 = 0x11d;
            FUN_020361e4(0);
          }
          uVar10 = (uint)DAT_0221e409;
          iVar9 = uVar10 * 0x1f8;
          (&DAT_0221d61d)[iVar9] =
               (&DAT_0221d61d)[iVar9] & 0xf |
               (byte)((((((int)(char)(&DAT_0221d61d)[iVar9] << 0x18) >> 0x1c) +
                       -2) * 0x1000000 >> 0x18 & 0xfU) << 4);
          bVar4 = FUN_021aaa8c(uVar10,3,3);
          (&DAT_0221d61e)[(uint)DAT_0221e409 * 0x1f8] =
               (&DAT_0221d61e)[(uint)DAT_0221e409 * 0x1f8] & 0xf0 |
               (bVar4 & 0xf) + 1 & 0xf;
        }
        FUN_02035d04(1,2,uVar7,2);
        uVar5 = FUN_021a6ae4(((int)(char)(&DAT_0221d61d)
                                         [(uint)DAT_0221e409 * 0x1f8] << 0x18)
                             >> 0x1c,*(undefined2 *)
                                      (&DAT_0221d3e2 +
                                      (short)(ushort)DAT_0221e409 * 0xc));
        *(undefined2 *)(&DAT_0221d4dc + (uint)DAT_0221e409 * 0x1f8) = uVar5;
      }
      DAT_0221e468 = 0;
      DAT_0221e562 = 1;
      break;
    case 0x78:
      iVar14 = (&DAT_0221d2bc)[uVar10 * 2] << 0x1f;
      uVar13 = iVar14 >> 0x1f;
      if (iVar14 < 0) {
        uVar13 = (uint)(byte)(&DAT_0221d4ba)[iVar9];
      }
      if (((iVar14 < 0 && uVar13 != 1) &&
          (((byte)(&DAT_0221d626)[iVar9] & 0x1f) >> 4 == 0)) &&
         (iVar9 = FUN_02186ffc(uVar10), iVar9 != 0)) {
        FUN_021c7dc4(DAT_0221e40a,DAT_0221e409,3);
        FUN_0203589c(DAT_0221e409,0);
        uVar7 = FUN_021e05f4(DAT_0221e40a,DAT_0221e408,DAT_0221e409);
        FUN_02035d04(1,2,uVar7,2);
        uVar10 = (uint)DAT_0221e409;
        iVar9 = uVar10 * 0x1f8;
        (&DAT_0221d626)[iVar9] = (&DAT_0221d626)[iVar9] | 0x10;
        bVar4 = FUN_021aaa8c(uVar10,3,3);
        (&DAT_0221d627)[(uint)DAT_0221e409 * 0x1f8] =
             (&DAT_0221d627)[(uint)DAT_0221e409 * 0x1f8] & 0xf0 | bVar4 & 0xf;
      }
      DAT_0221e468 = 0;
      DAT_0221e562 = 1;
      break;
    case 0x79:
      iVar14 = (&DAT_0221d2bc)[uVar10 * 2] << 0x1f;
      uVar13 = iVar14 >> 0x1f;
      if (iVar14 < 0) {
        uVar13 = (uint)(byte)(&DAT_0221d4ba)[iVar9];
      }
      if (((iVar14 < 0 && uVar13 != 1) &&
          (((byte)(&DAT_0221d625)[iVar9] & 0x1f) >> 4 == 0)) &&
         (iVar9 = FUN_02186fc8(uVar10), iVar9 != 0)) {
        FUN_021c7dc4(DAT_0221e40a,DAT_0221e409,3);
        FUN_0203589c(DAT_0221e409,0);
        FUN_02036304(DAT_0221e409);
        FUN_020361e4(0,DAT_0221e409);
        uVar7 = FUN_021e05f4(DAT_0221e40a,DAT_0221e408,DAT_0221e409);
        FUN_02035d04(1,2,uVar7,2);
        uVar10 = (uint)DAT_0221e409;
        iVar9 = uVar10 * 0x1f8;
        (&DAT_0221d625)[iVar9] = (&DAT_0221d625)[iVar9] | 0x10;
        bVar4 = FUN_021aaa8c(uVar10,3,3);
        (&DAT_0221d626)[(uint)DAT_0221e409 * 0x1f8] =
             (&DAT_0221d626)[(uint)DAT_0221e409 * 0x1f8] & 0xf0 | bVar4 & 0xf;
      }
      DAT_0221e468 = 0;
      DAT_0221e562 = 1;
      break;
    case 0x7a:
      iVar14 = (&DAT_0221d2bc)[uVar10 * 2] << 0x1f;
      uVar13 = iVar14 >> 0x1f;
      if (iVar14 < 0) {
        uVar13 = (uint)(byte)(&DAT_0221d4ba)[iVar9];
      }
      if (((iVar14 < 0 && uVar13 != 1) &&
          (((byte)(&DAT_0221d618)[iVar9] & 0x3f) >> 4 == 0)) &&
         (iVar9 = FUN_02186c10(uVar10), iVar9 != 0)) {
        FUN_021c7dc4(DAT_0221e40a,DAT_0221e409,3);
        FUN_0203589c(DAT_0221e409,0);
        uVar7 = FUN_021e05f4(DAT_0221e40a,DAT_0221e408,DAT_0221e409);
        FUN_02035d04(1,2,uVar7,2);
        uVar10 = (uint)DAT_0221e409;
        iVar9 = uVar10 * 0x1f8;
        (&DAT_0221d618)[iVar9] = (&DAT_0221d618)[iVar9] & 0xcf | 0x10;
        bVar4 = FUN_021aaa8c(uVar10,1,1);
        (&DAT_0221d619)[(uint)DAT_0221e409 * 0x1f8] =
             (&DAT_0221d619)[(uint)DAT_0221e409 * 0x1f8] & 0xf0 | bVar4 & 0xf;
      }
      DAT_0221e468 = 0;
      DAT_0221e562 = 1;
      break;
    default:
      if (DAT_0221e40a == 0) {
        DAT_0221e562 = 4;
        return 2;
      }
LAB_021bbb50:
      DAT_0221e468 = 0;
      DAT_0221e562 = 1;
    }
    break;
  case 1:
LAB_021bbb7c:
    cVar1 = 0x00;
    if (DAT_0221e40c != 0) {
      cVar1 = DAT_0221e411;
    }
    if ((DAT_0221e40c == 0 || cVar1 == -1) ||
       (iVar9 = FUN_021a8704(DAT_0221e409), iVar9 != 0)) {
      if (DAT_0221d0cc == 0x00) {
        do {
          uVar13 = (uint)DAT_0221e468;
          uVar10 = (uint)DAT_0221e408;
          bVar20 = uVar10 != uVar13;
          if (bVar20) {
            in_r3 = &DAT_0221d438 + uVar13 * 0x1f8;
            uVar10 = (uint)(byte)(&DAT_0221d4ba)[uVar13 * 0x1f8];
          }
          if ((bVar20 && uVar10 != 1) && (((byte)in_r3[0x1f2] & 0x1f) >> 4 != 0)
             ) {
            bVar20 = false;
            uVar10 = FUN_020489b4(DAT_0221e40a);
            if ((uVar10 & 0x7fffff) >> 0x16 == 0) goto LAB_021bbc50;
            puVar11 = &DAT_0221d438 + (uint)DAT_0221e468 * 0x1f8;
            bVar20 = true;
            iVar9 = 0;
            goto LAB_021bbc30;
          }
          in_r3 = (undefined1 *)(uint)DAT_0221e402;
          bVar4 = DAT_0221e468 + 1;
          puVar11 = (undefined1 *)(uint)bVar4;
          if ((undefined1 *)((uint)puVar11 & 4) == in_r3) {
            if (in_r3 + DAT_0221e404 <= puVar11) {
              bVar4 = DAT_0221e468 + 5 & 4;
            }
          }
          else {
            in_r3 = (undefined1 *)(uint)DAT_0221e403;
            if (in_r3 + DAT_0221e405 <= puVar11) {
              bVar4 = DAT_0221e468 + 5 & 4;
            }
          }
          DAT_0221e468 = bVar4;
        } while ((DAT_0221e468 != 0) && (DAT_0221e468 < 8));
        DAT_0221e562 = 2;
      }
    }
    else {
      DAT_0221e562 = 2;
    }
    break;
  case 2:
    DAT_0221e564 = 0;
    DAT_0221e57a = 4;
    DAT_0221e566 = 0;
    break;
  case 3:
    break;
  case 4:
    if ((((int)((&DAT_0221d2bc)[(uint)DAT_0221e409 * 2] << 0x1f) < 0) &&
        (iVar9 = (uint)DAT_0221e409 * 0x1f8, (&DAT_0221d4ba)[iVar9] != 0x01))
       && ((((byte)(&DAT_0221d615)[iVar9] & 0x3f) >> 5 == 0 &&
           (((((byte)(&DAT_0221d615)[iVar9] & 0x7f) >> 6 == 0 &&
             (uVar6 = FUN_02048ab8(DAT_0221e40a), (uVar6 & 0x1f) >> 4 != 0)) &&
            (((byte)(&DAT_0221d4f8)[(uint)DAT_0221e408 * 0x1f8] & 7) >> 2 != 0))
           )))) {
      DAT_0221e40a = 0x70;
      iVar9 = FUN_02186c74(DAT_0221e409);
      if (iVar9 != 0) {
        FUN_021c7dc4(0x70,DAT_0221e409,3);
        FUN_0203589c(DAT_0221e409,0);
        FUN_020361e4(0,DAT_0221e409);
        uVar7 = FUN_021e05f4(0x70,DAT_0221e408,DAT_0221e409);
        FUN_02035d04(1,2,uVar7,2);
        (&DAT_0221d615)[(uint)DAT_0221e409 * 0x1f8] =
             (&DAT_0221d615)[(uint)DAT_0221e409 * 0x1f8] | 0x20;
      }
      DAT_0221e40a = 0;
    }
    DAT_0221e562 = 5;
    break;
  case 5:
    if (((((int)((&DAT_0221d2bc)[(uint)DAT_0221e409 * 2] << 0x1f) < 0) &&
         (iVar9 = (uint)DAT_0221e409 * 0x1f8, (&DAT_0221d4ba)[iVar9] != 0x01))
        && (((byte)(&DAT_0221d616)[iVar9] & 0x1f) >> 4 == 0)) &&
       ((uVar6 = FUN_02048ab8(DAT_0221e40a), (uVar6 & 0x1f) >> 4 != 0 &&
        (((byte)(&DAT_0221d4f8)[(uint)DAT_0221e408 * 0x1f8] & 0xf) >> 3 != 0))))
    {
      DAT_0221e40a = 0x72;
      uVar21 = uVar6;
      iVar9 = FUN_02186ca8(DAT_0221e409);
      if (iVar9 != 0) {
        FUN_021c7dc4(0x72,DAT_0221e409,3);
        FUN_0203589c(DAT_0221e409,0);
        uVar7 = FUN_021e05f4(0x72,DAT_0221e408,DAT_0221e409);
        iVar9 = (uint)DAT_0221e409 * 0x1f8;
        FUN_02035d04(1,2,uVar7,2,uVar6,uVar21);
        bVar4 = DAT_0221e409;
        (&DAT_0221d616)[iVar9] = (&DAT_0221d616)[iVar9] | 0x10;
        bVar4 = FUN_021aaa8c(bVar4,3,1);
        (&DAT_0221d617)[iVar9] = (&DAT_0221d617)[iVar9] & 0xf0 | bVar4 & 0xf;
        (&DAT_0221d615)[iVar9] = (&DAT_0221d615)[iVar9] & 0x7f;
        (&DAT_0221d616)[iVar9] = (&DAT_0221d616)[iVar9] & 0xf0;
        (&DAT_0221d617)[iVar9] = (&DAT_0221d617)[iVar9] & 0xef;
        (&DAT_0221d618)[iVar9] = (&DAT_0221d618)[iVar9] & 0xf0;
        (&DAT_0221d62a)[iVar9] = (&DAT_0221d62a)[iVar9] & 0xbf;
        (&DAT_0221d629)[iVar9] = (&DAT_0221d629)[iVar9] & 0xef;
        (&DAT_0221d62a)[iVar9] = (&DAT_0221d62a)[iVar9] & 0xf0;
        (&DAT_0221d624)[iVar9] = (&DAT_0221d624)[iVar9] & 0xbf;
        (&DAT_0221d625)[iVar9] = (&DAT_0221d625)[iVar9] & 0xf0;
        (&DAT_0221d615)[iVar9] = (&DAT_0221d615)[iVar9] & 0xfd;
        (&DAT_0221d623)[iVar9] = (&DAT_0221d623)[iVar9] & 0x9f;
        (&DAT_0221d62a)[iVar9] = (&DAT_0221d62a)[iVar9] & 0x7f;
        (&DAT_0221d62b)[iVar9] = (&DAT_0221d62b)[iVar9] & 0xfc;
      }
      DAT_0221e40a = 0;
    }
    DAT_0221e468 = 0;
    DAT_0221e562 = 1;
  }
  return 2;
  while( true ) {
    iVar9 = iVar9 + 1;
    puVar11 = puVar11 + 1;
    if (0x1d < iVar9) break;
LAB_021bbc30:
    if (DAT_0221e40a == puVar11[0x10a]) {
      bVar20 = false;
      break;
    }
  }
LAB_021bbc50:
  if (bVar20) {
    iVar9 = (uint)DAT_0221e468 * 0x1f8;
    cVar1 = (&DAT_0221d614)[iVar9];
    puVar11 = &DAT_0221d438 + iVar9;
    iVar14 = 0;
    do {
      if (cVar1 == puVar11[0x10a]) {
        (&DAT_0221d542)[iVar14 + iVar9] = DAT_0221e40a;
        break;
      }
      iVar14 = iVar14 + 1;
      puVar11 = puVar11 + 1;
    } while (iVar14 < 0x1e);
    iVar9 = 0;
    puVar11 = &DAT_0221d438 + (uint)DAT_0221e468 * 0x1f8;
    do {
      if ((cVar1 == puVar11[0x1ae]) && (cVar1 != 0x00 || 0 < iVar9)) {
        (&DAT_0221d5e6)[iVar9 + (uint)DAT_0221e468 * 0x1f8] = DAT_0221e40a;
        break;
      }
      iVar9 = iVar9 + 1;
      puVar11 = puVar11 + 1;
    } while (iVar9 < 0x21);
    bVar3 = DAT_0221e468;
    bVar2 = DAT_0221e40a;
    bVar4 = DAT_0221e409;
    uVar10 = (uint)DAT_0221e468;
    (&DAT_0221d614)[uVar10 * 0x1f8] = DAT_0221e40a;
    DAT_0221e40a = 0xc5;
    DAT_0221e409 = bVar3;
    FUN_021c7dc4(0xc5,uVar10,3);
    FUN_0203589c(DAT_0221e468,0);
    FUN_02036304(DAT_0221e468);
    FUN_02035d04(1,2,0xf7,2);
    DAT_0221e409 = bVar4;
    DAT_0221e40a = bVar2;
  }
  else {
    FUN_0203589c(DAT_0221e468,0);
    FUN_02036304(DAT_0221e468);
    FUN_02035d04(1,2,0xf8,2);
    FUN_021c39b8(6,DAT_0221e468);
  }
  (&DAT_0221d62a)[(uint)DAT_0221e468 * 0x1f8] =
       (&DAT_0221d62a)[(uint)DAT_0221e468 * 0x1f8] & 0xef | 0x20;
  return 2;
}
