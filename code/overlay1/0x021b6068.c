#pragma pseudocode raw

undefined4 FUN_021b6068(void)

{
  char cVar1;
  bool bVar2;
  undefined1 uVar3;
  byte bVar4;
  undefined2 uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  uint in_r3;
  uint *puVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  ushort *puVar17;
  undefined1 *puVar18;
  bool bVar19;
  undefined1 auStack_60 [4];
  int local_5c;
  undefined1 auStack_58 [4];
  int local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  
  switch(DAT_0221e564) {
  case 0:
    iVar9 = FUN_021c857c();
    if (iVar9 == 0) {
      return 2;
    }
    iVar9 = FUN_021c86a4();
    if (iVar9 == 0) {
      return 2;
    }
    puVar18 = &DAT_0221d0c4;
    if (DAT_0221d0cc == 0x00) {
      puVar18 = (undefined1 *)(uint)DAT_0221d0ea;
    }
    if (DAT_0221d0cc != 0x00 || puVar18 != (undefined1 *)0x0) {
      return 2;
    }
    iVar9 = FUN_021c9b1c();
    if (iVar9 == 0) {
      return 2;
    }
    DAT_0221e564 = 1;
    goto LAB_021b6134;
  case 1:
LAB_021b6134:
    if ((((char)(&DAT_0221d615)[(uint)DAT_0221e409 * 0x1f8] < 0x00) &&
        ((&DAT_0221d4ba)[(uint)DAT_0221e409 * 0x1f8] == 0x00)) &&
       ((DAT_0221e40a != 0x73 &&
        (((local_28 = FUN_020489b4(), (local_28 & 0x3fff) >> 0xd != 0 &&
          ((int)((&DAT_0221d2bc)[(uint)DAT_0221e409 * 2] << 0x1f) < 0)) &&
         (iVar9 = FUN_021bdc38(), iVar9 != 0)))))) {
      uVar10 = (uint)DAT_0221e409;
      iVar9 = uVar10 * 0x1f8;
      (&DAT_0221d615)[iVar9] = (&DAT_0221d615)[iVar9] & 0x7f;
      (&DAT_0221d616)[iVar9] = (&DAT_0221d616)[iVar9] & 0xf0;
      (&DAT_0221d5d6)[iVar9] = 3;
      FUN_0203589c(uVar10,0);
      FUN_02036304(DAT_0221e409);
      FUN_02035d04(1,2,0x22,2);
      FUN_021c39b8(6,DAT_0221e409);
    }
    DAT_0221e564 = 2;
    return 2;
  case 2:
    if (((((((byte)(&DAT_0221d617)[(uint)DAT_0221e409 * 0x1f8] & 0x1f) >> 4 != 0
           ) && ((&DAT_0221d4ba)[(uint)DAT_0221e409 * 0x1f8] == 0x00)) &&
         (DAT_0221e40a != 0x74)) &&
        ((local_2c = FUN_020489b4(), (local_2c & 0x3fff) >> 0xd != 0 &&
         ((int)((&DAT_0221d2bc)[(uint)DAT_0221e409 * 2] << 0x1f) < 0)))) &&
       (iVar9 = FUN_021bdc38(), iVar9 != 0)) {
      uVar10 = (uint)DAT_0221e409;
      iVar9 = uVar10 * 0x1f8;
      (&DAT_0221d617)[iVar9] = (&DAT_0221d617)[iVar9] & 0xef;
      (&DAT_0221d618)[iVar9] = (&DAT_0221d618)[iVar9] & 0xf0;
      (&DAT_0221d5d6)[iVar9] = 3;
      FUN_0203589c(uVar10,0);
      FUN_020361e4(0,DAT_0221e409);
      FUN_02035d04(1,2,0x59,2);
      FUN_021c39b8(6,DAT_0221e409);
    }
    DAT_0221e564 = 3;
    return 2;
  case 3:
    iVar9 = FUN_021bccec();
    if (iVar9 == 0) {
      DAT_0221e564 = 4;
      return 2;
    }
    DAT_0221e564 = 0x16;
    return 2;
  case 4:
    goto LAB_021b6354;
  case 5:
LAB_021b6354:
    if ((DAT_0221e409 & 4) == DAT_0221e402) {
      DAT_0221e45b = DAT_0221e404;
    }
    else {
      DAT_0221e45b = DAT_0221e405;
    }
    DAT_0221e45f = 0;
    DAT_0221e564 = 6;
LAB_021b6384:
    if ((DAT_0221e40c == 0) &&
       (iVar9 = FUN_02036124(DAT_0221e408,DAT_0221e40a), iVar9 == 1)) {
      if (DAT_0221e45b != 0) {
        if ((DAT_0221e409 & 4) == DAT_0221e402) {
          bVar4 = DAT_0221e404;
        }
        else {
          bVar4 = DAT_0221e405;
        }
        bVar4 = (DAT_0221e409 & 4) + (bVar4 - DAT_0221e45b);
        uVar12 = (uint)bVar4;
        uVar10 = uVar12 * 0x1f8;
        if (((&DAT_0221d4ba)[uVar10] == 0x00) && (DAT_0221e408 != uVar12)) {
          iVar9 = FUN_021a87d0(uVar12);
          if (iVar9 == 0) {
            iVar9 = FUN_021a8838(uVar12);
            if (iVar9 == 0) {
              iVar9 = FUN_021a88a0(uVar12);
              if (iVar9 == 0) {
                iVar9 = FUN_021a892c(uVar12);
                if (iVar9 == 0) {
                  local_38 = FUN_020489b4(DAT_0221e40a);
                  if (((((local_38 & 0x3fffff) >> 0x15 == 0) ||
                       (((byte)(&DAT_0221d615)[uVar10] & 0xf) >> 3 == 0)) &&
                      ((local_3c = FUN_020489b4(DAT_0221e40a),
                       (local_3c & 0xfff) >> 0xb == 0 ||
                       (((byte)(&DAT_0221d622)[uVar10] & 0x1f) >> 4 == 0)))) &&
                     ((puVar13 = &DAT_0221d2bc + uVar12 * 2,
                      ((&DAT_0221d2c0)[uVar12 * 8] & 0x3f) != 5 &&
                      ((int)(*puVar13 << 0x1e) < 0)))) {
                    FUN_021c7dc4(0x93,uVar12,3);
                    FUN_0203589c(uVar12,0);
                    FUN_02036304(uVar12);
                    FUN_02043d40(0,4,DAT_0221e40a,0x10);
                    FUN_02067994(DAT_0221e40a);
                    if ((DAT_0221e409 & 4) == DAT_0221e402) {
                      FUN_02035d04(1,2,0x139,2);
                    }
                    else {
                      FUN_02035d04(1,2,0x13b,2);
                    }
                    bVar4 = DAT_0221e409;
                    if ((&DAT_0221d4ce)[uVar12 * 0xfc] != 0) {
                      *puVar13 = *puVar13 | 2;
                    }
                    FUN_021c39b8(9,bVar4);
                  }
                }
                else {
                  FUN_021c7dc4(0x42,uVar12,3);
                  if ((bVar4 & 4) == DAT_0221e402) {
                    FUN_02035d04(1,2,0x53,2);
                  }
                  else {
                    FUN_02035d04(1,2,0x54,2);
                  }
                  if ((&DAT_0221d4ce)[uVar12 * 0xfc] != 0) {
                    (&DAT_0221d2bc)[uVar12 * 2] =
                         (&DAT_0221d2bc)[uVar12 * 2] | 2;
                  }
                  FUN_021c39b8(9,DAT_0221e409);
                }
              }
              else {
                FUN_021c7dc4(0x93,uVar12,3);
                FUN_0203589c(uVar12,0);
                FUN_020361e4(0,uVar12);
                FUN_02036304(DAT_0221e408);
                FUN_02067994(0x93);
                FUN_02035d04(1,2,0xa2,2);
                if ((&DAT_0221d4ce)[uVar12 * 0xfc] != 0) {
                  (&DAT_0221d2bc)[uVar12 * 2] = (&DAT_0221d2bc)[uVar12 * 2] | 2;
                }
                FUN_021c39b8(9,DAT_0221e409);
              }
            }
            else {
              cVar1 = 0x00;
              if (DAT_0221e40c != 0) {
                cVar1 = DAT_0221e411;
              }
              if (DAT_0221e40c == 0 || cVar1 == -1) {
                if (-1 < (int)(DAT_0221e460 << 0x18)) {
                  FUN_021c7dc4(0xb2,uVar12,3);
                  if ((DAT_0221e409 & 4) == DAT_0221e402) {
                    FUN_02067994(DAT_0221e40a);
                    FUN_02035d04(1,2,0xc9,2);
                  }
                  else {
                    FUN_02067994(DAT_0221e40a);
                    FUN_02035d04(1,2,0xca,2);
                  }
                  DAT_0221e460 = DAT_0221e460 | 0x80;
                  FUN_021c39b8(9,DAT_0221e409);
                }
                if ((&DAT_0221d4ce)[uVar12 * 0xfc] != 0) {
                  (&DAT_0221d2bc)[uVar12 * 2] = (&DAT_0221d2bc)[uVar12 * 2] | 2;
                }
              }
            }
          }
          else {
            uVar12 = DAT_0221e409 & 4;
            uVar16 = (uint)(byte)(&DAT_0221e446)
                                 [((int)(uint)DAT_0221e409 >> 2) * 2];
            if (uVar12 == DAT_0221e402) {
              uVar10 = (uint)DAT_0221e404;
            }
            iVar9 = uVar16 * 0x1f8;
            if (uVar12 != DAT_0221e402) {
              uVar10 = (uint)DAT_0221e405;
            }
            uVar10 = uVar12 + uVar10;
            if (((((&DAT_0221d4ba)[iVar9] == 0x00) &&
                 (-1 < (char)(&DAT_0221d615)[iVar9])) &&
                (((byte)(&DAT_0221d616)[iVar9] & 0x1f) >> 4 == 0)) &&
               (((byte)(&DAT_0221d617)[iVar9] & 0x1f) >> 4 == 0)) {
              if (((&DAT_0221d4ce)[uVar16 * 0xfc] != 0) && (uVar12 < uVar10)) {
                puVar13 = &DAT_0221d2bc + uVar12 * 2;
                do {
                  uVar12 = uVar12 + 1;
                  *puVar13 = *puVar13 | 2;
                  puVar13 = puVar13 + 2;
                } while ((int)uVar12 < (int)uVar10);
              }
              FUN_0203589c(uVar16,0);
              FUN_02043d40(0,4,DAT_0221e40a,0x10);
              FUN_02036304(uVar16);
              FUN_02067994(DAT_0221e40a);
              FUN_02035d04(1,2,0x13e,2);
              DAT_0221e45b = 1;
              FUN_021c39b8(9,DAT_0221e409);
            }
          }
        }
        DAT_0221e45b = DAT_0221e45b - 1;
        return 2;
      }
    }
    else if (DAT_0221e408 != DAT_0221e409) {
      iVar9 = FUN_021a87d0();
      if (iVar9 == 0) {
        iVar9 = FUN_021a8838(DAT_0221e409);
        if (iVar9 == 0) {
          iVar9 = FUN_021a88a0(DAT_0221e409);
          if (iVar9 == 0) {
            iVar9 = FUN_021a892c(DAT_0221e409);
            if (iVar9 == 0) {
              local_30 = FUN_020489b4(DAT_0221e40a);
              if ((((local_30 & 0x3fffff) >> 0x15 == 0) ||
                  (((byte)(&DAT_0221d615)[(uint)DAT_0221e409 * 0x1f8] & 0xf) >>
                   3 == 0)) &&
                 ((local_34 = FUN_020489b4(DAT_0221e40a),
                  (local_34 & 0xfff) >> 0xb == 0 ||
                  (((byte)(&DAT_0221d622)[(uint)DAT_0221e409 * 0x1f8] & 0x1f) >>
                   4 == 0)))) {
                uVar10 = (uint)DAT_0221e409;
                if ((((&DAT_0221d2c0)[uVar10 * 8] & 0x3f) != 5) &&
                   ((int)((&DAT_0221d2bc)[uVar10 * 2] << 0x1e) < 0)) {
                  FUN_021c7dc4(0x93,uVar10,3);
                  FUN_0203589c(DAT_0221e409,0);
                  FUN_02036304(DAT_0221e409);
                  FUN_02043d40(0,4,DAT_0221e40a,0x10);
                  FUN_02067994(DAT_0221e40a);
                  if ((DAT_0221e409 & 4) == DAT_0221e402) {
                    FUN_02035d04(1,2,0x139,2);
                  }
                  else {
                    FUN_02035d04(1,2,0x13b,2);
                  }
                  uVar10 = (uint)DAT_0221e409;
                  if ((&DAT_0221d4ce)[uVar10 * 0xfc] != 0) {
                    (&DAT_0221d2bc)[uVar10 * 2] =
                         (&DAT_0221d2bc)[uVar10 * 2] | 2;
                  }
                  iVar9 = FUN_02036124(DAT_0221e408,DAT_0221e40a);
                  if (iVar9 == 1) {
                    FUN_021c39b8(9,DAT_0221e409);
                  }
                  else {
                    FUN_021c39b8(6,DAT_0221e409);
                  }
                }
              }
            }
            else {
              FUN_021c7dc4(0x42,DAT_0221e409,3);
              if ((DAT_0221e409 & 4) == DAT_0221e402) {
                FUN_02035d04(1,2,0x53,2);
              }
              else {
                FUN_02035d04(1,2,0x54,2);
              }
              uVar10 = (uint)DAT_0221e409;
              if ((&DAT_0221d4ce)[uVar10 * 0xfc] != 0) {
                (&DAT_0221d2bc)[uVar10 * 2] = (&DAT_0221d2bc)[uVar10 * 2] | 2;
              }
              iVar9 = FUN_02036124(DAT_0221e408,DAT_0221e40a);
              if (iVar9 == 1) {
                FUN_021c39b8(9,DAT_0221e409);
              }
              else {
                FUN_021c39b8(6,DAT_0221e409);
              }
            }
          }
          else {
            FUN_021c7dc4(0x93,DAT_0221e409,3);
            FUN_0203589c(DAT_0221e409,0);
            FUN_020361e4(0,DAT_0221e409);
            FUN_02036304(DAT_0221e409);
            FUN_02067994(0x93);
            FUN_02035d04(1,2,0xa2,2);
            uVar10 = (uint)DAT_0221e409;
            if ((&DAT_0221d4ce)[uVar10 * 0xfc] != 0) {
              (&DAT_0221d2bc)[uVar10 * 2] = (&DAT_0221d2bc)[uVar10 * 2] | 2;
            }
            iVar9 = FUN_02036124(DAT_0221e408,DAT_0221e40a);
            if (iVar9 == 1) {
              FUN_021c39b8(9,DAT_0221e409);
            }
            else {
              FUN_021c39b8(6,DAT_0221e409);
            }
          }
        }
        else {
          cVar1 = 0x00;
          if (DAT_0221e40c != 0) {
            cVar1 = DAT_0221e411;
          }
          if (DAT_0221e40c == 0 || cVar1 == -1) {
            FUN_021c7dc4(0xb2,DAT_0221e409,3);
            if ((DAT_0221e409 & 4) == DAT_0221e402) {
              FUN_02067994(DAT_0221e40a);
              FUN_02035d04(1,2,0xc9,2);
            }
            else {
              FUN_02067994(DAT_0221e40a);
              FUN_02035d04(1,2,0xca,2);
            }
            uVar10 = (uint)DAT_0221e409;
            if ((&DAT_0221d4ce)[uVar10 * 0xfc] != 0) {
              (&DAT_0221d2bc)[uVar10 * 2] = (&DAT_0221d2bc)[uVar10 * 2] | 2;
            }
            iVar9 = FUN_02036124(DAT_0221e408,DAT_0221e40a);
            if (iVar9 == 1) {
              FUN_021c39b8(9,DAT_0221e409);
            }
            else {
              FUN_021c39b8(6,DAT_0221e409);
            }
          }
        }
      }
      else {
        uVar10 = (uint)DAT_0221e409;
        uVar12 = (uint)(byte)(&DAT_0221e446)[((int)uVar10 >> 2) * 2];
        iVar9 = uVar12 * 0x1f8;
        if (((((&DAT_0221d4ba)[iVar9] == 0x00) &&
             (-1 < (char)(&DAT_0221d615)[iVar9])) &&
            (((byte)(&DAT_0221d616)[iVar9] & 0x1f) >> 4 == 0)) &&
           (((byte)(&DAT_0221d617)[iVar9] & 0x1f) >> 4 == 0)) {
          if ((&DAT_0221d4ce)[uVar12 * 0xfc] != 0) {
            (&DAT_0221d2bc)[uVar10 * 2] = (&DAT_0221d2bc)[uVar10 * 2] | 2;
          }
          FUN_0203589c(uVar12,0);
          FUN_02043d40(0,4,DAT_0221e40a,0x10);
          FUN_02036304(uVar12);
          FUN_02067994(DAT_0221e40a);
          FUN_02035d04(1,2,0x13e,2);
          iVar9 = FUN_02036124(DAT_0221e408,DAT_0221e40a);
          if (iVar9 == 1) {
            FUN_021c39b8(9,DAT_0221e409);
          }
          else {
            FUN_021c39b8(6,DAT_0221e409);
          }
        }
      }
    }
    DAT_0221e564 = 7;
LAB_021b6cfc:
    if ((DAT_0221e40c == 0) &&
       (iVar9 = FUN_02036124(DAT_0221e408,DAT_0221e40a), iVar9 == 1)) {
      uVar10 = DAT_0221e409 & 4;
      if (uVar10 == DAT_0221e402) {
        bVar4 = DAT_0221e404;
      }
      else {
        bVar4 = DAT_0221e405;
      }
      uVar12 = uVar10 + bVar4;
      if (uVar10 < uVar12) {
        puVar18 = &DAT_0221d438 + uVar10 * 0x1f8;
        piVar11 = &DAT_0221d2bc + uVar10 * 2;
        do {
          if (DAT_0221e408 == uVar10) {
LAB_021b7258:
            if (((((int)(DAT_0221e460 << 0x1f) < 0) ||
                 ((int)(DAT_0221e460 << 0x1e) < 0)) ||
                ((int)(DAT_0221e460 << 0x1d) < 0)) ||
               (((int)(DAT_0221e460 << 0x1c) < 0 ||
                ((int)(DAT_0221e460 << 0x1a) < 0)))) break;
          }
          else {
            iVar9 = FUN_021a87d0(uVar10 & 0xff);
            if (iVar9 != 0) {
              iVar9 = (uint)(byte)(&DAT_0221e446)[((int)uVar10 >> 2) * 2] *
                      0x1f8;
              if (((((&DAT_0221d4ba)[iVar9] == 0x00) &&
                   (-1 < (char)(&DAT_0221d615)[iVar9])) &&
                  (((byte)(&DAT_0221d616)[iVar9] & 0x1f) >> 4 == 0)) &&
                 (((byte)(&DAT_0221d617)[iVar9] & 0x1f) >> 4 == 0)) {
                DAT_0221e440 = 0xb;
                DAT_0221e411 = -1;
                DAT_0221e460 = DAT_0221e460 | 4;
                FUN_021bf678();
              }
              goto LAB_021b7258;
            }
            iVar9 = FUN_021a8838(uVar10 & 0xff);
            if (iVar9 != 0) {
              cVar1 = 0x00;
              if (DAT_0221e40c != 0) {
                cVar1 = DAT_0221e411;
              }
              if (DAT_0221e40c == 0 || cVar1 == -1) {
                DAT_0221e440 = 2;
                DAT_0221e460 = DAT_0221e460 & 0xfffffffe | 1;
                FUN_021bf678();
              }
              goto LAB_021b7258;
            }
            iVar9 = FUN_021a88a0(uVar10 & 0xff);
            if (iVar9 == 0) {
              iVar9 = FUN_021a892c(uVar10 & 0xff);
              if (iVar9 == 0) {
                local_4c = FUN_020489b4(DAT_0221e40a);
                if ((((local_4c & 0x3fffff) >> 0x15 == 0) ||
                    (((byte)puVar18[0x1dd] & 0xf) >> 3 == 0)) &&
                   (((local_50 = FUN_020489b4(DAT_0221e40a),
                     (local_50 & 0xfff) >> 0xb == 0 ||
                     (((byte)puVar18[0x1ea] & 0x1f) >> 4 == 0)) &&
                    (((*(byte *)(piVar11 + 1) & 0x3f) != 5 &&
                     (*piVar11 << 0x1e < 0)))))) {
                  if ((&DAT_0221d4ba)[(uint)DAT_0221e408 * 0x1f8] != 0x00)
                  goto LAB_021b7298;
                  DAT_0221e440 = 0;
                  DAT_0221e460 = DAT_0221e460 | 0x20;
                  FUN_021bf678();
                }
              }
              else {
                if ((&DAT_0221d4ba)[(uint)DAT_0221e408 * 0x1f8] != 0x00)
                goto LAB_021b7298;
                DAT_0221e440 = 1;
                DAT_0221e460 = DAT_0221e460 & 0xfffffffe | 1;
                FUN_021bf678();
              }
              goto LAB_021b7258;
            }
            if ((&DAT_0221d4ba)[(uint)DAT_0221e408 * 0x1f8] == 0x00) {
              DAT_0221e440 = 0;
              DAT_0221e460 = DAT_0221e460 | 0x20;
              FUN_021bf678();
              goto LAB_021b7258;
            }
          }
LAB_021b7298:
          puVar18 = puVar18 + 0x1f8;
          piVar11 = piVar11 + 2;
          uVar10 = uVar10 + 1;
        } while ((int)uVar10 < (int)uVar12);
      }
    }
    else {
      if (DAT_0221e408 == DAT_0221e409) {
        DAT_0221e564 = 0x14;
        return 2;
      }
      iVar9 = FUN_021a87d0();
      if (iVar9 == 0) {
        iVar9 = FUN_021a8838(DAT_0221e409);
        if (iVar9 == 0) {
          iVar9 = FUN_021a88a0(DAT_0221e409);
          if (iVar9 == 0) {
            iVar9 = FUN_021a892c(DAT_0221e409);
            if (iVar9 == 0) {
              local_44 = FUN_020489b4(DAT_0221e40a);
              if (((((local_44 & 0x3fffff) >> 0x15 == 0) ||
                   (((byte)(&DAT_0221d615)[(uint)DAT_0221e409 * 0x1f8] & 0xf) >>
                    3 == 0)) &&
                  ((local_48 = FUN_020489b4(DAT_0221e40a),
                   (local_48 & 0xfff) >> 0xb == 0 ||
                   (((byte)(&DAT_0221d622)[(uint)DAT_0221e409 * 0x1f8] & 0x1f)
                    >> 4 == 0)))) &&
                 (((((&DAT_0221d2c0)[(uint)DAT_0221e409 * 8] & 0x3f) != 5 &&
                   ((int)((&DAT_0221d2bc)[(uint)DAT_0221e409 * 2] << 0x1e) < 0))
                  && ((&DAT_0221d4ba)[(uint)DAT_0221e408 * 0x1f8] == 0x00)))) {
                DAT_0221e460 = DAT_0221e460 | 0x20;
                DAT_0221e440 = 0;
                FUN_021bf678();
              }
            }
            else if (((((byte)(&DAT_0221d621)[(uint)DAT_0221e409 * 0x1f8] & 0x1f
                       ) >> 4 != 0) &&
                     (local_40 = FUN_020489b4(DAT_0221e40a),
                     (local_40 & 0x1fff) >> 0xc != 0)) &&
                    ((&DAT_0221d4ba)[(uint)DAT_0221e408 * 0x1f8] == 0x00)) {
              DAT_0221e460 = DAT_0221e460 & 0xfffffffe | 1;
              DAT_0221e440 = 1;
              FUN_02042550(0x9a);
              FUN_021bf678();
            }
          }
          else if ((&DAT_0221d4ba)[(uint)DAT_0221e408 * 0x1f8] == 0x00) {
            DAT_0221e460 = DAT_0221e460 | 0x20;
            DAT_0221e440 = 0;
            FUN_021bf678();
          }
        }
        else {
          cVar1 = 0x00;
          if (DAT_0221e40c != 0) {
            cVar1 = DAT_0221e411;
          }
          if (DAT_0221e40c == 0 || cVar1 == -1) {
            DAT_0221e460 = DAT_0221e460 & 0xfffffffe | 1;
            DAT_0221e440 = 2;
            FUN_021bf678();
          }
        }
      }
      else {
        iVar9 = (uint)(byte)(&DAT_0221e446)[((int)(uint)DAT_0221e409 >> 2) * 2]
                * 0x1f8;
        if ((((&DAT_0221d4ba)[iVar9] == 0x00) &&
            (-1 < (char)(&DAT_0221d615)[iVar9])) &&
           ((((byte)(&DAT_0221d616)[iVar9] & 0x1f) >> 4 == 0 &&
            (((byte)(&DAT_0221d617)[iVar9] & 0x1f) >> 4 == 0)))) {
          DAT_0221e460 = DAT_0221e460 | 4;
          DAT_0221e440 = 0xb;
          FUN_021bf678();
        }
      }
    }
    if ((((int)(DAT_0221e460 << 0x1f) < 0) || ((int)(DAT_0221e460 << 0x1e) < 0))
       || (((int)(DAT_0221e460 << 0x1d) < 0 ||
           (((int)(DAT_0221e460 << 0x1c) < 0 ||
            ((int)(DAT_0221e460 << 0x1a) < 0)))))) {
      DAT_0221e564 = 8;
      return 2;
    }
    DAT_0221e564 = 0x14;
    return 2;
  case 6:
    goto LAB_021b6384;
  case 7:
    goto LAB_021b6cfc;
  case 8:
    if (((int)(DAT_0221e460 << 0x1b) < 0) ||
       (((-1 < (int)(DAT_0221e460 << 0x1f) && (-1 < (int)(DAT_0221e460 << 0x1e))
         ) && ((-1 < (int)(DAT_0221e460 << 0x1d) &&
               ((-1 < (int)(DAT_0221e460 << 0x1c) &&
                (-1 < (int)(DAT_0221e460 << 0x1a))))))))) {
      DAT_0221e564 = 10;
      return 2;
    }
    if (DAT_0221d0cc != 0x00) {
      return 2;
    }
    puVar6 = &DAT_0221bb70;
    if (DAT_0221bb70 == 0) {
      puVar6 = (undefined4 *)(uint)DAT_0221bb74;
    }
    if (DAT_0221bb70 == 0 && puVar6 == (undefined4 *)0xd) {
      uVar10 = DAT_0221e409 & 4;
      if (uVar10 == DAT_0221e402) {
        bVar4 = DAT_0221e404;
      }
      else {
        bVar4 = DAT_0221e405;
      }
      uVar12 = uVar10 + bVar4;
      for (; uVar10 < (uVar12 & 0xff); uVar10 = uVar10 + 1 & 0xff) {
        if ((&DAT_0221d4ba)[uVar10 * 0x1f8] == 0x00) {
          FUN_021c72e8(uVar10,1);
        }
      }
    }
    DAT_0221e564 = 9;
    return 2;
  case 9:
    FUN_021c7dc4(DAT_0221e40a,DAT_0221e409,4);
    goto LAB_021b7414;
  case 10:
LAB_021b7414:
    DAT_0221e564 = 0xb;
    FUN_021987e0();
    return 2;
  case 0xb:
    if (DAT_0221d0cc != 0x00) {
      return 2;
    }
    FUN_021a7e54(auStack_58,DAT_0221e40a);
    if ((local_54 << 0x1f < 0) &&
       (FUN_021a7e54(auStack_60,DAT_0221e40a), local_5c << 0x1e < 0)) {
      uVar10 = DAT_0221e408 & 4;
      if (uVar10 == DAT_0221e402) {
        bVar4 = DAT_0221e404;
      }
      else {
        bVar4 = DAT_0221e405;
      }
      uVar12 = uVar10 + bVar4;
      for (; uVar10 < uVar12; uVar10 = uVar10 + 1 & 0xff) {
        iVar9 = FUN_021be3f4(uVar10);
        if (iVar9 != 0) {
          puVar13 = &DAT_0221d2bc + uVar10 * 2;
          if ((&DAT_0221d2c2)[uVar10 * 4] == 0) {
            DAT_0221e460 = DAT_0221e460 | 0x40;
            *puVar13 = *puVar13 & 0xfffffffe;
          }
          else {
            *puVar13 = *puVar13 & 0xfffffffe | 1;
          }
        }
      }
    }
    else {
      iVar9 = FUN_021be3f4(DAT_0221e408);
      if (iVar9 != 0) {
        uVar10 = (uint)DAT_0221e408;
        if ((&DAT_0221d2c2)[uVar10 * 4] == 0) {
          DAT_0221e460 = DAT_0221e460 | 0x40;
          (&DAT_0221d2bc)[uVar10 * 2] = (&DAT_0221d2bc)[uVar10 * 2] & 0xfffffffe
          ;
        }
        else {
          (&DAT_0221d2bc)[uVar10 * 2] =
               (&DAT_0221d2bc)[uVar10 * 2] & 0xfffffffe | 1;
        }
      }
    }
    DAT_0221e564 = 0xc;
    goto LAB_021b7564;
  case 0xc:
LAB_021b7564:
    uVar10 = (uint)DAT_0221e402;
    in_r3 = DAT_0221e408 & 4;
    bVar19 = in_r3 == uVar10;
    if (bVar19) {
      uVar10 = (uint)DAT_0221e404;
    }
    bVar2 = false;
    if (!bVar19) {
      uVar10 = (uint)DAT_0221e405;
    }
    uVar10 = in_r3 + uVar10;
    if (in_r3 < uVar10) {
      piVar11 = &DAT_0221d2bc + in_r3 * 2;
      do {
        if (((*piVar11 << 0x1f < 0) && (*piVar11 << 0x1e < 0)) &&
           ((*(byte *)(piVar11 + 1) & 0x3f) != 5)) {
          bVar2 = true;
        }
        in_r3 = in_r3 + 1;
        piVar11 = piVar11 + 2;
      } while ((int)in_r3 < (int)uVar10);
    }
    if (bVar2) {
      FUN_021c7dc4(DAT_0221e40a,DAT_0221e409,5);
    }
    else {
      FUN_021c7dc4(DAT_0221e40a,DAT_0221e409,2);
    }
LAB_021b75fc:
    DAT_0221e564 = 0xe;
LAB_021b7608:
    uVar12 = 0;
    uVar10 = DAT_0221e408 & 4;
    if (uVar10 == DAT_0221e402) {
      in_r3 = (uint)DAT_0221e404;
    }
    iVar9 = 0;
    if (uVar10 != DAT_0221e402) {
      in_r3 = (uint)DAT_0221e405;
    }
    bVar19 = false;
    iVar7 = FUN_02036124((uint)DAT_0221e408,DAT_0221e40a);
    iVar14 = iVar7;
    if (iVar7 == 1) {
      iVar14 = DAT_0221e40c;
    }
    uVar16 = (uint)DAT_0221e408;
    if (iVar7 != 1 || iVar14 != 0) {
      if ((int)((&DAT_0221d2bc)[uVar16 * 2] << 0x1e) < 0) {
        uVar12 = (uint)(short)(&DAT_0221d2c2)[uVar16 * 4];
        if (((&DAT_0221d2c0)[uVar16 * 8] & 0x3f) != 3) {
          uVar8 = FUN_021a64f0();
          FUN_021c8ed0(DAT_0221e409,
                       (int)(short)(&DAT_0221d2c2)[(uint)DAT_0221e408 * 4],uVar8
                      );
        }
        bVar19 = (int)((&DAT_0221d2bc)[(uint)DAT_0221e408 * 2] << 0x1f) < 0;
        FUN_0203589c(DAT_0221e409,0);
        FUN_020361e4(0,DAT_0221e409);
      }
    }
    else {
      uVar16 = uVar16 & 4;
      if ((int)uVar16 < (int)(uVar10 + in_r3)) {
        puVar18 = &DAT_0221d438 + uVar16 * 0x1f8;
        piVar11 = &DAT_0221d2bc + uVar16 * 2;
        do {
          if ((puVar18[0x82] == 0x00) && (*piVar11 << 0x1e < 0)) {
            uVar12 = uVar12 + (int)(short)(&DAT_0221d2c2)[uVar16 * 4];
            if ((*(byte *)(piVar11 + 1) & 0x3f) != 3) {
              uVar8 = FUN_021a64f0(uVar16 & 0xff);
              FUN_021c8ed0(DAT_0221e409,(int)(short)(&DAT_0221d2c2)[uVar16 * 4],
                           uVar8);
            }
            if (iVar9 == 0) {
              FUN_0203589c(DAT_0221e409,0);
              FUN_020361e4(0,DAT_0221e409);
            }
            iVar9 = iVar9 + 1;
            if (*piVar11 << 0x1f < 0) {
              bVar19 = true;
            }
          }
          uVar16 = uVar16 + 1;
          puVar18 = puVar18 + 0x1f8;
          piVar11 = piVar11 + 2;
        } while ((int)uVar16 < (int)(uVar10 + in_r3));
      }
    }
    if (bVar19) {
      puVar17 = &DAT_0221e424;
      if (uVar12 != 0) {
        if (iVar9 < 2) {
          if (DAT_0221e428 == 6) {
            DAT_0221e428 = 5;
            FUN_020361e4(0,DAT_0221e409);
            FUN_0203636c((int)(short)(&DAT_0221d2c2)[(uint)DAT_0221e409 * 4]);
          }
          if (DAT_0221e428 == 0x10) {
            DAT_0221e428 = 5;
            FUN_020361e4(0,DAT_0221e409);
            FUN_0203636c((int)(short)(&DAT_0221d2c2)[(uint)DAT_0221e409 * 4]);
          }
          if (DAT_0221e428 == 8) {
            DAT_0221e428 = 7;
            FUN_020361e4(0,DAT_0221e409);
            FUN_0203636c((int)(short)(&DAT_0221d2c2)[(uint)DAT_0221e409 * 4]);
          }
          if (DAT_0221e428 == 0x11) {
            DAT_0221e428 = 7;
            FUN_020361e4(0,DAT_0221e409);
            FUN_0203636c((int)(short)(&DAT_0221d2c2)[(uint)DAT_0221e409 * 4]);
          }
        }
        else {
          if (DAT_0221e428 == 5) {
            DAT_0221e428 = 0x10;
            FUN_020361e4(1,DAT_0221e409);
            FUN_0203636c((int)(short)(&DAT_0221d2c2)[(uint)DAT_0221e409 * 4]);
          }
          if (DAT_0221e428 == 6) {
            DAT_0221e428 = 0x10;
            FUN_020361e4(1,DAT_0221e409);
            FUN_0203636c((int)(short)(&DAT_0221d2c2)[(uint)DAT_0221e409 * 4]);
          }
          if (DAT_0221e428 == 7) {
            DAT_0221e428 = 0x11;
            FUN_020361e4(1,DAT_0221e409);
            FUN_0203636c((int)(short)(&DAT_0221d2c2)[(uint)DAT_0221e409 * 4]);
          }
          if (DAT_0221e428 == 8) {
            DAT_0221e428 = 0x11;
            FUN_020361e4(1,DAT_0221e409);
            FUN_0203636c((int)(short)(&DAT_0221d2c2)[(uint)DAT_0221e409 * 4]);
          }
        }
      }
    }
    else {
      puVar17 = &DAT_0221e42a;
      if (DAT_0221e42e == 10) {
        DAT_0221e42e = 9;
        FUN_020361e4(0,DAT_0221e409);
      }
      if (DAT_0221e42e == 0xc) {
        DAT_0221e42e = 0xb;
        FUN_020361e4(0,DAT_0221e409);
      }
    }
    FUN_02035ab8(uVar12 & 0xffff,0x20);
    FUN_0203636c(uVar12);
    if (puVar17[2] != 0) {
      FUN_02035d04(*puVar17 & 0xff,puVar17[1] & 0xff,puVar17[2],2);
    }
    DAT_0221e564 = 0xf;
    return 2;
  case 0xd:
    goto LAB_021b75fc;
  case 0xe:
    goto LAB_021b7608;
  case 0xf:
    DAT_0221e564 = 0x10;
    goto LAB_021b7a00;
  case 0x10:
LAB_021b7a00:
    if (DAT_0221d0cc != 0x00) {
      return 2;
    }
    FUN_021a3f58();
    DAT_0221e564 = 0x11;
LAB_021b7a20:
    bVar19 = false;
    uVar10 = DAT_0221e408 & 4;
    if (uVar10 == DAT_0221e402) {
      bVar4 = DAT_0221e404;
    }
    else {
      bVar4 = DAT_0221e405;
    }
    uVar12 = uVar10 + bVar4;
    if (uVar10 < uVar12) {
      piVar11 = &DAT_0221d2bc + uVar10 * 2;
      do {
        if ((*piVar11 << 0x1f < 0) && (*piVar11 << 0x1e < 0)) {
          bVar19 = true;
        }
        uVar10 = uVar10 + 1;
        piVar11 = piVar11 + 2;
      } while ((int)uVar10 < (int)uVar12);
    }
    if (bVar19) {
      iVar9 = 0;
      if ((&DAT_0221d4ce)[(uint)DAT_0221e409 * 0xfc] == 0) {
        (&DAT_0221d4ba)[(uint)DAT_0221e409 * 0x1f8] = 1;
        FUN_021c81c0();
        FUN_021bf7c8(DAT_0221e409);
        uVar8 = (&DAT_0221d23c)[DAT_0221e409];
        (&DAT_0221d4bb)[(uint)DAT_0221e409 * 0x1f8] = 1;
        FUN_0203825c(uVar8,0);
        iVar9 = 1;
        if ((&DAT_0221d5d6)[(uint)DAT_0221e409 * 0x1f8] == 0x02) {
          uVar3 = 0xfd;
        }
        else {
          uVar3 = 0xfe;
        }
        (&DAT_0221d5d6)[(uint)DAT_0221e409 * 0x1f8] = uVar3;
      }
      if (iVar9 != 0) {
        uVar8 = FUN_021e084c(DAT_0221e40a,DAT_0221e409,iVar9);
        FUN_0203589c(DAT_0221e409,0);
        FUN_02035d04(1,2,uVar8,2);
      }
    }
    DAT_0221e564 = 0x12;
LAB_021b7b58:
    iVar9 = FUN_021c84b4();
    if (iVar9 == 0) {
      return 2;
    }
    if (DAT_0221d0cc != 0x00) {
      return 2;
    }
    if (DAT_0221d0ea != 0) {
      return 2;
    }
    iVar9 = FUN_021c9b1c();
    if (iVar9 == 0) {
      return 2;
    }
    DAT_0221e564 = 0x13;
    return 2;
  case 0x11:
    goto LAB_021b7a20;
  case 0x12:
    goto LAB_021b7b58;
  case 0x13:
    cVar1 = 0x00;
    if (DAT_0221e40c != 0) {
      cVar1 = DAT_0221e411;
    }
    if (DAT_0221e40c != 0 && cVar1 != -1) {
      DAT_0221e564 = 0x14;
      return 2;
    }
    if (DAT_0221e40a < 0xaf) {
      if (0xad < DAT_0221e40a) {
        uVar10 = (uint)DAT_0221e409;
        if (((char)(&DAT_0221d623)[uVar10 * 0x1f8] < 0x00) &&
           ((int)((&DAT_0221d2bc)[uVar10 * 2] << 0x1f) < 0)) {
          FUN_021c7dc4(DAT_0221e40a,uVar10,3);
          FUN_0203589c(DAT_0221e409,0);
          uVar8 = FUN_021e05f4(DAT_0221e40a,DAT_0221e408,DAT_0221e409);
          FUN_02035d04(1,2,uVar8,2);
          iVar9 = (uint)DAT_0221e409 * 0x1f8;
          (&DAT_0221d61b)[iVar9] = (&DAT_0221d61b)[iVar9] & 0xf;
          (&DAT_0221d61c)[iVar9] = (&DAT_0221d61c)[iVar9] & 0xf0;
          *(undefined2 *)(&DAT_0221d4d8 + iVar9) = 1;
        }
        DAT_0221e564 = 0x14;
        return 2;
      }
      if (DAT_0221e40a < 0x7b) {
        switch(DAT_0221e40a) {
        case 0x68:
          if ((((int)((&DAT_0221d2bc)[(uint)DAT_0221e408 * 2] << 0x1f) < 0) &&
              (iVar9 = (uint)DAT_0221e409 * 0x1f8,
              (&DAT_0221d4ba)[iVar9] != 0x01)) &&
             ((1 < *(ushort *)(&DAT_0221d4d8 + iVar9) &&
              ((-2 < ((int)(char)(&DAT_0221d61b)[iVar9] << 0x18) >> 0x1c &&
               (iVar9 = FUN_02186b50(), iVar9 != 0)))))) {
            FUN_021c7dc4(DAT_0221e40a,DAT_0221e409,3);
            FUN_0203589c(DAT_0221e409,0);
            uVar10 = (uint)DAT_0221e409;
            iVar14 = uVar10 * 0x1f8;
            iVar9 = ((int)(char)(&DAT_0221d61b)[iVar14] << 0x18) >> 0x1c;
            if (iVar9 == 2) {
              (&DAT_0221d61b)[iVar14] = (&DAT_0221d61b)[iVar14] & 0xf;
              uVar8 = 0x30;
              (&DAT_0221d61c)[iVar14] = (&DAT_0221d61c)[iVar14] & 0xf0;
              FUN_020361e4(0);
            }
            else if (iVar9 < 0) {
              if ((uVar10 & 4) == (uint)DAT_0221e402) {
                uVar8 = 0x2d;
                FUN_020361e4(0);
              }
              else {
                uVar8 = 0x116;
                FUN_020361e4(0);
              }
              uVar10 = (uint)DAT_0221e409;
              iVar9 = uVar10 * 0x1f8;
              (&DAT_0221d61b)[iVar9] =
                   (&DAT_0221d61b)[iVar9] & 0xf |
                   (byte)((((((int)(char)(&DAT_0221d61b)[iVar9] << 0x18) >> 0x1c
                            ) + -1) * 0x1000000 >> 0x18 & 0xfU) << 4);
              bVar4 = FUN_021aaa8c(uVar10,3,3);
              (&DAT_0221d61c)[(uint)DAT_0221e409 * 0x1f8] =
                   (&DAT_0221d61c)[(uint)DAT_0221e409 * 0x1f8] & 0xf0 |
                   bVar4 & 0xf;
            }
            else {
              if ((uVar10 & 4) == (uint)DAT_0221e402) {
                uVar8 = 0x2c;
                FUN_020361e4(0);
              }
              else {
                uVar8 = 0x117;
                FUN_020361e4(0);
              }
              uVar10 = (uint)DAT_0221e409;
              iVar9 = uVar10 * 0x1f8;
              (&DAT_0221d61b)[iVar9] =
                   (&DAT_0221d61b)[iVar9] & 0xf |
                   (byte)((((((int)(char)(&DAT_0221d61b)[iVar9] << 0x18) >> 0x1c
                            ) + -2) * 0x1000000 >> 0x18 & 0xfU) << 4);
              bVar4 = FUN_021aaa8c(uVar10,3,3);
              (&DAT_0221d61c)[(uint)DAT_0221e409 * 0x1f8] =
                   (&DAT_0221d61c)[(uint)DAT_0221e409 * 0x1f8] & 0xf0 |
                   bVar4 & 0xf;
            }
            FUN_02035d04(1,2,uVar8,2);
            uVar5 = FUN_021a6a64(((int)(char)(&DAT_0221d61b)
                                             [(uint)DAT_0221e409 * 0x1f8] <<
                                 0x18) >> 0x1c,
                                 *(undefined2 *)
                                  (&DAT_0221d3de +
                                  (short)(ushort)DAT_0221e409 * 0xc));
            *(undefined2 *)(&DAT_0221d4d8 + (uint)DAT_0221e409 * 0x1f8) = uVar5;
          }
          DAT_0221e564 = 0x14;
          return 2;
        case 0x69:
          break;
        case 0x6a:
          break;
        case 0x6b:
          break;
        case 0x6c:
          break;
        case 0x6d:
          if ((((int)((&DAT_0221d2bc)[(uint)DAT_0221e408 * 2] << 0x1f) < 0) &&
              (iVar9 = (uint)DAT_0221e409 * 0x1f8,
              (&DAT_0221d4ba)[iVar9] != 0x01)) &&
             ((((byte)(&DAT_0221d616)[iVar9] & 0x1f) >> 4 == 0 &&
              ((((-1 < (char)(&DAT_0221d615)[iVar9] &&
                 (((byte)(&DAT_0221d617)[iVar9] & 0x1f) >> 4 == 0)) &&
                (-1 < (char)(&DAT_0221d623)[iVar9])) &&
               ((((byte)(&DAT_0221d624)[iVar9] & 0x3f) >> 4 == 0 &&
                (iVar9 = FUN_02187008(), iVar9 != 0)))))))) {
            FUN_021c7dc4(DAT_0221e40a,DAT_0221e409,3);
            FUN_0203589c(DAT_0221e409,0);
            uVar8 = FUN_021e05f4(DAT_0221e40a,DAT_0221e408,DAT_0221e409);
            iVar9 = (uint)DAT_0221e409 * 0x1f8;
            FUN_02035d04(1,2,uVar8,2);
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
          DAT_0221e564 = 0x14;
          return 2;
        case 0x6e:
          iVar9 = (&DAT_0221d2bc)[(uint)DAT_0221e408 * 2] << 0x1f;
          uVar10 = iVar9 >> 0x1f;
          if (iVar9 < 0) {
            uVar10 = (uint)DAT_0221e400;
          }
          if ((((((iVar9 < 0 && uVar10 != 0x80) && uVar10 != 0x40) &&
                uVar10 != 0x41) && uVar10 != 2) &&
              ((&DAT_0221d4ba)[(uint)DAT_0221e409 * 0x1f8] != 0x01)) &&
             (iVar9 = FUN_02186dfc(), iVar9 != 0)) {
            uVar10 = (uint)DAT_0221e409;
            if ((uVar10 & 4) == (uint)DAT_0221e402) {
              uVar12 = DAT_02099e10;
            }
            else {
              uVar12 = *(uint *)(&DAT_0221d4e8 + uVar10 * 0x1f8);
            }
            uVar12 = ((uint)((ulonglong)uVar12 * 0xcccccccd >> 0x20) & 0x7ffff)
                     >> 3;
            if (100 < uVar12) {
              uVar12 = 100;
            }
            if (300 < uVar12 + (ushort)(&DAT_0221e464)
                                       [(int)(uint)DAT_0221e408 >> 2]) {
              uVar12 = 300 - (ushort)(&DAT_0221e464)
                                     [(int)(uint)DAT_0221e408 >> 2] & 0xffff;
            }
            if ((uVar10 & 4) == (uint)DAT_0221e402) {
              iVar14 = (uint)DAT_0221e408 * 0x1f8;
              iVar9 = *(int *)(&DAT_0221d4e8 + iVar14);
              DAT_02099e10 = DAT_02099e10 - uVar12;
              *(uint *)(&DAT_0221d4e8 + iVar14) = iVar9 + uVar12;
              if (999999 < iVar9 + uVar12) {
                *(undefined4 *)(&DAT_0221d4e8 + iVar14) = 999999;
              }
            }
            else {
              iVar9 = (uint)DAT_0221e409 * 0x1f8;
              *(uint *)(&DAT_0221d4e8 + uVar10 * 0x1f8) =
                   *(int *)(&DAT_0221d4e8 + uVar10 * 0x1f8) - uVar12;
              if (*(uint *)(&DAT_0221d4e8 + iVar9) <
                  *(uint *)(&DAT_0221d4e4 + iVar9)) {
                *(uint *)(&DAT_0221d4e8 + iVar9) =
                     *(uint *)(&DAT_0221d4e4 + iVar9);
              }
              DAT_02099e10 = DAT_02099e10 + uVar12;
              if (999999 < DAT_02099e10) {
                DAT_02099e10 = 999999;
              }
            }
            if (uVar12 != 0) {
              (&DAT_0221e464)[(int)(uint)DAT_0221e408 >> 2] =
                   (&DAT_0221e464)[(int)(uint)DAT_0221e408 >> 2] + (short)uVar12
              ;
              FUN_021c7dc4(DAT_0221e40a,DAT_0221e409,3);
              FUN_0203589c(DAT_0221e409,0);
              FUN_02036304(DAT_0221e409);
              FUN_02035ab8(uVar12,0x20);
              FUN_0203636c(uVar12);
              uVar8 = FUN_021e05f4(DAT_0221e40a,DAT_0221e408,DAT_0221e409);
              FUN_02035d04(1,2,uVar8,2);
            }
          }
          DAT_0221e564 = 0x14;
          return 2;
        case 0x6f:
          iVar9 = (&DAT_0221d2bc)[(uint)DAT_0221e408 * 2] << 0x1f;
          uVar10 = iVar9 >> 0x1f;
          if (iVar9 < 0) {
            uVar10 = (uint)DAT_0221e400;
          }
          if ((((((iVar9 < 0 && uVar10 != 0x80) && uVar10 != 0x40) &&
                uVar10 != 0x41) && uVar10 != 2) &&
              ((&DAT_0221d4ba)[(uint)DAT_0221e409 * 0x1f8] != 0x01)) &&
             (iVar9 = FUN_02186e50(), iVar9 != 0)) {
            FUN_0203589c(DAT_0221e409,0);
            FUN_02036304(DAT_0221e409);
            FUN_02043d40(0,8,iVar9,0x20);
            FUN_0203639c(iVar9);
            uVar8 = FUN_021e05f4(DAT_0221e40a,DAT_0221e408,DAT_0221e409);
            FUN_02035d04(1,2,uVar8,2);
            cVar1 = (&DAT_02099e28)[iVar9];
            (&DAT_02099e28)[iVar9] = cVar1 + 1U;
            if (99 < (byte)(cVar1 + 1U)) {
              (&DAT_02099e28)[iVar9] = 99;
            }
            (&DAT_0221d615)[(uint)DAT_0221e409 * 0x1f8] =
                 (&DAT_0221d615)[(uint)DAT_0221e409 * 0x1f8] & 0xfe | 1;
            FUN_020425cc(0x52);
          }
          DAT_0221e564 = 0x14;
          return 2;
        case 0x70:
          if ((((int)((&DAT_0221d2bc)[(uint)DAT_0221e408 * 2] << 0x1f) < 0) &&
              ((&DAT_0221d4ba)[(uint)DAT_0221e409 * 0x1f8] != 0x01)) &&
             ((((byte)(&DAT_0221d615)[(uint)DAT_0221e409 * 0x1f8] & 0x3f) >> 5
               == 0 && ((((byte)(&DAT_0221d615)[(uint)DAT_0221e409 * 0x1f8] &
                         0x7f) >> 6 == 0 && (iVar9 = FUN_02186c9c(), iVar9 != 0)
                        ))))) {
            FUN_021c7dc4(DAT_0221e40a,DAT_0221e409,3);
            FUN_0203589c(DAT_0221e409,0);
            FUN_020361e4(0,DAT_0221e409);
            uVar8 = FUN_021e05f4(DAT_0221e40a,DAT_0221e408,DAT_0221e409);
            FUN_02035d04(1,2,uVar8,2);
            (&DAT_0221d615)[(uint)DAT_0221e409 * 0x1f8] =
                 (&DAT_0221d615)[(uint)DAT_0221e409 * 0x1f8] | 0x20;
          }
          DAT_0221e564 = 0x14;
          return 2;
        case 0x71:
          if (((((int)((&DAT_0221d2bc)[(uint)DAT_0221e408 * 2] << 0x1f) < 0) &&
               ((&DAT_0221d4ba)[(uint)DAT_0221e409 * 0x1f8] != 0x01)) &&
              (((byte)(&DAT_0221d615)[(uint)DAT_0221e409 * 0x1f8] & 0x7f) >> 6
               == 0)) && (iVar9 = FUN_02186c9c(), iVar9 != 0)) {
            FUN_021c7dc4(DAT_0221e40a,DAT_0221e409,3);
            FUN_0203589c(DAT_0221e409,0);
            FUN_020361e4(0,DAT_0221e409);
            uVar8 = FUN_021e05f4(DAT_0221e40a,DAT_0221e408,DAT_0221e409);
            FUN_02035d04(1,2,uVar8,2);
            (&DAT_0221d615)[(uint)DAT_0221e409 * 0x1f8] =
                 (&DAT_0221d615)[(uint)DAT_0221e409 * 0x1f8] & 0xdf | 0x40;
          }
          DAT_0221e564 = 0x14;
          return 2;
        case 0x72:
          if ((((int)((&DAT_0221d2bc)[(uint)DAT_0221e408 * 2] << 0x1f) < 0) &&
              ((&DAT_0221d4ba)[(uint)DAT_0221e409 * 0x1f8] != 0x01)) &&
             ((((byte)(&DAT_0221d616)[(uint)DAT_0221e409 * 0x1f8] & 0x1f) >> 4
               == 0 && (iVar9 = FUN_02186cd0(), iVar9 != 0)))) {
            FUN_021c7dc4(DAT_0221e40a,DAT_0221e409,3);
            FUN_0203589c(DAT_0221e409,0);
            FUN_020361e4(0,DAT_0221e409);
            uVar8 = FUN_021e05f4(DAT_0221e40a,DAT_0221e408,DAT_0221e409);
            iVar9 = (uint)DAT_0221e409 * 0x1f8;
            FUN_02035d04(1,2,uVar8,2);
            bVar4 = DAT_0221e409;
            (&DAT_0221d616)[iVar9] = (&DAT_0221d616)[iVar9] | 0x10;
            bVar4 = FUN_021aaa8c(bVar4,3,1);
            (&DAT_0221d617)[iVar9] = (&DAT_0221d617)[iVar9] & 0xf0 | bVar4 & 0xf
            ;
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
          DAT_0221e564 = 0x14;
          return 2;
        case 0x73:
          if (((((int)((&DAT_0221d2bc)[(uint)DAT_0221e408 * 2] << 0x1f) < 0) &&
               (iVar9 = (uint)DAT_0221e409 * 0x1f8,
               (&DAT_0221d4ba)[iVar9] != 0x01)) &&
              (((byte)(&DAT_0221d616)[iVar9] & 0x1f) >> 4 == 0)) &&
             ((-1 < (char)(&DAT_0221d615)[iVar9] &&
              (iVar9 = FUN_02186cdc(), iVar9 != 0)))) {
            FUN_021c7dc4(DAT_0221e40a,DAT_0221e409,3);
            FUN_0203589c(DAT_0221e409,0);
            uVar8 = FUN_021e05f4(DAT_0221e40a,DAT_0221e408,DAT_0221e409);
            iVar9 = (uint)DAT_0221e409 * 0x1f8;
            FUN_02035d04(1,2,uVar8,2);
            bVar4 = DAT_0221e409;
            (&DAT_0221d615)[iVar9] = (&DAT_0221d615)[iVar9] | 0x80;
            bVar4 = FUN_021aaa8c(bVar4,2,1);
            (&DAT_0221d616)[iVar9] = (&DAT_0221d616)[iVar9] & 0xf0 | bVar4 & 0xf
            ;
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
          DAT_0221e564 = 0x14;
          return 2;
        case 0x74:
          if ((((int)((&DAT_0221d2bc)[(uint)DAT_0221e408 * 2] << 0x1f) < 0) &&
              (iVar9 = (uint)DAT_0221e409 * 0x1f8,
              (&DAT_0221d4ba)[iVar9] != 0x01)) &&
             (((((byte)(&DAT_0221d616)[iVar9] & 0x1f) >> 4 == 0 &&
               ((-1 < (char)(&DAT_0221d615)[iVar9] &&
                (((byte)(&DAT_0221d617)[iVar9] & 0x1f) >> 4 == 0)))) &&
              (iVar9 = FUN_02186d10(), iVar9 != 0)))) {
            FUN_021c7dc4(DAT_0221e40a,DAT_0221e409,3);
            FUN_0203589c(DAT_0221e409,0);
            uVar8 = FUN_021e05f4(DAT_0221e40a,DAT_0221e408,DAT_0221e409);
            iVar9 = (uint)DAT_0221e409 * 0x1f8;
            FUN_02035d04(1,2,uVar8,2);
            bVar4 = DAT_0221e409;
            (&DAT_0221d617)[iVar9] = (&DAT_0221d617)[iVar9] | 0x10;
            bVar4 = FUN_021aaa8c(bVar4,1,1);
            (&DAT_0221d618)[iVar9] = (&DAT_0221d618)[iVar9] & 0xf0 | bVar4 & 0xf
            ;
            (&DAT_0221d615)[iVar9] = (&DAT_0221d615)[iVar9] & 0xfd;
            bVar4 = (&DAT_0221d623)[iVar9];
            (&DAT_0221d623)[iVar9] = bVar4 & 0xbf;
            (&DAT_0221d623)[iVar9] = bVar4 & 0x9f;
            (&DAT_0221d62a)[iVar9] = (&DAT_0221d62a)[iVar9] & 0x7f;
            bVar4 = (&DAT_0221d62b)[iVar9];
            (&DAT_0221d62b)[iVar9] = bVar4 & 0xfe;
            (&DAT_0221d62b)[iVar9] = bVar4 & 0xfc;
          }
          DAT_0221e564 = 0x14;
          return 2;
        case 0x75:
          if (((((int)((&DAT_0221d2bc)[(uint)DAT_0221e408 * 2] << 0x1f) < 0) &&
               ((&DAT_0221d4ba)[(uint)DAT_0221e409 * 0x1f8] != 0x01)) &&
              (-2 < ((int)(char)(&DAT_0221d61a)[(uint)DAT_0221e409 * 0x1f8] <<
                    0x18) >> 0x1c)) && (iVar9 = FUN_02186b1c(), iVar9 != 0)) {
            FUN_021c7dc4(DAT_0221e40a,DAT_0221e409,3);
            FUN_0203589c(DAT_0221e409,0);
            uVar10 = (uint)DAT_0221e409;
            iVar14 = uVar10 * 0x1f8;
            iVar9 = ((int)(char)(&DAT_0221d61a)[iVar14] << 0x18) >> 0x1c;
            if (iVar9 == 2) {
              (&DAT_0221d61a)[iVar14] = (&DAT_0221d61a)[iVar14] & 0xf;
              uVar8 = 0x29;
              (&DAT_0221d61b)[iVar14] = (&DAT_0221d61b)[iVar14] & 0xf0;
            }
            else if (iVar9 == -1) {
              if ((uVar10 & 4) == (uint)DAT_0221e402) {
                uVar8 = 0x26;
                FUN_020361e4(0);
              }
              else {
                uVar8 = 0x113;
                FUN_020361e4(0);
              }
              uVar10 = (uint)DAT_0221e409;
              iVar9 = uVar10 * 0x1f8;
              (&DAT_0221d61a)[iVar9] =
                   (&DAT_0221d61a)[iVar9] & 0xf |
                   (byte)((((((int)(char)(&DAT_0221d61a)[iVar9] << 0x18) >> 0x1c
                            ) + -1) * 0x1000000 >> 0x18 & 0xfU) << 4);
              bVar4 = FUN_021aaa8c(uVar10,1,1);
              (&DAT_0221d61b)[(uint)DAT_0221e409 * 0x1f8] =
                   (&DAT_0221d61b)[(uint)DAT_0221e409 * 0x1f8] & 0xf0 |
                   (bVar4 & 0xf) + 1 & 0xf;
            }
            else {
              if ((uVar10 & 4) == (uint)DAT_0221e402) {
                uVar8 = 0x25;
                FUN_020361e4(0);
              }
              else {
                uVar8 = 0x114;
                FUN_020361e4(0);
              }
              uVar10 = (uint)DAT_0221e409;
              iVar9 = uVar10 * 0x1f8;
              (&DAT_0221d61a)[iVar9] =
                   (&DAT_0221d61a)[iVar9] & 0xf |
                   (byte)((((((int)(char)(&DAT_0221d61a)[iVar9] << 0x18) >> 0x1c
                            ) + -2) * 0x1000000 >> 0x18 & 0xfU) << 4);
              bVar4 = FUN_021aaa8c(uVar10,1,1);
              (&DAT_0221d61b)[(uint)DAT_0221e409 * 0x1f8] =
                   (&DAT_0221d61b)[(uint)DAT_0221e409 * 0x1f8] & 0xf0 |
                   (bVar4 & 0xf) + 1 & 0xf;
            }
            FUN_02035d04(1,2,uVar8,2);
          }
          DAT_0221e564 = 0x14;
          return 2;
        case 0x76:
          if ((((int)((&DAT_0221d2bc)[(uint)DAT_0221e408 * 2] << 0x1f) < 0) &&
              (iVar9 = (uint)DAT_0221e409 * 0x1f8,
              (&DAT_0221d4ba)[iVar9] != 0x01)) &&
             ((*(short *)(&DAT_0221d4da + iVar9) != 0 &&
              ((-2 < ((int)(char)(&DAT_0221d61c)[iVar9] << 0x18) >> 0x1c &&
               (iVar9 = FUN_02186b84(), iVar9 != 0)))))) {
            FUN_021c7dc4(DAT_0221e40a,DAT_0221e409,3);
            FUN_0203589c(DAT_0221e409,0);
            uVar10 = (uint)DAT_0221e409;
            iVar9 = ((int)(char)(&DAT_0221d61c)[uVar10 * 0x1f8] << 0x18) >> 0x1c
            ;
            if (iVar9 == 2) {
              uVar8 = 0x37;
              FUN_020361e4(0);
              iVar9 = (uint)DAT_0221e409 * 0x1f8;
              (&DAT_0221d61c)[iVar9] = (&DAT_0221d61c)[iVar9] & 0xf;
              (&DAT_0221d61d)[iVar9] = (&DAT_0221d61d)[iVar9] & 0xf0;
            }
            else if (iVar9 == -1) {
              if ((uVar10 & 4) == (uint)DAT_0221e402) {
                uVar8 = 0x34;
                FUN_020361e4(0);
              }
              else {
                uVar8 = 0x119;
                FUN_020361e4(0);
              }
              uVar10 = (uint)DAT_0221e409;
              iVar9 = uVar10 * 0x1f8;
              (&DAT_0221d61c)[iVar9] =
                   (&DAT_0221d61c)[iVar9] & 0xf |
                   (byte)((((((int)(char)(&DAT_0221d61c)[iVar9] << 0x18) >> 0x1c
                            ) + -1) * 0x1000000 >> 0x18 & 0xfU) << 4);
              bVar4 = FUN_021aaa8c(uVar10,3,3);
              (&DAT_0221d61d)[(uint)DAT_0221e409 * 0x1f8] =
                   (&DAT_0221d61d)[(uint)DAT_0221e409 * 0x1f8] & 0xf0 |
                   (bVar4 & 0xf) + 1 & 0xf;
            }
            else {
              if ((uVar10 & 4) == (uint)DAT_0221e402) {
                uVar8 = 0x33;
                FUN_020361e4(0);
              }
              else {
                uVar8 = 0x11a;
                FUN_020361e4(0);
              }
              uVar10 = (uint)DAT_0221e409;
              iVar9 = uVar10 * 0x1f8;
              (&DAT_0221d61c)[iVar9] =
                   (&DAT_0221d61c)[iVar9] & 0xf |
                   (byte)((((((int)(char)(&DAT_0221d61c)[iVar9] << 0x18) >> 0x1c
                            ) + -2) * 0x1000000 >> 0x18 & 0xfU) << 4);
              bVar4 = FUN_021aaa8c(uVar10,3,3);
              (&DAT_0221d61d)[(uint)DAT_0221e409 * 0x1f8] =
                   (&DAT_0221d61d)[(uint)DAT_0221e409 * 0x1f8] & 0xf0 |
                   (bVar4 & 0xf) + 1 & 0xf;
            }
            FUN_02035d04(1,2,uVar8,2);
            uVar5 = FUN_021a6ae4(((int)(char)(&DAT_0221d61c)
                                             [(uint)DAT_0221e409 * 0x1f8] <<
                                 0x18) >> 0x1c,
                                 *(undefined2 *)
                                  (&DAT_0221d3e0 +
                                  (short)(ushort)DAT_0221e409 * 0xc));
            *(undefined2 *)(&DAT_0221d4da + (uint)DAT_0221e409 * 0x1f8) = uVar5;
          }
          DAT_0221e564 = 0x14;
          return 2;
        case 0x77:
          if (((((int)((&DAT_0221d2bc)[(uint)DAT_0221e408 * 2] << 0x1f) < 0) &&
               (iVar9 = (uint)DAT_0221e409 * 0x1f8,
               (&DAT_0221d4ba)[iVar9] != 0x01)) &&
              (*(short *)(&DAT_0221d4dc + iVar9) != 0)) &&
             ((-2 < ((int)(char)(&DAT_0221d61d)[iVar9] << 0x18) >> 0x1c &&
              (iVar9 = FUN_02186bb8(), iVar9 != 0)))) {
            FUN_021c7dc4(DAT_0221e40a,DAT_0221e409,3);
            FUN_0203589c(DAT_0221e409,0);
            uVar10 = (uint)DAT_0221e409;
            iVar9 = ((int)(char)(&DAT_0221d61d)[uVar10 * 0x1f8] << 0x18) >> 0x1c
            ;
            if (iVar9 == 2) {
              uVar8 = 0x3e;
              FUN_020361e4(0);
              iVar9 = (uint)DAT_0221e409 * 0x1f8;
              (&DAT_0221d61d)[iVar9] = (&DAT_0221d61d)[iVar9] & 0xf;
              (&DAT_0221d61e)[iVar9] = (&DAT_0221d61e)[iVar9] & 0xf0;
            }
            else if (iVar9 == -1) {
              if ((uVar10 & 4) == (uint)DAT_0221e402) {
                uVar8 = 0x3b;
                FUN_020361e4(0);
              }
              else {
                uVar8 = 0x11c;
                FUN_020361e4(0);
              }
              uVar10 = (uint)DAT_0221e409;
              iVar9 = uVar10 * 0x1f8;
              (&DAT_0221d61d)[iVar9] =
                   (&DAT_0221d61d)[iVar9] & 0xf |
                   (byte)((((((int)(char)(&DAT_0221d61d)[iVar9] << 0x18) >> 0x1c
                            ) + -1) * 0x1000000 >> 0x18 & 0xfU) << 4);
              bVar4 = FUN_021aaa8c(uVar10,3,3);
              (&DAT_0221d61e)[(uint)DAT_0221e409 * 0x1f8] =
                   (&DAT_0221d61e)[(uint)DAT_0221e409 * 0x1f8] & 0xf0 |
                   (bVar4 & 0xf) + 1 & 0xf;
            }
            else {
              if ((uVar10 & 4) == (uint)DAT_0221e402) {
                uVar8 = 0x3a;
                FUN_020361e4(0);
              }
              else {
                uVar8 = 0x11d;
                FUN_020361e4(0);
              }
              uVar10 = (uint)DAT_0221e409;
              iVar9 = uVar10 * 0x1f8;
              (&DAT_0221d61d)[iVar9] =
                   (&DAT_0221d61d)[iVar9] & 0xf |
                   (byte)((((((int)(char)(&DAT_0221d61d)[iVar9] << 0x18) >> 0x1c
                            ) + -2) * 0x1000000 >> 0x18 & 0xfU) << 4);
              bVar4 = FUN_021aaa8c(uVar10,3,3);
              (&DAT_0221d61e)[(uint)DAT_0221e409 * 0x1f8] =
                   (&DAT_0221d61e)[(uint)DAT_0221e409 * 0x1f8] & 0xf0 |
                   (bVar4 & 0xf) + 1 & 0xf;
            }
            FUN_02035d04(1,2,uVar8,2);
            uVar5 = FUN_021a6ae4(((int)(char)(&DAT_0221d61d)
                                             [(uint)DAT_0221e409 * 0x1f8] <<
                                 0x18) >> 0x1c,
                                 *(undefined2 *)
                                  (&DAT_0221d3e2 +
                                  (short)(ushort)DAT_0221e409 * 0xc));
            *(undefined2 *)(&DAT_0221d4dc + (uint)DAT_0221e409 * 0x1f8) = uVar5;
          }
          DAT_0221e564 = 0x14;
          return 2;
        case 0x78:
          if ((((int)((&DAT_0221d2bc)[(uint)DAT_0221e408 * 2] << 0x1f) < 0) &&
              ((&DAT_0221d4ba)[(uint)DAT_0221e409 * 0x1f8] != 0x01)) &&
             ((((byte)(&DAT_0221d626)[(uint)DAT_0221e409 * 0x1f8] & 0x1f) >> 4
               == 0 && (iVar9 = FUN_02186ffc(), iVar9 != 0)))) {
            FUN_021c7dc4(DAT_0221e40a,DAT_0221e409,3);
            FUN_0203589c(DAT_0221e409,0);
            uVar8 = FUN_021e05f4(DAT_0221e40a,DAT_0221e408,DAT_0221e409);
            FUN_02035d04(1,2,uVar8,2);
            uVar10 = (uint)DAT_0221e409;
            iVar9 = uVar10 * 0x1f8;
            (&DAT_0221d626)[iVar9] = (&DAT_0221d626)[iVar9] | 0x10;
            bVar4 = FUN_021aaa8c(uVar10,3,3);
            (&DAT_0221d627)[(uint)DAT_0221e409 * 0x1f8] =
                 (&DAT_0221d627)[(uint)DAT_0221e409 * 0x1f8] & 0xf0 |
                 bVar4 & 0xf;
          }
          DAT_0221e564 = 0x14;
          return 2;
        case 0x79:
          if ((((int)((&DAT_0221d2bc)[(uint)DAT_0221e408 * 2] << 0x1f) < 0) &&
              ((&DAT_0221d4ba)[(uint)DAT_0221e409 * 0x1f8] != 0x01)) &&
             ((((byte)(&DAT_0221d625)[(uint)DAT_0221e409 * 0x1f8] & 0x1f) >> 4
               == 0 && (iVar9 = FUN_02186fc8(), iVar9 != 0)))) {
            FUN_021c7dc4(DAT_0221e40a,DAT_0221e409,3);
            FUN_0203589c(DAT_0221e409,0);
            FUN_02036304(DAT_0221e409);
            FUN_020361e4(0,DAT_0221e409);
            uVar8 = FUN_021e05f4(DAT_0221e40a,DAT_0221e408,DAT_0221e409);
            FUN_02035d04(1,2,uVar8,2);
            uVar10 = (uint)DAT_0221e409;
            iVar9 = uVar10 * 0x1f8;
            (&DAT_0221d625)[iVar9] = (&DAT_0221d625)[iVar9] | 0x10;
            bVar4 = FUN_021aaa8c(uVar10,3,3);
            (&DAT_0221d626)[(uint)DAT_0221e409 * 0x1f8] =
                 (&DAT_0221d626)[(uint)DAT_0221e409 * 0x1f8] & 0xf0 |
                 bVar4 & 0xf;
          }
          DAT_0221e564 = 0x14;
          return 2;
        case 0x7a:
          if (((((int)((&DAT_0221d2bc)[(uint)DAT_0221e408 * 2] << 0x1f) < 0) &&
               ((&DAT_0221d4ba)[(uint)DAT_0221e409 * 0x1f8] != 0x01)) &&
              (((byte)(&DAT_0221d618)[(uint)DAT_0221e409 * 0x1f8] & 0x3f) >> 4
               == 0)) && (iVar9 = FUN_02186c10(), iVar9 != 0)) {
            FUN_021c7dc4(DAT_0221e40a,DAT_0221e409,3);
            FUN_0203589c(DAT_0221e409,0);
            uVar8 = FUN_021e05f4(DAT_0221e40a,DAT_0221e408,DAT_0221e409);
            FUN_02035d04(1,2,uVar8,2);
            uVar10 = (uint)DAT_0221e409;
            iVar9 = uVar10 * 0x1f8;
            (&DAT_0221d618)[iVar9] = (&DAT_0221d618)[iVar9] & 0xcf | 0x10;
            bVar4 = FUN_021aaa8c(uVar10,1,1);
            (&DAT_0221d619)[(uint)DAT_0221e409 * 0x1f8] =
                 (&DAT_0221d619)[(uint)DAT_0221e409 * 0x1f8] & 0xf0 |
                 bVar4 & 0xf;
          }
          DAT_0221e564 = 0x14;
          return 2;
        default:
          if (DAT_0221e40a == 0) {
            DAT_0221e564 = 0x14;
            return 2;
          }
        }
      }
      else if (DAT_0221e40a == 0xac) {
        uVar10 = (uint)DAT_0221e402;
        iVar9 = 0;
        uVar12 = DAT_0221e408 & 4;
        bVar19 = uVar12 == uVar10;
        if (bVar19) {
          uVar10 = (uint)DAT_0221e404;
        }
        uVar16 = 0xff;
        if (!bVar19) {
          uVar10 = (uint)DAT_0221e405;
        }
        uVar10 = uVar12 + uVar10;
        if (uVar12 < uVar10) {
          puVar18 = &DAT_0221d438 + uVar12 * 0x1f8;
          puVar13 = &DAT_0221d2bc + uVar12 * 2;
          do {
            cVar1 = puVar18[0x82];
            *(byte *)(puVar13 + 1) = (byte)puVar13[1] & 0xc0 | 6;
            if (cVar1 != 0x01) {
              *puVar13 = *puVar13 & 0xfffffffe | 1;
              FUN_021a9140(uVar12 & 0xff);
              if (uVar16 == 0xff) {
                uVar16 = uVar12 & 0xff;
              }
              iVar9 = iVar9 + 1;
            }
            uVar12 = uVar12 + 1;
            puVar13 = puVar13 + 2;
            puVar18 = puVar18 + 0x1f8;
          } while ((int)uVar12 < (int)uVar10);
        }
        (&DAT_0221e441)[(int)(uint)DAT_0221e408 >> 2] = 8;
        bVar4 = DAT_0221e409;
        DAT_0221e409 = DAT_0221e408;
        FUN_021c7dc4(DAT_0221e40a,DAT_0221e408,3);
        DAT_0221e409 = bVar4;
        FUN_0203589c(uVar16,0);
        if (iVar9 < 2) {
          FUN_020361e4(0,DAT_0221e409);
          FUN_02035d04(1,2,0xb9,2);
        }
        else {
          FUN_020361e4(1,DAT_0221e409);
          FUN_02035d04(1,2,0xba,2);
        }
        DAT_0221e564 = 0x14;
        return 2;
      }
    }
    else if (DAT_0221e40a < 0xde) {
      if ((0xdc < DAT_0221e40a) || (DAT_0221e40a == 0xdc)) {
LAB_021b9714:
        if (((int)((&DAT_0221d2bc)[(uint)DAT_0221e408 * 2] << 0x1f) < 0) &&
           ((&DAT_0221d4ba)[(uint)DAT_0221e409 * 0x1f8] != 0x01)) {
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
        DAT_0221e564 = 0x14;
        return 2;
      }
    }
    else if (DAT_0221e40a == 0xde) goto LAB_021b9714;
    DAT_0221e564 = 0x14;
    return 2;
  case 0x14:
    if ((((-1 < (int)(DAT_0221e460 << 0x1f)) &&
         (-1 < (int)(DAT_0221e460 << 0x1e))) &&
        (-1 < (int)(DAT_0221e460 << 0x1d))) &&
       ((-1 < (int)(DAT_0221e460 << 0x1c) && (-1 < (int)(DAT_0221e460 << 0x1a)))
       )) goto LAB_021b9a34;
    DAT_0221e411 = DAT_0221e455;
    DAT_0221e408 = DAT_0221e44c;
    DAT_0221e410 = DAT_0221e454;
    (&DAT_0221d5d7)[(uint)DAT_0221e44c * 0x1f8] = DAT_0221e456;
    (&DAT_0221d5d8)[(uint)DAT_0221e44c * 0x1f8] = DAT_0221e457;
    iVar9 = (uint)DAT_0221e44d * 0x1f8;
    (&DAT_0221d5d7)[iVar9] = DAT_0221e458;
    bVar4 = DAT_0221e40a;
    DAT_0221e460 = DAT_0221e460 & 0xffffff90;
    (&DAT_0221d5d8)[iVar9] = DAT_0221e459;
    DAT_0221e409 = DAT_0221e44d;
    DAT_0221e40c = DAT_0221e450;
    (&DAT_0221d5d6)[(uint)DAT_0221e44d * 0x1f8] = DAT_0221e45a;
    DAT_0221e44c = 0xff;
    DAT_0221e44d = 0xff;
    DAT_0221e450 = 0;
    DAT_0221e454 = 0;
    DAT_0221e455 = -1;
    DAT_0221e456 = 0xff;
    DAT_0221e457 = 0xff;
    DAT_0221e458 = 0xff;
    DAT_0221e459 = 0xff;
    DAT_0221e45a = 0xff;
    if (0x9d < bVar4) {
      if (0xa6 < bVar4) {
        if (bVar4 < 0xa9) {
          if ((0xa7 < bVar4) || (bVar4 == 0xa7)) goto LAB_021b9a30;
        }
        else if (bVar4 < 0xb0) {
          if (bVar4 == 0xaf) goto LAB_021b9a30;
        }
        else if (bVar4 == 0xb0) goto LAB_021b9a30;
        goto LAB_021b9a34;
      }
      if (bVar4 < 0xa6) {
        if (bVar4 < 0xa2) {
          if ((0xa0 < bVar4) || (bVar4 == 0xa0)) goto LAB_021b9a30;
        }
        else if (bVar4 == 0xa3) goto LAB_021b9a30;
        goto LAB_021b9a34;
      }
      goto LAB_021b9a30;
    }
    if (0x9c < bVar4) goto LAB_021b9a30;
    if (0x53 < bVar4) {
      if (bVar4 < 0x9b) {
        if ((0x99 < bVar4) || (bVar4 == 0x99)) goto LAB_021b9a30;
      }
      else if (bVar4 < 0x9c) {
        if (bVar4 == 0x9b) goto LAB_021b9a30;
      }
      else if (bVar4 == 0x9c) goto LAB_021b9a30;
      goto LAB_021b9a34;
    }
    if (0x52 < bVar4) goto LAB_021b9a30;
    if (0x46 < bVar4) {
      if (bVar4 == 0x52) goto LAB_021b9a30;
      goto LAB_021b9a34;
    }
    break;
  case 0x15:
    goto LAB_021b9a5c;
  case 0x16:
    iVar9 = FUN_021bccec();
    if (iVar9 == 0) {
      DAT_0221e564 = 0x17;
      return 2;
    }
    DAT_0221e564 = 0x18;
    return 2;
  case 0x17:
    if (DAT_0221e412 != 0) {
      DAT_0221e412 = DAT_0221e412 + -1;
      return 2;
    }
    if ((DAT_0221e40c == 0) &&
       (iVar9 = FUN_02036124(DAT_0221e408,DAT_0221e40a), iVar9 == 1)) {
      if (DAT_0221e45b != 0) {
        uVar10 = (uint)DAT_0221e402;
        if ((DAT_0221e409 & 4) == uVar10) {
          bVar4 = DAT_0221e404;
        }
        else {
          bVar4 = DAT_0221e405;
        }
        uVar12 = (DAT_0221e409 & 4) + ((uint)bVar4 - (uint)DAT_0221e45b);
        uVar16 = uVar12 & 0xff;
        if ((int)((&DAT_0221d2bc)[uVar16 * 2] << 0x1e) < 0) {
          switch(DAT_0221e440) {
          case 0:
            break;
          case 1:
            break;
          case 2:
            bVar19 = (uVar12 & 4) == uVar10;
            if (bVar19) {
              uVar10 = (uint)DAT_0221e404;
            }
            uVar12 = uVar12 & 4;
            iVar9 = 0;
            if (!bVar19) {
              uVar10 = (uint)DAT_0221e405;
            }
            uVar15 = 0xff;
            uVar10 = uVar12 + uVar10;
            if (uVar12 < uVar10) {
              puVar18 = &DAT_0221d438 + uVar12 * 0x1f8;
              do {
                if ((puVar18[0x82] == 0x00) &&
                   (iVar9 = iVar9 + 1, uVar15 == 0xff)) {
                  uVar15 = uVar12;
                }
                uVar12 = uVar12 + 1;
                puVar18 = puVar18 + 0x1f8;
              } while ((int)uVar12 < (int)uVar10);
            }
            (&DAT_0221e441)[(int)uVar16 >> 2] =
                 (&DAT_0221e441)[(int)uVar16 >> 2] & 0xdf;
            if (iVar9 < 2) {
              FUN_0203589c(DAT_0221e409,0);
              FUN_02036304(uVar16);
              FUN_02035d04(1,2,0xcb,2);
            }
            else {
              FUN_0203589c(uVar15 & 0xffff,0);
              FUN_02036304(uVar16);
              FUN_02035d04(1,2,0xcc,2);
            }
            FUN_021c39b8(9,DAT_0221e409);
            DAT_0221e45b = 1;
            break;
          case 3:
            break;
          case 4:
            break;
          case 5:
            break;
          case 6:
            break;
          case 7:
            break;
          case 8:
            break;
          case 9:
            break;
          case 10:
            break;
          case 0xb:
            DAT_0221e411 = -1;
          }
          DAT_0221e45b = DAT_0221e45b - 1;
          return 2;
        }
      }
    }
    else {
      switch(DAT_0221e440) {
      case 0:
        break;
      case 1:
        break;
      case 2:
        if (DAT_0221e411 == -1) {
          uVar10 = (uint)DAT_0221e409;
          uVar12 = (uint)DAT_0221e402;
          iVar9 = 0;
          bVar19 = (uVar10 & 4) == uVar12;
          if (bVar19) {
            uVar12 = (uint)DAT_0221e404;
          }
          uVar15 = uVar10 & 4;
          uVar16 = 0xff;
          if (!bVar19) {
            uVar12 = (uint)DAT_0221e405;
          }
          uVar12 = uVar15 + uVar12;
          if (uVar15 < uVar12) {
            puVar18 = &DAT_0221d438 + uVar15 * 0x1f8;
            do {
              if ((puVar18[0x82] == 0x00) && (iVar9 = iVar9 + 1, uVar16 == 0xff)
                 ) {
                uVar16 = uVar15;
              }
              uVar15 = uVar15 + 1;
              puVar18 = puVar18 + 0x1f8;
            } while ((int)uVar15 < (int)uVar12);
          }
          (&DAT_0221e441)[(int)uVar10 >> 2] =
               (&DAT_0221e441)[(int)uVar10 >> 2] & 0xdf;
          if (iVar9 < 2) {
            FUN_0203589c(DAT_0221e409,0);
            FUN_02036304(DAT_0221e409);
            FUN_02035d04(1,2,0xcb,2);
          }
          else {
            FUN_0203589c(uVar16 & 0xffff,0);
            FUN_02036304(DAT_0221e409);
            FUN_02035d04(1,2,0xcc,2);
          }
          FUN_021c39b8(9,DAT_0221e409);
        }
        break;
      case 3:
        break;
      case 4:
        break;
      case 5:
        break;
      case 6:
        break;
      case 7:
        break;
      case 8:
        break;
      case 9:
        break;
      case 10:
        break;
      case 0xb:
        DAT_0221e411 = -1;
      }
    }
    DAT_0221e440 = 0;
    DAT_0221e564 = 0x18;
    return 2;
  case 0x18:
    DAT_0221e564 = 0;
    DAT_0221e57a = 5;
  default:
    goto switchD_021b6080_default;
  }
  switch(bVar4) {
  case 0x29:
    goto LAB_021b9a30;
  case 0x2a:
    break;
  case 0x2b:
    goto LAB_021b9a30;
  case 0x2c:
    break;
  case 0x2d:
    goto LAB_021b9a30;
  case 0x2e:
    break;
  case 0x2f:
    goto LAB_021b9a30;
  case 0x30:
    break;
  case 0x31:
    goto LAB_021b9a30;
  case 0x32:
    break;
  case 0x33:
    goto LAB_021b9a30;
  case 0x34:
    break;
  case 0x35:
    goto LAB_021b9a30;
  case 0x36:
    break;
  case 0x37:
    goto LAB_021b9a30;
  case 0x38:
    break;
  case 0x39:
    goto LAB_021b9a30;
  case 0x3a:
    break;
  case 0x3b:
    goto LAB_021b9a30;
  case 0x3c:
    goto LAB_021b9a30;
  case 0x3d:
    break;
  case 0x3e:
    goto LAB_021b9a30;
  case 0x3f:
    break;
  case 0x40:
    break;
  case 0x41:
    goto LAB_021b9a30;
  case 0x42:
    break;
  case 0x43:
    break;
  case 0x44:
    goto LAB_021b9a30;
  case 0x45:
    break;
  case 0x46:
LAB_021b9a30:
    FUN_021a6540();
    break;
  default:
    if (bVar4 == 0x1e) goto LAB_021b9a30;
  }
LAB_021b9a34:
  if ((DAT_0221e409 & 4) == DAT_0221e402) {
    DAT_0221e45b = DAT_0221e404;
  }
  else {
    DAT_0221e45b = DAT_0221e405;
  }
  DAT_0221e564 = 0x15;
LAB_021b9a5c:
  if (DAT_0221e40a == 0x3f || DAT_0221e40a == 0x9f) {
    iVar9 = FUN_021c84b4();
    if ((((iVar9 != 0) && (DAT_0221d0cc == 0x00)) && (DAT_0221d0ea == 0)) &&
       (iVar9 = FUN_021c9b1c(), iVar9 != 0)) {
      FUN_021c7dc4(DAT_0221e40a,DAT_0221e408,3);
      if ((int)((&DAT_0221d2bc)[(uint)DAT_0221e409 * 2] << 0x1e) < 0) {
        (&DAT_0221d2c2)[(uint)DAT_0221e409 * 4] = 0;
        FUN_02035d04(1,2,0x19,2);
      }
      if (((&DAT_0221d2c0)[(uint)DAT_0221e409 * 8] & 0x3f) != 3) {
        FUN_021c8ed0(DAT_0221e408,
                     (int)(short)(&DAT_0221d2c2)[(uint)DAT_0221e409 * 4],1);
      }
      iVar9 = (uint)DAT_0221e408 * 0x1f8;
      *(short *)(&DAT_0221d4d2 + iVar9) =
           *(short *)(&DAT_0221d4d2 + iVar9) +
           (&DAT_0221d2c2)[(uint)DAT_0221e409 * 4];
      if (*(ushort *)(&DAT_0221d4d4 + iVar9) <
          *(ushort *)(&DAT_0221d4d2 + iVar9)) {
        *(ushort *)(&DAT_0221d4d2 + iVar9) = *(ushort *)(&DAT_0221d4d4 + iVar9);
      }
      DAT_0221e564 = 0x16;
    }
  }
  else {
    DAT_0221e564 = 0x16;
  }
switchD_021b6080_default:
  return 2;
}
