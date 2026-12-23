#pragma pseudocode raw

undefined4 FUN_021af6cc(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  byte bVar5;
  byte bVar6;
  short sVar7;
  ushort uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  bool bVar14;
  uint uVar15;
  undefined4 in_r3;
  ushort *puVar16;
  char cVar17;
  uint unaff_r6;
  uint uVar18;
  uint uVar19;
  undefined1 *puVar20;
  undefined4 uVar21;
  ushort local_30 [4];
  undefined4 uStack_28;
  
  bVar3 = DAT_0221e44d;
  uVar21 = 2;
  uStack_28 = in_r3;
  switch(DAT_0221e57a) {
  case 0:
    uVar21 = FUN_021b31fc();
    break;
  case 1:
    break;
  case 2:
    break;
  case 3:
    uVar21 = FUN_021b3c88();
    break;
  case 4:
    if (DAT_0221e412 == 0) {
      uVar21 = FUN_021b6068();
    }
    else {
      DAT_0221e412 = DAT_0221e412 + -1;
    }
    break;
  case 5:
    if (DAT_0221e40c != 0) {
      unaff_r6 = (uint)DAT_0221e411;
    }
    if (DAT_0221e40c == 0 || unaff_r6 == 0xff) {
      DAT_0221e57a = 6;
      DAT_0221e55e = 0;
      DAT_0221e560 = 0;
    }
    else {
      DAT_0221e410 = DAT_0221e410 + 0x01;
      DAT_0221e57a = 3;
      DAT_0221e566 = 0;
      DAT_0221e409 = (byte)unaff_r6;
    }
    break;
  case 6:
    if (0x6b < DAT_0221e40a) {
      if (DAT_0221e40a < 0x99) {
        if (0x96 < DAT_0221e40a) {
          if (DAT_0221e40a == 0x97) {
            switch(DAT_0221e560) {
            case 0:
              if (((int)((&DAT_0221d2bc)[(uint)DAT_0221e409 * 2] << 0x1f) < 0)
                 && ((&DAT_0221d4ba)[(uint)DAT_0221e408 * 0x1f8] != 0x01)) {
                iVar10 = FUN_021c857c();
                if ((iVar10 != 0) && (iVar10 = FUN_021c86a4(), iVar10 != 0)) {
                  uVar19 = (uint)DAT_0221e408;
                  uVar8 = (&DAT_0221d4ce)[uVar19 * 0xfc];
                  (&DAT_0221d2bc)[uVar19 * 2] =
                       (&DAT_0221d2bc)[uVar19 * 2] & 0xfffffffe | 1;
                  if (uVar8 < 2) {
                    sVar7 = 1;
                  }
                  else {
                    sVar7 = uVar8 - 1;
                  }
                  (&DAT_0221d2c2)[uVar19 * 4] = sVar7;
                  FUN_021c7dc4(DAT_0221e40a,DAT_0221e408,3);
                  DAT_0221e560 = 1;
                }
              }
              else {
                DAT_0221e560 = 3;
              }
              break;
            case 1:
              FUN_0203589c(DAT_0221e408,0);
              FUN_02035ab8((&DAT_0221d2c2)[(uint)DAT_0221e408 * 4],0x20);
              FUN_0203636c((int)(short)(&DAT_0221d2c2)[(uint)DAT_0221e408 * 4]);
              uVar13 = FUN_021e05f4(DAT_0221e40a,DAT_0221e408,DAT_0221e408);
              FUN_02035d04(1,2,uVar13,2);
              uVar19 = (uint)DAT_0221e408;
              if (((&DAT_0221d2c0)[uVar19 * 8] & 0x3f) != 3) {
                uVar13 = FUN_021a64f0(uVar19);
                FUN_021c8ed0(uVar19,(int)(short)(&DAT_0221d2c2)[uVar19 * 4],
                             uVar13);
              }
              uVar19 = (uint)DAT_0221e408;
              if ((int)(short)(&DAT_0221d2c2)[uVar19 * 4] <
                  (int)(uint)(ushort)(&DAT_0221d4ce)[uVar19 * 0xfc]) {
                sVar7 = (&DAT_0221d4ce)[uVar19 * 0xfc] -
                        (&DAT_0221d2c2)[uVar19 * 4];
              }
              else {
                sVar7 = 0;
              }
              (&DAT_0221d4ce)[uVar19 * 0xfc] = sVar7;
              (&DAT_0221d607)[(uint)DAT_0221e408 * 0x1f8] = 0;
              DAT_0221e560 = 2;
              break;
            case 2:
              if (DAT_0221d0cc == 0x00) {
                iVar10 = (uint)DAT_0221e408 * 0x1f8;
                if ((&DAT_0221d4ce)[(uint)DAT_0221e408 * 0xfc] == 0) {
                  (&DAT_0221d4ba)[iVar10] = 1;
                  (&DAT_0221d5d6)[iVar10] = 0xfe;
                  FUN_021c81c0();
                  FUN_021bf7c8(DAT_0221e408);
                  (&DAT_0221d4bb)[(uint)DAT_0221e408 * 0x1f8] = 1;
                  FUN_021c39b8(6);
                  FUN_0203825c((&DAT_0221d23c)[DAT_0221e408],0);
                  bVar3 = DAT_0221e409;
                  DAT_0221e409 = DAT_0221e408;
                  uVar13 = FUN_021e084c(DAT_0221e40a,DAT_0221e408,1);
                  FUN_02035d04(1,2,uVar13,2);
                  DAT_0221e409 = bVar3;
                }
                DAT_0221e560 = 3;
              }
              break;
            case 3:
              iVar10 = FUN_021c84b4();
              if ((((iVar10 != 0) && (DAT_0221d0cc == 0x00)) &&
                  (DAT_0221d0ea == 0x00)) &&
                 (iVar10 = FUN_021c9b1c(), iVar10 != 0)) {
                DAT_0221e57a = 7;
                DAT_0221e560 = 0;
              }
            }
            break;
          }
          if (DAT_0221e40a == 0x98) {
            FUN_020361e4(0,DAT_0221e409);
            switch(DAT_0221e560) {
            case 0:
              if ((&DAT_0221d4ba)[(uint)DAT_0221e408 * 0x1f8] == 0x01) {
                DAT_0221e560 = 3;
              }
              else {
                iVar10 = FUN_021c857c();
                if ((iVar10 != 0) &&
                   (iVar10 = FUN_021c86a4(), bVar3 = DAT_0221e40a, iVar10 != 0))
                {
                  uVar19 = (uint)DAT_0221e408;
                  uVar8 = (&DAT_0221d4ce)[uVar19 * 0xfc];
                  (&DAT_0221d2bc)[uVar19 * 2] =
                       (&DAT_0221d2bc)[uVar19 * 2] & 0xfffffffe | 1;
                  (&DAT_0221d2c2)[uVar19 * 4] =
                       (short)(((uint)uVar8 * 0x50) / 100) + 1;
                  FUN_021c7dc4(bVar3,uVar19,3);
                  DAT_0221e560 = 1;
                }
              }
              break;
            case 1:
              FUN_0203589c(DAT_0221e408,0);
              FUN_02035ab8((&DAT_0221d2c2)[(uint)DAT_0221e408 * 4],0x20);
              FUN_0203636c((int)(short)(&DAT_0221d2c2)[(uint)DAT_0221e408 * 4]);
              uVar13 = FUN_021e05f4(DAT_0221e40a,DAT_0221e408,DAT_0221e408);
              FUN_02035d04(1,2,uVar13,2);
              uVar19 = (uint)DAT_0221e408;
              if (((&DAT_0221d2c0)[uVar19 * 8] & 0x3f) != 3) {
                uVar13 = FUN_021a64f0(uVar19);
                FUN_021c8ed0(uVar19,(int)(short)(&DAT_0221d2c2)[uVar19 * 4],
                             uVar13);
              }
              uVar19 = (uint)DAT_0221e408;
              if ((int)(short)(&DAT_0221d2c2)[uVar19 * 4] <
                  (int)(uint)(ushort)(&DAT_0221d4ce)[uVar19 * 0xfc]) {
                sVar7 = (&DAT_0221d4ce)[uVar19 * 0xfc] -
                        (&DAT_0221d2c2)[uVar19 * 4];
              }
              else {
                sVar7 = 0;
              }
              (&DAT_0221d4ce)[uVar19 * 0xfc] = sVar7;
              (&DAT_0221d607)[(uint)DAT_0221e408 * 0x1f8] = 0;
              DAT_0221e560 = 2;
              break;
            case 2:
              if (DAT_0221d0cc == 0x00) {
                iVar10 = (uint)DAT_0221e408 * 0x1f8;
                if ((&DAT_0221d4ce)[(uint)DAT_0221e408 * 0xfc] == 0) {
                  (&DAT_0221d4ba)[iVar10] = 1;
                  (&DAT_0221d5d6)[iVar10] = 0xfe;
                  FUN_021c81c0();
                  FUN_021bf7c8(DAT_0221e408);
                  (&DAT_0221d4bb)[(uint)DAT_0221e408 * 0x1f8] = 1;
                  FUN_021c39b8(6);
                  FUN_0203825c((&DAT_0221d23c)[DAT_0221e408],0);
                  bVar3 = DAT_0221e409;
                  DAT_0221e409 = DAT_0221e408;
                  uVar13 = FUN_021e084c(DAT_0221e40a,DAT_0221e408,1);
                  FUN_02035d04(1,2,uVar13,2);
                  DAT_0221e409 = bVar3;
                }
                DAT_0221e560 = 3;
              }
              break;
            case 3:
              iVar10 = FUN_021c84b4();
              if ((((iVar10 != 0) && (DAT_0221d0cc == 0x00)) &&
                  (DAT_0221d0ea == 0x00)) &&
                 (iVar10 = FUN_021c9b1c(), iVar10 != 0)) {
                DAT_0221e57a = 7;
                DAT_0221e560 = 0;
              }
            }
            break;
          }
        }
      }
      else if (DAT_0221e40a == 0xa3) goto LAB_021afe20;
      goto LAB_021af810;
    }
    if (0x6a < DAT_0221e40a) {
      switch(DAT_0221e560) {
      case 0:
        uVar19 = (uint)DAT_0221e408;
        sVar7 = (&DAT_0221d2c2)[(uint)DAT_0221e409 * 4];
        (&DAT_0221d2c2)[uVar19 * 4] = sVar7 >> 1;
        if ((sVar7 >> 1 == 0) || ((&DAT_0221d4ba)[uVar19 * 0x1f8] == 0x01)) {
          DAT_0221e560 = 3;
        }
        else {
          (&DAT_0221d2bc)[uVar19 * 2] =
               (&DAT_0221d2bc)[uVar19 * 2] & 0xfffffffe | 1;
          iVar10 = FUN_021c857c();
          if ((iVar10 != 0) && (iVar10 = FUN_021c86a4(), iVar10 != 0)) {
            FUN_021c7dc4(DAT_0221e40a,DAT_0221e408,3);
            DAT_0221e560 = 1;
          }
        }
        break;
      case 1:
        uVar19 = (uint)DAT_0221e408;
        FUN_0203589c(uVar19,0);
        FUN_02035ab8((&DAT_0221d2c2)[uVar19 * 4],0x20);
        FUN_0203636c((int)(short)(&DAT_0221d2c2)[uVar19 * 4]);
        uVar13 = FUN_021e05f4(DAT_0221e40a,DAT_0221e408,DAT_0221e408);
        FUN_02035d04(1,2,uVar13,2);
        if (((&DAT_0221d2c0)[uVar19 * 8] & 0x3f) != 3) {
          uVar13 = FUN_021a64f0(DAT_0221e408);
          FUN_021c8ed0(DAT_0221e408,(int)(short)(&DAT_0221d2c2)[uVar19 * 4],
                       uVar13);
        }
        uVar18 = (uint)DAT_0221e408;
        if ((int)(short)(&DAT_0221d2c2)[uVar19 * 4] <
            (int)(uint)(ushort)(&DAT_0221d4ce)[uVar18 * 0xfc]) {
          sVar7 = (&DAT_0221d4ce)[uVar18 * 0xfc] - (&DAT_0221d2c2)[uVar19 * 4];
        }
        else {
          sVar7 = 0;
        }
        (&DAT_0221d4ce)[uVar18 * 0xfc] = sVar7;
        (&DAT_0221d607)[uVar18 * 0x1f8] = 0;
        DAT_0221e560 = 2;
        break;
      case 2:
        if (DAT_0221d0cc == 0x00) {
          iVar10 = (uint)DAT_0221e408 * 0x1f8;
          if ((&DAT_0221d4ce)[(uint)DAT_0221e408 * 0xfc] == 0) {
            (&DAT_0221d4ba)[iVar10] = 1;
            (&DAT_0221d5d6)[iVar10] = 0xfe;
            FUN_021c81c0();
            FUN_021bf7c8(DAT_0221e408);
            (&DAT_0221d4bb)[(uint)DAT_0221e408 * 0x1f8] = 1;
            FUN_021c39b8(6);
            FUN_0203825c((&DAT_0221d23c)[DAT_0221e408],0);
            bVar3 = DAT_0221e409;
            DAT_0221e409 = DAT_0221e408;
            uVar13 = FUN_021e084c(DAT_0221e40a,DAT_0221e408,1);
            FUN_02035d04(1,2,uVar13,2);
            DAT_0221e409 = bVar3;
          }
          DAT_0221e560 = 3;
        }
        break;
      case 3:
        iVar10 = FUN_021c84b4();
        if (((iVar10 != 0) && (DAT_0221d0cc == 0x00)) &&
           ((DAT_0221d0ea == 0x00 && (iVar10 = FUN_021c9b1c(), iVar10 != 0)))) {
          DAT_0221e57a = 7;
          DAT_0221e560 = 0;
        }
      }
      break;
    }
    if (DAT_0221e40a < 0x20) {
      if (DAT_0221e40a == 0x1f) {
LAB_021afe20:
        switch(DAT_0221e55e) {
        case 0:
          iVar10 = FUN_021c857c();
          if (((iVar10 != 0) && (iVar10 = FUN_021c86a4(), iVar10 != 0)) &&
             (DAT_0221e55e = 1,
             (&DAT_0221d4ba)[(uint)DAT_0221e408 * 0x1f8] == 0x01)) {
            DAT_0221e55e = 4;
          }
          break;
        case 1:
          uVar19 = (uint)DAT_0221e408;
          uVar18 = (uint)DAT_0221e409;
          (&DAT_0221d2c2)[uVar19 * 4] = (&DAT_0221d4ce)[uVar19 * 0xfc];
          (&DAT_0221d607)[uVar18 * 0x1f8] = 0;
          if ((int)(short)(&DAT_0221d2c2)[uVar19 * 4] <
              (int)(uint)(ushort)(&DAT_0221d4ce)[uVar19 * 0xfc]) {
            FUN_021c7dc4(DAT_0221e40a,uVar19,3);
            DAT_0221e55e = 2;
          }
          else {
            (&DAT_0221d4ce)[uVar19 * 0xfc] = 0;
            DAT_0221e55e = 3;
          }
          break;
        case 2:
          uVar19 = (uint)DAT_0221e408;
          if (((&DAT_0221d2c0)[uVar19 * 8] & 0x3f) != 3) {
            uVar13 = FUN_021a64f0(uVar19);
            FUN_021c8ed0(uVar19,(int)(short)(&DAT_0221d2c2)[uVar19 * 4],uVar13);
          }
          uVar19 = (uint)DAT_0221e408;
          (&DAT_0221d4ce)[uVar19 * 0xfc] =
               (&DAT_0221d4ce)[uVar19 * 0xfc] - (&DAT_0221d2c2)[uVar19 * 4];
          DAT_0221e55e = 4;
          break;
        case 3:
          if (DAT_0221d0cc == 0x00) {
            iVar10 = (uint)DAT_0221e408 * 0x1f8;
            (&DAT_0221d4ba)[iVar10] = 1;
            (&DAT_0221d4bc)[iVar10] = 1;
            (&DAT_0221d5d6)[iVar10] = 0xfe;
            FUN_021c81c0();
            FUN_021bf7c8(DAT_0221e408);
            FUN_021c39b8(6,DAT_0221e408);
            FUN_0203825c((&DAT_0221d23c)[DAT_0221e408],0);
            FUN_0203589c(DAT_0221e408,0);
            bVar3 = DAT_0221e409;
            DAT_0221e409 = DAT_0221e408;
            uVar13 = FUN_021e05f4(DAT_0221e40a,DAT_0221e408,DAT_0221e408);
            FUN_02035d04(1,2,uVar13,2);
            DAT_0221e55e = 4;
            DAT_0221e409 = bVar3;
          }
          break;
        case 4:
          iVar10 = FUN_021c84b4();
          if ((((iVar10 != 0) && (DAT_0221d0cc == 0x00)) &&
              (DAT_0221d0ea == 0x00)) && (iVar10 = FUN_021c9b1c(), iVar10 != 0))
          {
            DAT_0221e57a = 7;
            DAT_0221e55e = 0;
          }
        }
        break;
      }
    }
    else if (DAT_0221e40a == 0x29) goto LAB_021afe20;
LAB_021af810:
    switch(DAT_0221e55e) {
    case 0:
      goto LAB_021af844;
    case 1:
LAB_021af844:
      DAT_0221e55e = 2;
LAB_021af84c:
      uVar19 = FUN_020489b4(DAT_0221e40a);
      if (((uVar19 & 0x1ffffff) >> 0x18 == 0) ||
         ((DAT_0221e40a == 0 &&
          (iVar10 = FUN_020394c4((&DAT_0221d514)[(uint)DAT_0221e408 * 0x1f8]),
          *(char *)(iVar10 + 8) == 0x04)))) {
        DAT_0221e55e = 7;
      }
      else {
        uVar19 = (uint)DAT_0221e409;
        iVar10 = uVar19 * 0x1f8;
        if ((((((((((byte)(&DAT_0221d4f8)[iVar10] & 3) >> 1 == 0) ||
                 ((&DAT_0221d4ba)[iVar10] != 0x00)) ||
                (-1 < (int)((&DAT_0221d2bc)[uVar19 * 2] << 0x1f))) ||
               ((((byte)(&DAT_0221d622)[iVar10] & 0x1f) >> 4 != 0 ||
                (((byte)(&DAT_0221d616)[iVar10] & 0x1f) >> 4 != 0)))) ||
              (bVar3 = (&DAT_0221d615)[iVar10], (char)bVar3 < 0x00)) ||
             ((((byte)(&DAT_0221d617)[iVar10] & 0x1f) >> 4 != 0 ||
              (bVar1 = (&DAT_0221d623)[iVar10], (char)bVar1 < 0x00)))) ||
            (((((byte)(&DAT_0221d624)[iVar10] & 0x3f) >> 4 != 0 ||
              (((((byte)(&DAT_0221d621)[iVar10] & 0x1f) >> 4 != 0 ||
                ((bVar3 & 0x1f) >> 4 != 0)) ||
               (((byte)(&DAT_0221d62b)[iVar10] & 7) >> 2 != 0)))) ||
             ((((char)(&DAT_0221d62a)[iVar10] < 0x00 ||
               ((bVar1 & 0x3f) >> 5 != 0)) || ((bVar1 & 0x7f) >> 6 != 0)))))) ||
           ((((bVar3 & 3) >> 1 != 0 ||
             ((((&DAT_0221e441)[(int)uVar19 >> 2] & 0x40) != 0 &&
              (uVar19 == (byte)(&DAT_0221e446)[((int)uVar19 >> 2) * 2])))) ||
            ((((byte)(&DAT_0221d62a)[iVar10] & 0x3f) >> 5 != 0 ||
             ((&DAT_0221e508)[(int)(uint)DAT_0221e408 >> 2] == 0x01 ||
              (&DAT_0221e508)[(int)(uint)DAT_0221e408 >> 2] == 0x02)))))) {
          DAT_0221e55e = 7;
        }
        else {
          iVar9 = FUN_021c857c();
          if ((iVar9 != 0) && (iVar9 = FUN_021c86a4(), iVar9 != 0)) {
            (&DAT_0221d615)[iVar10] = (&DAT_0221d615)[iVar10] & 0xfb;
            FUN_021bf850();
            bVar3 = DAT_0221e409;
            DAT_0221e40a = 0;
            DAT_0221e409 = DAT_0221e408;
            DAT_0221e408 = bVar3;
            FUN_021c7dc4(0);
            FUN_021bcff4(DAT_0221e40a,DAT_0221e408,DAT_0221e409);
            FUN_0203589c(DAT_0221e408,0);
            FUN_02043d40(0,4,DAT_0221e40a,0x10);
            FUN_0203589c(DAT_0221e409,0x20);
            FUN_02036304(DAT_0221e408);
            FUN_02035d04(1,2,0x148,2);
            DAT_0221e55e = 3;
          }
        }
      }
      break;
    case 2:
      goto LAB_021af84c;
    case 3:
      uVar19 = FUN_020489b4();
      if ((uVar19 & 0x1ffffff) >> 0x18 == 0) {
        DAT_0221e55e = 7;
      }
      else if (DAT_0221d0cc == 0x00) {
        FUN_02188b9c();
        iVar10 = FUN_021bdca4(DAT_0221e409);
        if (iVar10 != 0) {
          uVar19 = (uint)DAT_0221e409;
          if ((&DAT_0221d2c2)[uVar19 * 4] == 0) {
            (&DAT_0221d2bc)[uVar19 * 2] =
                 (&DAT_0221d2bc)[uVar19 * 2] & 0xfffffffe;
          }
          else {
            (&DAT_0221d2bc)[uVar19 * 2] =
                 (&DAT_0221d2bc)[uVar19 * 2] & 0xfffffffe | 1;
          }
        }
        (&DAT_0221d2bc)[(uint)DAT_0221e409 * 2] =
             (&DAT_0221d2bc)[(uint)DAT_0221e409 * 2] & 0xfffffffd;
        DAT_0221e55e = 4;
      }
      break;
    case 4:
      uVar19 = FUN_020489b4();
      if ((uVar19 & 0x1ffffff) >> 0x18 == 0) {
        DAT_0221e55e = 7;
      }
      else {
        FUN_021961f4();
        uVar19 = (uint)DAT_0221e409;
        if (((&DAT_0221d2c0)[uVar19 * 8] & 0x3f) != 3) {
          uVar13 = FUN_021a64f0(uVar19);
          FUN_021c8ed0(uVar19,(int)(short)(&DAT_0221d2c2)[uVar19 * 4],uVar13);
        }
        FUN_0203589c(DAT_0221e409,0);
        uVar19 = (uint)DAT_0221e409;
        if ((int)((&DAT_0221d2bc)[uVar19 * 2] << 0x1f) < 0) {
          FUN_021c7dc4(DAT_0221e40a,uVar19,1);
          puVar16 = &DAT_0221e424;
        }
        else {
          FUN_021c7dc4(DAT_0221e40a,uVar19,2);
          puVar16 = &DAT_0221e42a;
        }
        FUN_02035ab8((&DAT_0221d2c2)[(uint)DAT_0221e409 * 4],0x20);
        if (puVar16[2] != 0) {
          FUN_0203636c((&DAT_0221d2c2)[(uint)DAT_0221e409 * 4]);
          FUN_02035d04(*puVar16 & 0xff,puVar16[1] & 0xff,puVar16[2],2);
        }
        DAT_0221e55e = 5;
      }
      break;
    case 5:
      uVar19 = FUN_020489b4();
      bVar3 = DAT_0221e409;
      if ((uVar19 & 0x1ffffff) >> 0x18 == 0) {
        DAT_0221e55e = 7;
      }
      else if (DAT_0221d0cc == 0x00) {
        uVar19 = (uint)DAT_0221e409;
        iVar10 = uVar19 * 0x1f8;
        DAT_0221e40a = (&DAT_0221d5d7)[iVar10];
        DAT_0221e409 = DAT_0221e408;
        DAT_0221e408 = bVar3;
        FUN_021bf890();
        bVar3 = DAT_0221e408;
        if ((&DAT_0221d4ce)[uVar19 * 0xfc] == 0) {
          (&DAT_0221d4ba)[iVar10] = 1;
          (&DAT_0221d5d6)[iVar10] = 0xfe;
          FUN_021c81c0(bVar3);
          FUN_021bf7c8(DAT_0221e408);
          bVar3 = DAT_0221e408;
          (&DAT_0221d4bb)[iVar10] = 1;
          FUN_021c39b8(6,bVar3);
          FUN_0203825c((&DAT_0221d23c)[DAT_0221e408],0);
          uVar13 = FUN_021e084c(DAT_0221e40a,DAT_0221e408,1);
          FUN_02035d04(1,2,uVar13,2);
        }
        DAT_0221e55e = 6;
      }
      break;
    case 6:
      uVar19 = (uint)DAT_0221e409;
      iVar10 = uVar19 * 0x1f8;
      if (((&DAT_0221d62c)[iVar10] & 7) != 0) {
        (&DAT_0221d62c)[iVar10] = (&DAT_0221d62c)[iVar10] & 0xf0;
        FUN_0203589c(uVar19,0);
        FUN_02036304(DAT_0221e409);
        FUN_02035d04(1,2,0x125,2);
        FUN_021c39b8(6,DAT_0221e409);
      }
      DAT_0221e55e = 7;
      break;
    case 7:
      iVar10 = FUN_021c84b4();
      if (((iVar10 != 0) && (DAT_0221d0cc == 0x00)) &&
         ((DAT_0221d0ea == 0x00 && (iVar10 = FUN_021c9b1c(), iVar10 != 0)))) {
        DAT_0221e57a = 7;
        DAT_0221e55e = 0;
      }
    }
    break;
  case 7:
    if (DAT_0221e412 != 0) {
      DAT_0221e412 = DAT_0221e412 + -1;
      break;
    }
    switch(DAT_0221baa0) {
    case 0:
      iVar10 = FUN_021bf8d0(DAT_0221e408,DAT_0221e40a);
      if ((iVar10 != 0) && (iVar10 = FUN_021bccec(), iVar10 == 0)) {
        DAT_0221baa0 = 0x10;
        if (((&DAT_0221e508)[(int)(uint)DAT_0221e408 >> 2] == 0x02) &&
           (iVar10 = FUN_021a85e4((int)(uint)DAT_0221e408 >> 2), iVar10 != 0)) {
          (&DAT_0221d5d9)[(uint)DAT_0221e408 * 0x1f8] =
               (&DAT_0221d5d9)[(uint)DAT_0221e408 * 0x1f8] + 0x01;
          DAT_0221baa0 = 0;
        }
        if (DAT_0221baa0 != 0) break;
      }
      iVar10 = (uint)DAT_0221e408 * 0x1f8;
      if ((&DAT_0221d4ba)[iVar10] != 0x00) {
        DAT_0221baa0 = 0x10;
        break;
      }
      bVar3 = (&DAT_0221d62b)[iVar10];
      DAT_0221baa0 = DAT_0221baa0 + 1;
      if ((bVar3 & 7) >> 2 != 0) {
        uVar19 = (bVar3 & 0xf) >> 3;
        if (uVar19 == 0) {
          (&DAT_0221d62b)[iVar10] = bVar3 & 0xfb;
          (&DAT_0221d62b)[iVar10] = bVar3 & 0xc3;
        }
        else {
          (&DAT_0221d62b)[iVar10] =
               bVar3 & 0xf7 | (byte)((uVar19 + 0xff & 1) << 3);
        }
      }
      goto LAB_021b0ae8;
    case 1:
LAB_021b0ae8:
      DAT_0221baa0 = DAT_0221baa0 + 1;
      iVar10 = FUN_021bf9b0(DAT_0221e408,DAT_0221e40a);
      if ((iVar10 != 0) && (iVar10 = FUN_021bccec(), iVar10 == 0)) {
        DAT_0221baa0 = 0x10;
      }
      uVar19 = (uint)DAT_0221e408;
      iVar10 = uVar19 * 0x1f8;
      if ((char)(&DAT_0221d62a)[iVar10] < 0x00) {
        bVar3 = (&DAT_0221d62b)[iVar10];
        if ((bVar3 & 1) == 0) {
          (&DAT_0221d62a)[iVar10] = (&DAT_0221d62a)[iVar10] & 0x7f;
          (&DAT_0221d62b)[iVar10] = (&DAT_0221d62b)[iVar10] & 0xfc;
          FUN_0203589c(uVar19,0);
          FUN_02036304(DAT_0221e408);
          FUN_02035d04(1,2,0xd5,2);
          FUN_021c39b8(6,DAT_0221e408);
        }
        else {
          (&DAT_0221d62b)[iVar10] = bVar3 & 0xfe | (bVar3 & 1) - 1 & 1;
        }
      }
      break;
    case 2:
      iVar10 = (uint)DAT_0221e408 * 0x1f8;
      DAT_0221baa0 = DAT_0221baa0 + 1;
      if (((byte)(&DAT_0221d629)[iVar10] & 0x1f) >> 4 != 0) {
        bVar3 = (&DAT_0221d62a)[iVar10];
        if ((bVar3 & 0xf) == 0) {
          (&DAT_0221d629)[iVar10] = (&DAT_0221d629)[iVar10] & 0xef;
          (&DAT_0221d62a)[iVar10] = (&DAT_0221d62a)[iVar10] & 0xf0;
        }
        else {
          (&DAT_0221d62a)[iVar10] = bVar3 & 0xf0 | (bVar3 & 0xf) - 1 & 0xf;
        }
      }
      goto LAB_021b0c24;
    case 3:
LAB_021b0c24:
      if (((byte)(&DAT_0221d622)[(uint)DAT_0221e408 * 0x1f8] & 0x1f) >> 4 == 0)
      {
        if ((((byte)(&DAT_0221d615)[(uint)DAT_0221e408 * 0x1f8] & 0x7f) >> 6 ==
             0) && (((byte)(&DAT_0221d615)[(uint)DAT_0221e408 * 0x1f8] & 0x3f)
                    >> 5 == 0)) {
          DAT_0221baa0 = 6;
        }
        else {
          iVar10 = FUN_021c857c();
          if ((iVar10 != 0) &&
             (iVar10 = FUN_021c86a4(), bVar3 = DAT_0221e40a,
             DAT_0221e40a = bVar3, iVar10 != 0)) {
            uVar19 = (uint)DAT_0221e408;
            DAT_0221e40a = 0;
            if (((byte)(&DAT_0221d615)[uVar19 * 0x1f8] & 0x7f) >> 6 == 0) {
              uVar13 = 0x146;
              uVar18 = (int)((uint)(ushort)(&DAT_0221d4d0)[uVar19 * 0xfc] << 0xc
                            ) >> 0x10;
              if (uVar18 == 0) {
                uVar18 = 1;
              }
            }
            else {
              uVar13 = 0x147;
              uVar18 = (int)((uint)(ushort)(&DAT_0221d4d0)[uVar19 * 0xfc] << 0xd
                            ) >> 0x10;
              if (uVar18 == 0) {
                uVar18 = 1;
              }
            }
            if (uVar18 < (ushort)(&DAT_0221d4ce)[uVar19 * 0xfc]) {
              (&DAT_0221d4ce)[uVar19 * 0xfc] =
                   (&DAT_0221d4ce)[uVar19 * 0xfc] - (short)uVar18;
              DAT_0221baa0 = 5;
            }
            else {
              (&DAT_0221d4ce)[uVar19 * 0xfc] = 0;
              DAT_0221baa0 = DAT_0221baa0 + 1;
            }
            bVar1 = DAT_0221e408;
            (&DAT_0221d607)[(uint)DAT_0221e408 * 0x1f8] = 0;
            DAT_0221e44d = DAT_0221e409;
            DAT_0221e409 = bVar1;
            FUN_021c80ac();
            FUN_0203589c(DAT_0221e408,0);
            FUN_02036304(DAT_0221e408);
            FUN_02035ab8(uVar18,0x20);
            FUN_0203636c(uVar18);
            FUN_02035d04(1,2,uVar13,2);
            uVar19 = (uint)DAT_0221e408;
            iVar10 = uVar19 * 8;
            bVar1 = (&DAT_0221d2c0)[iVar10];
            (&DAT_0221d2c0)[iVar10] = bVar1 & 0xc0 | 1;
            DAT_0221e44b = bVar1 & 0x3f;
            FUN_021c8ed0(uVar19,uVar18,0);
            FUN_021c39b8(6,DAT_0221e408);
            DAT_0221e40a = bVar3;
          }
        }
      }
      else {
        DAT_0221baa0 = 6;
      }
      break;
    case 4:
      if (DAT_0221d0cc == 0x00) {
        uVar19 = (uint)DAT_0221e408;
        DAT_0221baa0 = DAT_0221baa0 + 1;
        (&DAT_0221d4ba)[uVar19 * 0x1f8] = 1;
        DAT_0221e409 = bVar3;
        (&DAT_0221d5d6)[uVar19 * 0x1f8] = 0xfe;
        FUN_021c81c0();
        FUN_021bf7c8(DAT_0221e408);
        (&DAT_0221d4bb)[(uint)DAT_0221e408 * 0x1f8] = 1;
        FUN_021c39b8(6);
        FUN_0203825c((&DAT_0221d23c)[DAT_0221e408],0);
        FUN_02036304(DAT_0221e408);
        FUN_02035d04(1,2,0x17,2);
        (&DAT_0221d2c0)[(uint)DAT_0221e408 * 8] =
             (&DAT_0221d2c0)[(uint)DAT_0221e408 * 8] & 0xc0 |
             DAT_0221e44b & 0x3f;
      }
      break;
    case 5:
      iVar10 = FUN_021c84b4();
      if ((((iVar10 != 0) && (DAT_0221d0cc == 0x00)) && (DAT_0221d0ea == 0x00))
         && (iVar10 = FUN_021c9b1c(), iVar10 != 0)) {
        if ((&DAT_0221d4ce)[(uint)DAT_0221e408 * 0xfc] == 0) {
          DAT_0221baa0 = -1;
          iVar10 = FUN_021bccec();
          if ((iVar10 == 0) &&
             ((&DAT_0221e508)[(int)(uint)DAT_0221e408 >> 2] == 0x02)) {
            DAT_0221baa0 = 0x1f;
          }
        }
        else {
          DAT_0221e409 = DAT_0221e44d;
          DAT_0221baa0 = 6;
        }
      }
      break;
    case 6:
      DAT_0221baa0 = DAT_0221baa0 + 1;
      goto LAB_021b0f8c;
    case 7:
LAB_021b0f8c:
      DAT_0221baa0 = DAT_0221baa0 + 1;
LAB_021b0f9c:
      DAT_0221baa0 = DAT_0221baa0 + 1;
LAB_021b0fac:
      uVar19 = (uint)DAT_0221e408;
      iVar10 = uVar19 * 0x1f8;
      DAT_0221baa0 = DAT_0221baa0 + 1;
      if (((byte)(&DAT_0221d619)[iVar10] & 0x1f) >> 4 != 0) {
        bVar3 = (&DAT_0221d61a)[iVar10];
        if ((bVar3 & 0xf) == 0) {
          (&DAT_0221d619)[iVar10] = (&DAT_0221d619)[iVar10] & 0xef;
          (&DAT_0221d61a)[iVar10] = (&DAT_0221d61a)[iVar10] & 0xf0;
          FUN_0203589c(uVar19,0);
          FUN_02036304(DAT_0221e408);
          FUN_02035d04(1,2,0x50,2);
          FUN_021c39b8(6,DAT_0221e408);
          break;
        }
        (&DAT_0221d61a)[iVar10] = bVar3 & 0xf0 | (bVar3 & 0xf) - 1 & 0xf;
      }
LAB_021b1050:
      uVar19 = (uint)DAT_0221e408;
      iVar10 = uVar19 * 0x1f8;
      DAT_0221baa0 = DAT_0221baa0 + 1;
      if (((byte)(&DAT_0221d625)[iVar10] & 0x1f) >> 4 != 0) {
        bVar3 = (&DAT_0221d626)[iVar10];
        if ((bVar3 & 0xf) == 0) {
          (&DAT_0221d625)[iVar10] = (&DAT_0221d625)[iVar10] & 0xef;
          (&DAT_0221d626)[iVar10] = (&DAT_0221d626)[iVar10] & 0xf0;
          FUN_0203589c(uVar19,0);
          FUN_02036304(DAT_0221e408);
          FUN_02035d04(1,2,0x8b,2);
          FUN_021c39b8(6,DAT_0221e408);
          break;
        }
        (&DAT_0221d626)[iVar10] = bVar3 & 0xf0 | (bVar3 & 0xf) - 1 & 0xf;
      }
LAB_021b10f4:
      uVar19 = (uint)DAT_0221e408;
      iVar10 = uVar19 * 0x1f8;
      DAT_0221baa0 = DAT_0221baa0 + 1;
      if (((byte)(&DAT_0221d626)[iVar10] & 0x1f) >> 4 != 0) {
        bVar3 = (&DAT_0221d627)[iVar10];
        if ((bVar3 & 0xf) == 0) {
          (&DAT_0221d626)[iVar10] = (&DAT_0221d626)[iVar10] & 0xef;
          (&DAT_0221d627)[iVar10] = (&DAT_0221d627)[iVar10] & 0xf0;
          FUN_0203589c(uVar19,0);
          FUN_02036304(DAT_0221e408);
          FUN_02035d04(1,2,0x88,2);
          FUN_021c39b8(6,DAT_0221e408);
          break;
        }
        (&DAT_0221d627)[iVar10] = bVar3 & 0xf0 | (bVar3 & 0xf) - 1 & 0xf;
      }
LAB_021b1198:
      uVar18 = (uint)DAT_0221e408;
      iVar10 = uVar18 * 0x1f8;
      DAT_0221baa0 = DAT_0221baa0 + 1;
      uVar19 = ((byte)(&DAT_0221d618)[iVar10] & 0x3f) >> 4;
      if (uVar19 != 0) {
        bVar3 = (&DAT_0221d619)[iVar10];
        if ((bVar3 & 0xf) == 0) {
          if (uVar19 == 1) {
            FUN_0203589c(uVar18,0);
            FUN_020361e4(0,DAT_0221e409);
            FUN_020361e4(0,DAT_0221e408);
            FUN_02035d04(1,2,0x42,2);
          }
          else if (uVar19 == 2) {
            FUN_0203589c(uVar18,0);
            FUN_02036304(DAT_0221e408);
            FUN_02035d04(1,2,0x143,2);
          }
          else if (uVar19 == 3) {
            FUN_0203589c(uVar18,0);
            FUN_02036304(DAT_0221e408);
            FUN_02035d04(1,2,0x144,2);
          }
          FUN_021c39b8(6,DAT_0221e408);
          iVar10 = (uint)DAT_0221e408 * 0x1f8;
          (&DAT_0221d618)[iVar10] = (&DAT_0221d618)[iVar10] & 0xcf;
          (&DAT_0221d619)[iVar10] = (&DAT_0221d619)[iVar10] & 0xf0;
          break;
        }
        (&DAT_0221d619)[iVar10] = bVar3 & 0xf0 | (bVar3 & 0xf) - 1 & 0xf;
      }
LAB_021b12cc:
      uVar19 = (uint)DAT_0221e408;
      iVar10 = uVar19 * 0x1f8;
      DAT_0221baa0 = DAT_0221baa0 + 1;
      if (((byte)(&DAT_0221d621)[iVar10] & 0x1f) >> 4 != 0) {
        bVar3 = (&DAT_0221d622)[iVar10];
        if ((bVar3 & 0xf) == 0) {
          (&DAT_0221d621)[iVar10] = (&DAT_0221d621)[iVar10] & 0xef;
          (&DAT_0221d622)[iVar10] = (&DAT_0221d622)[iVar10] & 0xf0;
          FUN_0203589c(uVar19,0);
          FUN_020361e4(0,DAT_0221e408);
          FUN_02035d04(1,2,0x55,2);
          FUN_021c39b8(6,DAT_0221e408);
          break;
        }
        (&DAT_0221d622)[iVar10] = bVar3 & 0xf0 | (bVar3 & 0xf) - 1 & 0xf;
      }
LAB_021b1374:
      DAT_0221baa0 = DAT_0221baa0 + 1;
      uVar19 = FUN_020489f8(DAT_0221e40a);
      if ((((uVar19 & 0x10000) != 0) &&
          (iVar10 = (uint)DAT_0221e408 * 0x1f8, (&DAT_0221d4ba)[iVar10] == 0x00)
          ) && (((&DAT_0221d62c)[iVar10] & 7) != 0)) {
        if (((byte)(&DAT_0221d615)[iVar10] & 7) >> 2 == 0) {
          uVar19 = 1;
        }
        else {
          uVar19 = ((byte)(&DAT_0221d62c)[iVar10] & 0xf) >> 3;
        }
        if (uVar19 != 0) {
          uVar19 = (uint)DAT_0221e408;
          iVar9 = uVar19 * 0x1f8;
          (&DAT_0221d62c)[iVar10] = (&DAT_0221d62c)[iVar10] & 0xf8;
          (&DAT_0221d62c)[iVar9] = (&DAT_0221d62c)[iVar9] & 0xf7;
          FUN_0203589c(uVar19,0);
          FUN_02036304(DAT_0221e408);
          FUN_02035d04(1,2,0x125,2);
          FUN_021c39b8(6,DAT_0221e408);
          break;
        }
      }
LAB_021b1464:
      DAT_0221baa0 = DAT_0221baa0 + 1;
LAB_021b1474:
      bVar14 = false;
      uVar19 = DAT_0221e409 & 4;
      bVar3 = DAT_0221e404;
      if (uVar19 != DAT_0221e402) {
        bVar3 = DAT_0221e405;
      }
      puVar20 = &DAT_0221d438 + uVar19 * 0x1f8;
      uVar18 = uVar19 + bVar3;
      do {
        uVar11 = (uint)DAT_0221e402;
        if ((DAT_0221e409 & 4) == uVar11) {
          bVar3 = DAT_0221e404;
        }
        else {
          uVar11 = (uint)DAT_0221e403;
          bVar3 = DAT_0221e405;
        }
        if ((int)(uVar11 + bVar3) <= (int)uVar19) goto LAB_021b157c;
        uVar11 = FUN_020489f8(DAT_0221e40a);
        if (((uVar11 & 0x10000) != 0) && (puVar20[0x82] == 0x00)) {
          bVar3 = puVar20[500];
          if (((bVar3 & 7) != 0) && ((bVar3 & 0xf) >> 3 != 0))
          goto code_r0x021b14fc;
        }
        puVar20 = puVar20 + 0x1f8;
        uVar19 = uVar19 + 1;
      } while( true );
    case 8:
      goto LAB_021b0f9c;
    case 9:
      goto LAB_021b0fac;
    case 10:
      goto LAB_021b1050;
    case 0xb:
      goto LAB_021b10f4;
    case 0xc:
      goto LAB_021b1198;
    case 0xd:
      goto LAB_021b12cc;
    case 0xe:
      goto LAB_021b1374;
    case 0xf:
      goto LAB_021b1464;
    case 0x10:
      goto LAB_021b1474;
    case 0x11:
      goto LAB_021b168c;
    case 0x12:
      goto LAB_021b1734;
    case 0x13:
      goto LAB_021b182c;
    case 0x14:
      goto LAB_021b1918;
    case 0x15:
      goto LAB_021b19c8;
    case 0x16:
      goto LAB_021b19d8;
    case 0x17:
      goto LAB_021b19e8;
    case 0x18:
      goto LAB_021b1d2c;
    case 0x19:
      goto LAB_021b1df0;
    case 0x1a:
      goto LAB_021b1f9c;
    case 0x1b:
      goto LAB_021b2058;
    case 0x1c:
      goto LAB_021b2118;
    case 0x1d:
      goto LAB_021b21d8;
    case 0x1e:
      goto LAB_021b2298;
    case 0x1f:
      goto LAB_021b2358;
    default:
      DAT_0221baa0 = 0;
      DAT_0221e57a = 8;
    }
    break;
  case 8:
    DAT_0221e57a = 9;
    goto LAB_021b2388;
  case 9:
LAB_021b2388:
    uVar19 = (uint)DAT_0221e408;
    iVar10 = uVar19 * 0x1f8;
    if (((((((byte)(&DAT_0221d4f7)[iVar10] & 0xf) >> 3 == 0) ||
          (uVar18 = FUN_020489b4(DAT_0221e40a), (uVar18 & 0x1f) >> 4 != 0)) ||
         ((DAT_0221e40a == 0xc5 || DAT_0221e40a == 0xda ||
          (((&DAT_0221d5d9)[iVar10] != 0x00 ||
           (((byte)(&DAT_0221d616)[iVar10] & 0x1f) >> 4 != 0)))))) ||
        ((char)(&DAT_0221d615)[iVar10] < 0x00)) ||
       ((((((byte)(&DAT_0221d617)[iVar10] & 0x1f) >> 4 != 0 ||
          ((char)(&DAT_0221d623)[iVar10] < 0x00)) ||
         (((byte)(&DAT_0221d624)[iVar10] & 0x3f) >> 4 != 0)) ||
        ((iVar9 = FUN_021bccec(), bVar3 = DAT_0221e408, iVar9 != 0 ||
         ((&DAT_0221d4ec)[uVar19 * 0x7e] == 4)))))) {
      DAT_0221e57a = 10;
    }
    else if (DAT_0221d0cc == 0x00) {
      (&DAT_0221d5d9)[iVar10] = (&DAT_0221d5d9)[iVar10] + 0x01;
      FUN_02204aac(bVar3);
      FUN_021e25d4(DAT_0221e408);
      DAT_0221e57a = 0;
      DAT_0221e568 = 0;
    }
    break;
  case 10:
    uVar19 = (uint)DAT_0221e408;
    if ((uVar19 & 3) != 3) {
      if ((DAT_0221e402 <= uVar19) &&
         (uVar19 < (uint)DAT_0221e402 + (uint)DAT_0221e404)) {
        FUN_02212520((char)(uVar19 & 3));
        FUN_022134ac();
      }
      (&DAT_0221d5d6)[(uint)DAT_0221e408 * 0x1f8] = 3;
      iVar10 = FUN_021bccec();
      if (iVar10 != 0) {
        iVar10 = FUN_021bccec();
        if (iVar10 == 1) {
          DAT_0221e57a = 7;
        }
        else if (iVar10 == 2) {
          DAT_0221e584 = 6;
          DAT_0221e57a = 0;
        }
        break;
      }
    }
    DAT_0221e430 = DAT_0221e430 + 1;
    if ((uint)DAT_0221e430 < (uint)DAT_0221e431) {
      iVar10 = (uint)(byte)(&DAT_0221e432)[DAT_0221e430] * 0x1f8;
      if ((((&DAT_0221d4ba)[iVar10] == 0x00) ||
          (((&DAT_0221d5d6)[iVar10] & 0x80) == 0)) &&
         ((&DAT_0221d5d6)[iVar10] != 0x03)) {
        DAT_0221e57a = 0;
      }
      else {
        (&DAT_0221d5d6)[iVar10] = 3;
      }
    }
    else {
      DAT_0221e57a = 0xc;
    }
    break;
  case 0xb:
    uVar21 = FUN_021bc1e0();
    break;
  case 0xc:
    FUN_021bdb74();
    uVar19 = (uint)DAT_0221e402;
    uVar18 = uVar19 + DAT_0221e404;
    for (; uVar19 < uVar18; uVar19 = uVar19 + 1 & 0xff) {
      if ((&DAT_0221d4ec)[uVar19 * 0x7e] == 4) {
        (&DAT_0221d4ec)[uVar19 * 0x7e] =
             *(undefined4 *)(&DAT_0221d4f0 + uVar19 * 0x1f8);
      }
      FUN_021bcfa4(uVar19);
    }
    uVar19 = (uint)DAT_0221e403;
    uVar18 = uVar19 + DAT_0221e405;
    for (; uVar19 < uVar18; uVar19 = uVar19 + 1 & 0xff) {
      if ((&DAT_0221d4ec)[uVar19 * 0x7e] == 4) {
        (&DAT_0221d4ec)[uVar19 * 0x7e] =
             *(undefined4 *)(&DAT_0221d4f0 + uVar19 * 0x1f8);
      }
      FUN_021bcfa4(uVar19);
    }
    bVar14 = false;
    for (; DAT_0221e4e8 < 8; DAT_0221e4e8 = DAT_0221e4e8 + 1) {
      iVar10 = (uint)DAT_0221e4e8 * 0x1f8;
      if ((&DAT_0221d4ba)[iVar10] == 0x00) {
        if (((byte)(&DAT_0221d622)[iVar10] & 0x1f) >> 4 != 0) {
          bVar3 = (&DAT_0221d623)[iVar10];
          if ((bVar3 & 0xf) == 0) {
            (&DAT_0221d622)[iVar10] = (&DAT_0221d622)[iVar10] & 0xef;
            bVar3 = DAT_0221e4e8;
            (&DAT_0221d623)[iVar10] = (&DAT_0221d623)[iVar10] & 0xf0;
            FUN_0203589c(bVar3,0);
            FUN_02036304(DAT_0221e4e8);
            FUN_02035d04(1,2,0x11f,2);
            FUN_021c39b8(6,DAT_0221e4e8);
            bVar14 = true;
            DAT_0221e4e8 = DAT_0221e4e8 + 1;
            break;
          }
          (&DAT_0221d623)[iVar10] = bVar3 & 0xf0 | (bVar3 & 0xf) - 1 & 0xf;
        }
      }
      else {
        (&DAT_0221d622)[iVar10] = (&DAT_0221d622)[iVar10] & 0xef;
        (&DAT_0221d623)[iVar10] = (&DAT_0221d623)[iVar10] & 0xf0;
      }
    }
    if (bVar14) break;
    DAT_0221e406 = DAT_0221e406 + 1;
    iVar10 = (int)(uint)DAT_0221e402 >> 2;
    DAT_0221e584 = 2;
    DAT_0221e566 = 0;
    DAT_0221e57a = 0;
    DAT_0221e568 = 0;
    switch((&DAT_0221e508)[iVar10]) {
    case 0:
      break;
    case 1:
      (&DAT_0221e524)[iVar10] = 0;
      (&DAT_0221e520)[(int)(uint)DAT_0221e402 >> 2] = 0;
      (&DAT_0221e51c)[(int)(uint)DAT_0221e402 >> 2] = 0;
      (&DAT_0221e508)[(int)(uint)DAT_0221e402 >> 2] = 2;
      DAT_0221e530 = 10000;
      FUN_021c9c14();
      uVar19 = (uint)DAT_0221e403;
      uVar18 = uVar19 + DAT_0221e405;
      for (; uVar19 < (uVar18 & 0xff); uVar19 = uVar19 + 1 & 0xff) {
        iVar10 = uVar19 * 0x1f8;
        bVar3 = (&DAT_0221d62b)[iVar10];
        (&DAT_0221d62b)[iVar10] = bVar3 & 0xfb;
        (&DAT_0221d62b)[iVar10] = bVar3 & 0xc3;
        (&DAT_0221d62a)[iVar10] = (&DAT_0221d62a)[iVar10] & 0x7f;
        (&DAT_0221d62b)[iVar10] = (&DAT_0221d62b)[iVar10] & 0xfc;
      }
      break;
    case 2:
      iVar9 = (uint)(byte)(&DAT_0221e50a)[iVar10] * 0x1f8;
      (&DAT_0221d616)[iVar9] = (&DAT_0221d616)[iVar9] & 0xef;
      (&DAT_0221d617)[iVar9] = (&DAT_0221d617)[iVar9] & 0xf0;
      (&DAT_0221d615)[iVar9] = (&DAT_0221d615)[iVar9] & 0x7f;
      (&DAT_0221d616)[iVar9] = (&DAT_0221d616)[iVar9] & 0xf0;
      (&DAT_0221d617)[iVar9] = (&DAT_0221d617)[iVar9] & 0xef;
      (&DAT_0221d618)[iVar9] = (&DAT_0221d618)[iVar9] & 0xf0;
      (&DAT_0221d624)[iVar9] = (&DAT_0221d624)[iVar9] & 0xcf;
      (&DAT_0221d623)[iVar9] = (&DAT_0221d623)[iVar9] & 0x7f;
      (&DAT_0221d624)[iVar9] = (&DAT_0221d624)[iVar9] & 0xf0;
      iVar10 = FUN_021a863c(iVar10);
      if (iVar10 != 0) {
        DAT_0221e584 = 6;
        DAT_0221e57a = 0;
        goto switchD_021b2b2c_default;
      }
      uVar15 = (uint)DAT_0221e403;
      uVar11 = (uint)DAT_0221e405;
      uVar19 = 0xff;
      cVar17 = 0x00;
      uVar12 = FUN_02035830();
      for (uVar18 = (uint)DAT_0221e403; uVar18 < uVar15 + uVar11;
          uVar18 = uVar18 + 1 & 0xff) {
        iVar10 = uVar18 * 0x1f8;
        if ((&DAT_0221d4ba)[iVar10] == 0x00) {
          cVar17 = cVar17 + 0x01;
          if (uVar19 == 0xff) {
            uVar19 = uVar18;
          }
          if ((uVar12 & 1) != 0) {
            bVar3 = (&DAT_0221d62c)[iVar10] & 7;
            if (bVar3 < 4) {
              (&DAT_0221d62c)[iVar10] =
                   (&DAT_0221d62c)[iVar10] & 0xf8 | bVar3 + 1 & 7;
            }
            (&DAT_0221d616)[iVar10] = (&DAT_0221d616)[iVar10] & 0xef;
            (&DAT_0221d617)[iVar10] = (&DAT_0221d617)[iVar10] & 0xf0;
            (&DAT_0221d615)[iVar10] = (&DAT_0221d615)[iVar10] & 0x7f;
            (&DAT_0221d616)[iVar10] = (&DAT_0221d616)[iVar10] & 0xf0;
            (&DAT_0221d617)[iVar10] = (&DAT_0221d617)[iVar10] & 0xef;
            (&DAT_0221d618)[iVar10] = (&DAT_0221d618)[iVar10] & 0xf0;
            (&DAT_0221d624)[iVar10] = (&DAT_0221d624)[iVar10] & 0xcf;
            (&DAT_0221d623)[iVar10] = (&DAT_0221d623)[iVar10] & 0x7f;
            (&DAT_0221d624)[iVar10] = (&DAT_0221d624)[iVar10] & 0xf0;
          }
        }
      }
      if ((uVar12 & 1) != 0) {
        switch(cVar17) {
        case 0x00:
          FUN_020361e4(0,uVar19);
          if (uVar19 < 4) {
            uVar13 = 7;
          }
          else {
            uVar13 = 3;
          }
          FUN_02036304(uVar13);
          FUN_02035d04(1,2,0x1c0,2);
          DAT_0221e584 = 6;
          DAT_0221e57a = 0;
          break;
        case 0x01:
          FUN_0203589c(uVar19,0);
          FUN_020361e4(0,uVar19);
          FUN_02035d04(1,2,0x1c1,2);
          break;
        case 0x02:
          goto LAB_021b2bc0;
        case 0x03:
LAB_021b2bc0:
          FUN_0203589c(uVar19,0);
          FUN_020361e4(1,uVar19);
          FUN_0203637c(uVar19);
          FUN_02035d04(1,2,0x1c2,2);
        }
switchD_021b2b2c_default:
        (&DAT_0221e508)[(int)(uint)DAT_0221e402 >> 2] = 3;
        break;
      }
      switch(cVar17) {
      case 0x00:
        DAT_0221e584 = 6;
        DAT_0221e57a = 0;
        break;
      case 0x01:
        FUN_0203589c(uVar19,0);
        FUN_02036304(uVar19);
        FUN_02035d04(1,2,0x1cf,2);
        break;
      case 0x02:
        goto LAB_021b2ae8;
      case 0x03:
LAB_021b2ae8:
        FUN_0203589c(uVar19,0);
        FUN_02036304(uVar19);
        FUN_02035d04(1,2,0x1d0,2);
      }
      FUN_022183ec();
      (&DAT_0221e508)[(int)(uint)DAT_0221e402 >> 2] = 0;
      break;
    case 3:
      (&DAT_0221e508)[iVar10] = 4;
      break;
    case 4:
    }
    iVar10 = (int)(uint)DAT_0221e403 >> 2;
    switch((&DAT_0221e508)[iVar10]) {
    case 0:
      break;
    case 1:
      (&DAT_0221e524)[iVar10] = 0;
      (&DAT_0221e520)[(int)(uint)DAT_0221e403 >> 2] = 0;
      (&DAT_0221e51c)[(int)(uint)DAT_0221e403 >> 2] = 0;
      (&DAT_0221e508)[(int)(uint)DAT_0221e403 >> 2] = 2;
      uVar19 = FUN_02035830();
      DAT_0221e530 = ((short)(uVar19 % 0x15) + 0x3c) * 100;
      FUN_021c9c14();
      uVar19 = (uint)DAT_0221e402;
      uVar18 = uVar19 + DAT_0221e404;
      for (; uVar19 < (uVar18 & 0xff); uVar19 = uVar19 + 1 & 0xff) {
        iVar10 = uVar19 * 0x1f8;
        bVar3 = (&DAT_0221d62b)[iVar10];
        (&DAT_0221d62b)[iVar10] = bVar3 & 0xfb;
        (&DAT_0221d62b)[iVar10] = bVar3 & 0xc3;
        (&DAT_0221d62a)[iVar10] = (&DAT_0221d62a)[iVar10] & 0x7f;
        (&DAT_0221d62b)[iVar10] = (&DAT_0221d62b)[iVar10] & 0xfc;
      }
      break;
    case 2:
      iVar10 = FUN_021a863c(iVar10);
      if (iVar10 != 0) {
        DAT_0221e584 = 6;
        DAT_0221e57a = 0;
        goto switchD_021b2f18_default;
      }
      uVar15 = (uint)DAT_0221e402;
      uVar11 = (uint)DAT_0221e404;
      uVar19 = 0xff;
      cVar17 = 0x00;
      uVar12 = FUN_02035830();
      for (uVar18 = (uint)DAT_0221e402; uVar18 < uVar15 + uVar11;
          uVar18 = uVar18 + 1 & 0xff) {
        iVar10 = uVar18 * 0x1f8;
        if ((&DAT_0221d4ba)[iVar10] == 0x00) {
          cVar17 = cVar17 + 0x01;
          if (uVar19 == 0xff) {
            uVar19 = uVar18;
          }
          if ((uVar12 & 1) != 0) {
            bVar3 = (&DAT_0221d62c)[iVar10] & 7;
            if (bVar3 < 4) {
              (&DAT_0221d62c)[iVar10] =
                   (&DAT_0221d62c)[iVar10] & 0xf8 | bVar3 + 1 & 7;
            }
            (&DAT_0221d616)[iVar10] = (&DAT_0221d616)[iVar10] & 0xef;
            (&DAT_0221d617)[iVar10] = (&DAT_0221d617)[iVar10] & 0xf0;
            (&DAT_0221d615)[iVar10] = (&DAT_0221d615)[iVar10] & 0x7f;
            (&DAT_0221d616)[iVar10] = (&DAT_0221d616)[iVar10] & 0xf0;
            (&DAT_0221d617)[iVar10] = (&DAT_0221d617)[iVar10] & 0xef;
            (&DAT_0221d618)[iVar10] = (&DAT_0221d618)[iVar10] & 0xf0;
            (&DAT_0221d624)[iVar10] = (&DAT_0221d624)[iVar10] & 0xcf;
            (&DAT_0221d623)[iVar10] = (&DAT_0221d623)[iVar10] & 0x7f;
            (&DAT_0221d624)[iVar10] = (&DAT_0221d624)[iVar10] & 0xf0;
          }
        }
      }
      if ((uVar12 & 1) != 0) {
        switch(cVar17) {
        case 0x00:
          FUN_020361e4(0,uVar19);
          if (uVar19 < 4) {
            uVar13 = 7;
          }
          else {
            uVar13 = 3;
          }
          FUN_02036304(uVar13);
          FUN_02035d04(1,2,0x1c0,2);
          DAT_0221e584 = 6;
          DAT_0221e57a = 0;
          break;
        case 0x01:
          FUN_0203589c(uVar19,0);
          FUN_020361e4(0,uVar19);
          FUN_02035d04(1,2,0x1d2,2);
          break;
        case 0x02:
          goto LAB_021b2fac;
        case 0x03:
LAB_021b2fac:
          FUN_0203589c(uVar19,0);
          FUN_020361e4(1,uVar19);
          FUN_0203637c(uVar19);
          FUN_02035d04(1,2,0x1d3,2);
        }
switchD_021b2f18_default:
        (&DAT_0221e508)[(int)(uint)DAT_0221e403 >> 2] = 3;
        break;
      }
      switch(cVar17) {
      case 0x00:
        DAT_0221e584 = 6;
        DAT_0221e57a = 0;
        break;
      case 0x01:
        FUN_0203589c(uVar19,0);
        FUN_02036304(uVar19);
        FUN_02035d04(1,2,0x1cf,2);
        break;
      case 0x02:
        goto LAB_021b2ed4;
      case 0x03:
LAB_021b2ed4:
        FUN_0203589c(uVar19,0);
        FUN_02036304(uVar19);
        FUN_02035d04(1,2,0x1d0,2);
      }
      FUN_022183ec();
      (&DAT_0221e508)[(int)(uint)DAT_0221e402 >> 2] = 0;
      break;
    case 3:
      (&DAT_0221e508)[iVar10] = 4;
      break;
    case 4:
    }
    if (((DAT_0221e400 == -0x80 || DAT_0221e400 == 0x40) || DAT_0221e400 == 0x41)
        || DAT_0221e400 == 0x02) {
      local_30[0] = DAT_022196bc;
      local_30[1] = DAT_022196be;
      local_30[2] = DAT_022196c0;
      local_30[3] = DAT_022196c2;
      if ((local_30[DAT_0208dee4] != 0xffff) &&
         (local_30[DAT_0208dee4] < DAT_0221e406)) {
        DAT_0221e584 = 6;
      }
    }
  }
switchD_021af6e8_default:
  if ((ushort)(DAT_0221e57a - 9U) < 2) {
    puVar20 = &DAT_0221d438;
    uVar19 = 0;
    do {
      cVar17 = (char)uVar19;
      if (((((puVar20[0x82] == 0x00) && (-1 < (char)puVar20[0x1dd])) &&
           (((byte)puVar20[0x1de] & 0x1f) >> 4 == 0)) &&
          ((((byte)puVar20[0x1df] & 0x1f) >> 4 == 0 &&
           (-1 < (char)puVar20[0x1eb])))) &&
         (((byte)puVar20[0x1ec] & 0x3f) >> 4 == 0)) {
        uVar13 = FUN_02036124(uVar19 & 0xff,puVar20[0x19f]);
        switch(uVar13) {
        case 0:
          bVar3 = puVar20[0x19f];
          if (bVar3 < 0xa4) {
            if ((0xa2 < bVar3) ||
               (((bVar3 < 0x2a && (0x26 < bVar3)) &&
                ((bVar3 == 0x27 || bVar3 == 0x28) || bVar3 == 0x29))))
            goto LAB_021b3184;
          }
          else if (bVar3 < 0xb7) {
            if (bVar3 == 0xb6) {
LAB_021b3184:
              if ((&DAT_0221d4ba)[(uint)(byte)puVar20[0x1a0] * 0x1f8] != 0x01)
              {
                FUN_02212520((int)cVar17);
                FUN_022134ac();
              }
              break;
            }
          }
          else if (bVar3 == 0xf4) goto LAB_021b3184;
          if ((&DAT_0221d4ba)[(uint)(byte)puVar20[0x1a0] * 0x1f8] != 0x00) {
            FUN_02212520((int)cVar17);
            FUN_022134ac();
          }
          break;
        case 1:
          break;
        case 2:
          break;
        case 3:
        }
      }
      else {
        FUN_02212520((int)cVar17);
        FUN_022134ac();
      }
      uVar19 = uVar19 + 1;
      puVar20 = puVar20 + 0x1f8;
    } while ((int)uVar19 < 3);
  }
  return uVar21;
code_r0x021b14fc:
  puVar20[500] = bVar3 & 0xf0;
  FUN_0203589c(uVar19 & 0xffff,0);
  FUN_02036304(uVar19);
  FUN_02035d04(1,2,0x125,2);
  FUN_021c39b8(6,uVar19 & 0xff);
  bVar14 = true;
LAB_021b157c:
  if (bVar14) goto switchD_021af6e8_default;
  uVar19 = DAT_0221e409 & 4;
  bVar14 = false;
  if (uVar19 < uVar18) {
    puVar20 = &DAT_0221d438 + uVar19 * 0x1f8;
    do {
      if ((puVar20[0x82] == 0x00) && (((byte)puVar20[0x1dd] & 0x1f) >> 4 != 0))
      {
        puVar20[0x1dd] = puVar20[0x1dd] & 0xe7;
        FUN_021c39b8(6,uVar19 & 0xff);
        FUN_0203589c(uVar19 & 0xff,0);
        FUN_02036304(uVar19);
        FUN_02035d04(1,2,0xd0,2);
        bVar14 = true;
        break;
      }
      uVar19 = uVar19 + 1;
      puVar20 = puVar20 + 0x1f8;
    } while ((int)uVar19 < (int)uVar18);
  }
  if (bVar14) goto switchD_021af6e8_default;
  iVar10 = FUN_021bf8d0(DAT_0221e408,DAT_0221e40a);
  if ((iVar10 != 0) && (iVar10 = FUN_021bccec(), iVar10 == 0)) {
    DAT_0221baa0 = -1;
    goto switchD_021af6e8_default;
  }
  if ((&DAT_0221d4ba)[(uint)DAT_0221e408 * 0x1f8] != 0x00) {
    DAT_0221baa0 = -1;
    goto switchD_021af6e8_default;
  }
  DAT_0221baa0 = DAT_0221baa0 + 1;
LAB_021b168c:
  uVar19 = (uint)DAT_0221e408;
  iVar10 = uVar19 * 0x1f8;
  DAT_0221baa0 = DAT_0221baa0 + 1;
  if (((byte)(&DAT_0221d61f)[iVar10] & 0x1f) >> 4 != 0) {
    bVar3 = (&DAT_0221d620)[iVar10];
    if ((bVar3 & 0xf) == 0) {
      (&DAT_0221d61f)[iVar10] = (&DAT_0221d61f)[iVar10] & 0xef;
      (&DAT_0221d620)[iVar10] = (&DAT_0221d620)[iVar10] & 0xf0;
      FUN_0203589c(uVar19,0);
      FUN_020361e4(0,DAT_0221e408);
      FUN_02035d04(1,2,0x73,2);
      FUN_021c39b8(6,DAT_0221e408);
      goto switchD_021af6e8_default;
    }
    (&DAT_0221d620)[iVar10] = bVar3 & 0xf0 | (bVar3 & 0xf) - 1 & 0xf;
  }
LAB_021b1734:
  uVar18 = (uint)DAT_0221e408;
  iVar10 = uVar18 * 0x1f8;
  DAT_0221baa0 = DAT_0221baa0 + 1;
  uVar19 = ((byte)(&DAT_0221d620)[iVar10] & 0x3f) >> 4;
  if (uVar19 != 0) {
    bVar3 = (&DAT_0221d621)[iVar10];
    if ((bVar3 & 0xf) == 0) {
      if (uVar19 == 1) {
        FUN_0203589c(uVar18,0);
        FUN_020361e4(0,DAT_0221e408);
        FUN_02035d04(1,2,0x78,2);
      }
      else if (uVar19 == 2) {
        FUN_0203589c(uVar18,0);
        FUN_02036304(DAT_0221e408);
        FUN_02035d04(1,2,0x145,2);
      }
      FUN_021c39b8(6,DAT_0221e408);
      iVar10 = (uint)DAT_0221e408 * 0x1f8;
      (&DAT_0221d620)[iVar10] = (&DAT_0221d620)[iVar10] & 0xcf;
      (&DAT_0221d621)[iVar10] = (&DAT_0221d621)[iVar10] & 0xf0;
      goto switchD_021af6e8_default;
    }
    (&DAT_0221d621)[iVar10] = bVar3 & 0xf0 | (bVar3 & 0xf) - 1 & 0xf;
  }
LAB_021b182c:
  uVar19 = (uint)DAT_0221e408;
  iVar10 = uVar19 * 0x1f8;
  DAT_0221baa0 = DAT_0221baa0 + 1;
  if (((byte)(&DAT_0221d628)[iVar10] & 0x1f) >> 4 != 0) {
    bVar3 = (&DAT_0221d629)[iVar10];
    if ((bVar3 & 0xf) == 0) {
      (&DAT_0221d628)[iVar10] = (&DAT_0221d628)[iVar10] & 0xef;
      (&DAT_0221d629)[iVar10] = (&DAT_0221d629)[iVar10] & 0xf0;
      FUN_0203589c(uVar19,0);
      if ((DAT_0221e408 & 4) == DAT_0221e402) {
        FUN_02036304();
        FUN_02035d04(1,2,0xe0,2);
      }
      else {
        FUN_02036304();
        FUN_02035d04(1,2,0xe1,2);
      }
      FUN_021c39b8(6,DAT_0221e408);
    }
    else {
      (&DAT_0221d629)[iVar10] = bVar3 & 0xf0 | (bVar3 & 0xf) - 1 & 0xf;
    }
    goto switchD_021af6e8_default;
  }
LAB_021b1918:
  uVar19 = (uint)DAT_0221e408;
  iVar10 = uVar19 * 0x1f8;
  DAT_0221baa0 = DAT_0221baa0 + 1;
  if (((byte)(&DAT_0221d61e)[iVar10] & 0x3f) >> 4 != 0) {
    bVar3 = (&DAT_0221d61f)[iVar10];
    if ((bVar3 & 0xf) == 0) {
      (&DAT_0221d61e)[iVar10] = (&DAT_0221d61e)[iVar10] & 0xcf;
      (&DAT_0221d61f)[iVar10] = (&DAT_0221d61f)[iVar10] & 0xf0;
      FUN_0203589c(uVar19,0);
      FUN_020361e4(0,DAT_0221e408);
      FUN_02035d04(1,2,0x60,2);
      FUN_021c39b8(6,DAT_0221e408);
      FUN_021a69b4(DAT_0221e408);
      goto switchD_021af6e8_default;
    }
    (&DAT_0221d61f)[iVar10] = bVar3 & 0xf0 | (bVar3 & 0xf) - 1 & 0xf;
  }
LAB_021b19c8:
  DAT_0221baa0 = DAT_0221baa0 + 1;
LAB_021b19d8:
  DAT_0221baa0 = DAT_0221baa0 + 1;
LAB_021b19e8:
  iVar10 = 0;
  iVar9 = (uint)DAT_0221e408 * 0x1f8;
  DAT_0221e44b = 0;
  if (((byte)(&DAT_0221d622)[iVar9] & 0x1f) >> 4 == 0) {
    if (((byte)(&DAT_0221d627)[iVar9] & 0x1f) >> 4 != 0) {
      uVar8 = (ushort)(&DAT_0221d4d0)[(uint)DAT_0221e408 * 0xfc] / 10;
      if (uVar8 == 0) {
        uVar8 = 1;
      }
      iVar10 = (int)(short)uVar8;
    }
    uVar19 = (uint)DAT_0221e408;
    DAT_0221baa0 = DAT_0221baa0 + 1;
    if (((byte)(&DAT_0221d4f8)[uVar19 * 0x1f8] & 0x3f) >> 5 != 0) {
      iVar9 = (int)(short)((ushort)(&DAT_0221d4d0)[uVar19 * 0xfc] / 10);
      if (iVar9 == 0) {
        iVar9 = 1;
      }
      iVar10 = (iVar10 + iVar9) * 0x10000 >> 0x10;
    }
    if (((((&DAT_0221e508)[(int)uVar19 >> 2] != 0x02) &&
         (uVar19 = FUN_020489b4(DAT_0221e40a), (uVar19 & 1) != 0)) &&
        (uVar8 = FUN_02048ab8(DAT_0221e40a), (uVar8 & 0x1f) >> 4 != 0)) &&
       (uVar8 = FUN_02048ab8(DAT_0221e40a), (uVar8 & 0x1ff) >> 8 != 0)) {
      if ((&DAT_0221d514)[(uint)DAT_0221e408 * 0x1f8] == 0x77) {
        iVar9 = (int)(short)(&DAT_0221d2c2)[(uint)DAT_0221e409 * 4] >> 3;
        if ((1 < (short)(&DAT_0221d2c2)[(uint)DAT_0221e409 * 4]) && (iVar9 < 1))
        {
          iVar9 = (iVar9 + 1) * 0x10000 >> 0x10;
        }
        iVar10 = (iVar10 + iVar9) * 0x10000 >> 0x10;
      }
      else if ((&DAT_0221d514)[(uint)DAT_0221e408 * 0x1f8] == 0x7c) {
        iVar9 = (int)(short)(&DAT_0221d2c2)[(uint)DAT_0221e409 * 4] >> 1;
        if ((1 < (short)(&DAT_0221d2c2)[(uint)DAT_0221e409 * 4]) && (iVar9 < 1))
        {
          iVar9 = (iVar9 + 1) * 0x10000 >> 0x10;
        }
        iVar10 = (iVar10 + iVar9) * 0x10000 >> 0x10;
      }
    }
    bVar3 = DAT_0221e408;
    if (0 < iVar10) {
      uVar19 = (uint)DAT_0221e408;
      uVar8 = (&DAT_0221d4d0)[uVar19 * 0xfc];
      uVar4 = (&DAT_0221d4ce)[uVar19 * 0xfc];
      if ((uint)uVar4 < (uint)uVar8) {
        uVar18 = (uint)DAT_0221e408;
        if ((int)(uint)uVar8 < (int)(iVar10 + (uint)uVar4)) {
          iVar10 = (int)(short)(uVar8 - uVar4);
        }
        bVar1 = (&DAT_0221d2c0)[uVar19 * 8];
        bVar2 = (&DAT_0221d2c0)[uVar18 * 8];
        (&DAT_0221d4ce)[uVar18 * 0xfc] =
             (&DAT_0221d4ce)[uVar18 * 0xfc] + (short)iVar10;
        bVar6 = DAT_0221e40a;
        bVar5 = DAT_0221e409;
        DAT_0221e44b = bVar1 & 0x3f;
        if ((ushort)(&DAT_0221d4d0)[uVar18 * 0xfc] <
            (ushort)(&DAT_0221d4ce)[uVar18 * 0xfc]) {
          (&DAT_0221d4ce)[uVar18 * 0xfc] = (&DAT_0221d4d0)[uVar18 * 0xfc];
        }
        bVar1 = DAT_0221e408;
        (&DAT_0221d2c0)[uVar18 * 8] = bVar2 & 0xc0 | 2;
        DAT_0221e409 = bVar3;
        DAT_0221e40a = 0;
        FUN_021c7dc4(0xbc,bVar1,3);
        FUN_0203589c(DAT_0221e408,0);
        FUN_020361e4(0,DAT_0221e409);
        FUN_02035d04(1,2,0x18,2);
        if (((&DAT_0221d2c0)[(uint)DAT_0221e408 * 8] & 0x3f) != 3) {
          FUN_021c8ed0((uint)DAT_0221e408,iVar10,1);
        }
        FUN_021c39b8(6,DAT_0221e408);
        DAT_0221e409 = bVar5;
        DAT_0221e40a = bVar6;
        (&DAT_0221d2c0)[(uint)DAT_0221e408 * 8] =
             (&DAT_0221d2c0)[(uint)DAT_0221e408 * 8] & 0xc0 |
             DAT_0221e44b & 0x3f;
        goto switchD_021af6e8_default;
      }
    }
  }
LAB_021b1d2c:
  iVar10 = (uint)DAT_0221e408 * 0x1f8;
  DAT_0221e44b = 0;
  if (((byte)(&DAT_0221d622)[iVar10] & 0x1f) >> 4 == 0) {
    if (((byte)(&DAT_0221d627)[iVar10] & 0x1f) >> 4 != 0) {
      bVar3 = (&DAT_0221d628)[iVar10];
      if ((bVar3 & 0xf) == 0) {
        (&DAT_0221d627)[iVar10] = (&DAT_0221d627)[iVar10] & 0xef;
        (&DAT_0221d628)[iVar10] = (&DAT_0221d628)[iVar10] & 0xf0;
        FUN_0203589c();
        FUN_020361e4(0,DAT_0221e408);
        FUN_02035d04(1,2,0xe3,2);
        FUN_021c39b8(6,DAT_0221e408);
        FUN_021a69b4(DAT_0221e408);
        goto switchD_021af6e8_default;
      }
      (&DAT_0221d628)[iVar10] = bVar3 & 0xf0 | (bVar3 & 0xf) - 1 & 0xf;
    }
    DAT_0221baa0 = DAT_0221baa0 + 1;
  }
LAB_021b1df0:
  if (DAT_0221d0cc != 0x00) goto switchD_021af6e8_default;
  DAT_0221baa0 = DAT_0221baa0 + 1;
  if (((byte)(&DAT_0221d622)[(uint)DAT_0221e408 * 0x1f8] & 0x1f) >> 4 == 0) {
    if (DAT_0221e44b != 0) {
      iVar10 = (uint)DAT_0221e408 * 8;
      bVar3 = DAT_0221e44b & 0x3f;
      DAT_0221e44b = 0;
      (&DAT_0221d2c0)[iVar10] = (&DAT_0221d2c0)[iVar10] & 0xc0 | bVar3;
    }
    bVar1 = DAT_0221e40a;
    bVar3 = DAT_0221e409;
    iVar10 = (uint)DAT_0221e408 * 0x1f8;
    if (((byte)(&DAT_0221d4f8)[iVar10] & 0x7f) >> 6 != 0) {
      uVar19 = (uint)*(ushort *)(&DAT_0221d4d4 + iVar10);
      iVar9 = (int)((uVar19 / 10) * 0x10000) >> 0x10;
      if (iVar9 == 0) {
        iVar9 = 1;
      }
      uVar18 = (uint)*(ushort *)(&DAT_0221d4d2 + iVar10);
      if (uVar19 < iVar9 + uVar18) {
        iVar9 = (int)((uVar19 - uVar18) * 0x10000) >> 0x10;
      }
      if (uVar18 < uVar19) {
        iVar10 = (uint)DAT_0221e408 * 0x1f8;
        DAT_0221e409 = DAT_0221e408;
        *(short *)(&DAT_0221d4d2 + iVar10) =
             *(short *)(&DAT_0221d4d2 + iVar10) + (short)iVar9;
        if (*(ushort *)(&DAT_0221d4d4 + iVar10) <
            *(ushort *)(&DAT_0221d4d2 + iVar10)) {
          *(ushort *)(&DAT_0221d4d2 + iVar10) =
               *(ushort *)(&DAT_0221d4d4 + iVar10);
        }
        DAT_0221e40a = 0x25;
        FUN_021c7dc4(0x25,DAT_0221e408,3);
        FUN_0203589c(DAT_0221e408,0);
        FUN_020361e4(0,DAT_0221e409);
        FUN_02035d04(1,2,0x1d,2);
        if (((&DAT_0221d2c0)[(uint)DAT_0221e408 * 8] & 0x3f) != 3) {
          FUN_021c8ed0((uint)DAT_0221e408,iVar9,1);
        }
        FUN_021c39b8(6,DAT_0221e408);
        DAT_0221e409 = bVar3;
        DAT_0221e40a = bVar1;
        goto switchD_021af6e8_default;
      }
    }
  }
LAB_021b1f9c:
  if (DAT_0221d0cc != 0x00) goto switchD_021af6e8_default;
  uVar19 = (uint)DAT_0221e408;
  iVar10 = uVar19 * 0x1f8;
  DAT_0221baa0 = DAT_0221baa0 + 1;
  if (((byte)(&DAT_0221d624)[iVar10] & 0x7f) >> 6 != 0) {
    bVar3 = (&DAT_0221d625)[iVar10];
    if ((bVar3 & 0xf) == 0) {
      (&DAT_0221d624)[iVar10] = (&DAT_0221d624)[iVar10] & 0xbf;
      (&DAT_0221d625)[iVar10] = (&DAT_0221d625)[iVar10] & 0xf0;
      FUN_0203589c(uVar19,0);
      FUN_02036304(DAT_0221e408);
      FUN_02035d04(1,2,0x142,2);
      FUN_021c39b8(6,DAT_0221e408);
      FUN_021a69b4(DAT_0221e408);
      goto switchD_021af6e8_default;
    }
    (&DAT_0221d625)[iVar10] = bVar3 & 0xf0 | (bVar3 & 0xf) - 1 & 0xf;
  }
LAB_021b2058:
  uVar19 = (uint)DAT_0221e408;
  iVar10 = uVar19 * 0x1f8;
  DAT_0221baa0 = DAT_0221baa0 + 1;
  if (((int)(char)(&DAT_0221d61a)[iVar10] << 0x18) >> 0x1c != 0) {
    bVar3 = (&DAT_0221d61b)[iVar10];
    if ((bVar3 & 0xf) == 0) {
      (&DAT_0221d61a)[iVar10] = (&DAT_0221d61a)[iVar10] & 0xf;
      (&DAT_0221d61b)[iVar10] = (&DAT_0221d61b)[iVar10] & 0xf0;
      FUN_0203589c(uVar19,0);
      FUN_020361e4(0,DAT_0221e409);
      FUN_020361e4(0,DAT_0221e408);
      FUN_02035d04(1,2,0x29,2);
      FUN_021c39b8(6,DAT_0221e408);
      FUN_021a69b4(DAT_0221e408);
      goto switchD_021af6e8_default;
    }
    (&DAT_0221d61b)[iVar10] = bVar3 & 0xf0 | (bVar3 & 0xf) - 1 & 0xf;
  }
LAB_021b2118:
  uVar19 = (uint)DAT_0221e408;
  iVar10 = uVar19 * 0x1f8;
  DAT_0221baa0 = DAT_0221baa0 + 1;
  if (((int)(char)(&DAT_0221d61d)[iVar10] << 0x18) >> 0x1c != 0) {
    bVar3 = (&DAT_0221d61e)[iVar10];
    if ((bVar3 & 0xf) == 0) {
      (&DAT_0221d61d)[iVar10] = (&DAT_0221d61d)[iVar10] & 0xf;
      (&DAT_0221d61e)[iVar10] = (&DAT_0221d61e)[iVar10] & 0xf0;
      FUN_0203589c(uVar19,0);
      FUN_020361e4(0,DAT_0221e409);
      FUN_020361e4(0,DAT_0221e408);
      FUN_02035d04(1,2,0x3e,2);
      FUN_021c39b8(6,DAT_0221e408);
      FUN_021a6a38(DAT_0221e408);
      goto switchD_021af6e8_default;
    }
    (&DAT_0221d61e)[iVar10] = bVar3 & 0xf0 | (bVar3 & 0xf) - 1 & 0xf;
  }
LAB_021b21d8:
  uVar19 = (uint)DAT_0221e408;
  iVar10 = uVar19 * 0x1f8;
  DAT_0221baa0 = DAT_0221baa0 + 1;
  if (((int)(char)(&DAT_0221d61b)[iVar10] << 0x18) >> 0x1c != 0) {
    bVar3 = (&DAT_0221d61c)[iVar10];
    if ((bVar3 & 0xf) == 0) {
      (&DAT_0221d61b)[iVar10] = (&DAT_0221d61b)[iVar10] & 0xf;
      (&DAT_0221d61c)[iVar10] = (&DAT_0221d61c)[iVar10] & 0xf0;
      FUN_0203589c(uVar19,0);
      FUN_020361e4(0,DAT_0221e409);
      FUN_020361e4(0,DAT_0221e408);
      FUN_02035d04(1,2,0x30,2);
      FUN_021c39b8(6,DAT_0221e408);
      FUN_021a69e0(DAT_0221e408);
      goto switchD_021af6e8_default;
    }
    (&DAT_0221d61c)[iVar10] = bVar3 & 0xf0 | (bVar3 & 0xf) - 1 & 0xf;
  }
LAB_021b2298:
  uVar19 = (uint)DAT_0221e408;
  iVar10 = uVar19 * 0x1f8;
  DAT_0221baa0 = DAT_0221baa0 + 1;
  if (((int)(char)(&DAT_0221d61c)[iVar10] << 0x18) >> 0x1c != 0) {
    bVar3 = (&DAT_0221d61d)[iVar10];
    if ((bVar3 & 0xf) == 0) {
      (&DAT_0221d61c)[iVar10] = (&DAT_0221d61c)[iVar10] & 0xf;
      (&DAT_0221d61d)[iVar10] = (&DAT_0221d61d)[iVar10] & 0xf0;
      FUN_0203589c(uVar19,0);
      FUN_020361e4(0,DAT_0221e409);
      FUN_020361e4(0,DAT_0221e408);
      FUN_02035d04(1,2,0x37,2);
      FUN_021c39b8(6,DAT_0221e408);
      FUN_021a6a0c(DAT_0221e408);
      goto switchD_021af6e8_default;
    }
    (&DAT_0221d61d)[iVar10] = bVar3 & 0xf0 | (bVar3 & 0xf) - 1 & 0xf;
  }
LAB_021b2358:
  uVar21 = FUN_021be9ac();
  goto switchD_021af6e8_default;
}
