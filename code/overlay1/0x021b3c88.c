#pragma pseudocode raw

undefined4 FUN_021b3c88(void)

{
  byte bVar1;
  bool bVar2;
  char cVar3;
  undefined1 uVar4;
  ushort uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  uint extraout_r1;
  uint extraout_r1_00;
  uint *puVar12;
  uint uVar13;
  undefined4 in_r3;
  int *piVar14;
  uint unaff_r5;
  ushort *puVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  undefined1 *puVar20;
  undefined1 *puVar21;
  int *piVar22;
  int iVar23;
  bool bVar24;
  bool bVar25;
  bool bVar26;
  uint local_d0;
  int local_bc;
  int local_b8;
  uint local_b4;
  undefined4 local_a4;
  undefined1 auStack_88 [4];
  int local_84;
  undefined1 auStack_80 [4];
  int local_7c;
  uint local_78;
  uint local_74;
  uint local_70;
  uint local_6c;
  undefined1 auStack_68 [4];
  int local_64;
  undefined1 auStack_60 [4];
  int local_5c;
  undefined1 auStack_58 [4];
  int local_54;
  uint local_50;
  undefined1 auStack_4c [4];
  int local_48;
  undefined1 auStack_44 [4];
  int local_40;
  undefined1 auStack_3c [4];
  int local_38;
  undefined1 auStack_34 [4];
  int local_30;
  uint local_2c;
  undefined4 uStack_28;
  
  local_a4 = 2;
  uStack_28 = in_r3;
  switch(DAT_0221e566) {
  case 0:
    if ((DAT_0221d0cc != 0x00) && (DAT_0221d0d8 == 0)) {
      return 2;
    }
    goto LAB_021b3d10;
  case 1:
LAB_021b3d10:
    DAT_0221e566 = 2;
    iVar11 = FUN_021a8704(DAT_0221e409);
    if (iVar11 == 0) {
LAB_021b3d8c:
      if ((-1 < (int)(DAT_0221e460 << 0x1b)) &&
         (((((int)(DAT_0221e460 << 0x1f) < 0 ||
            ((int)(DAT_0221e460 << 0x1e) < 0)) ||
           ((int)(DAT_0221e460 << 0x1d) < 0)) ||
          ((int)(DAT_0221e460 << 0x1c) < 0)))) {
        if (DAT_0221d0cc != 0x00) {
          return 2;
        }
        puVar6 = &DAT_0221bb70;
        if (DAT_0221bb70 == 0) {
          puVar6 = (undefined4 *)(uint)DAT_0221bb74;
        }
        if (DAT_0221bb70 == 0 && puVar6 == (undefined4 *)0xd) {
          uVar13 = DAT_0221e409 & 4;
          if (uVar13 == DAT_0221e402) {
            bVar1 = DAT_0221e404;
          }
          else {
            bVar1 = DAT_0221e405;
          }
          uVar17 = uVar13 + bVar1;
          for (; uVar13 < (uVar17 & 0xff); uVar13 = uVar13 + 1 & 0xff) {
            if ((&DAT_0221d4ba)[uVar13 * 0x1f8] == 0x00) {
              FUN_021c72e8(uVar13,1);
            }
          }
        }
        FUN_021c7dc4(DAT_0221e40a,DAT_0221e409);
      }
LAB_021b3e68:
      DAT_0221e566 = 4;
LAB_021b3e74:
      local_2c = FUN_020489b4(DAT_0221e40a);
      if ((local_2c & 0x3fffff) >> 0x15 != 0) {
        FUN_021a7e54(auStack_34,DAT_0221e40a);
        if ((local_30 << 0x1f < 0) &&
           (FUN_021a7e54(auStack_3c,DAT_0221e40a), local_38 << 0x1e < 0)) {
          cVar3 = 0x00;
          uVar13 = DAT_0221e409 & 4;
          if (uVar13 == DAT_0221e402) {
            bVar1 = DAT_0221e404;
          }
          else {
            bVar1 = DAT_0221e405;
          }
          bVar25 = false;
          bVar26 = false;
          uVar17 = uVar13 + bVar1;
          for (; uVar13 < uVar17; uVar13 = uVar13 + 1 & 0xff) {
            iVar11 = uVar13 * 0x1f8;
            if ((&DAT_0221d4ba)[iVar11] == 0x00) {
              if ((((((byte)(&DAT_0221d615)[iVar11] & 0xf) >> 3 == 0) ||
                   (iVar9 = FUN_021a8704(uVar13), iVar9 != 0)) ||
                  (iVar9 = FUN_021a8838(uVar13), iVar9 != 0)) ||
                 ((iVar9 = FUN_021a88a0(uVar13), iVar9 != 0 ||
                  (iVar9 = FUN_021a892c(uVar13), iVar9 != 0)))) {
                cVar3 = cVar3 + 0x01;
              }
              else {
                if (((byte)(&DAT_0221d615)[iVar11] & 0x1f) >> 4 == 0) {
                  if (DAT_0221d0cc == 0x00) {
                    FUN_021c7dc4(0xb3,uVar13,3);
                    FUN_021c39b8(6,uVar13);
                    FUN_02043d40(0,4,DAT_0221e40a,0x10);
                    if ((DAT_0221e409 & 4) == DAT_0221e402) {
                      FUN_020361e4(0);
                      FUN_02067994(DAT_0221e40a);
                      FUN_02035d04(1,2,0xce,2);
                    }
                    else {
                      FUN_020361e4(0);
                      FUN_02035d04(1,2,0xcf,2);
                    }
                    FUN_0203589c(uVar13,0);
                    bVar25 = true;
                    (&DAT_0221d615)[iVar11] = (&DAT_0221d615)[iVar11] | 0x10;
                  }
                  else {
                    bVar26 = true;
                  }
                  break;
                }
                (&DAT_0221d2bc)[uVar13 * 2] =
                     (&DAT_0221d2bc)[uVar13 * 2] & 0xfffffffd;
              }
            }
          }
          bVar2 = bVar26;
          if (!bVar26) {
            bVar2 = bVar25;
          }
          if (bVar26 || bVar2) {
            return 2;
          }
          if (cVar3 == 0x00) {
            (&DAT_0221d615)[(uint)DAT_0221e408 * 0x1f8] =
                 (&DAT_0221d615)[(uint)DAT_0221e408 * 0x1f8] & 0xfb;
            DAT_0221e562 = 0;
            DAT_0221e566 = 0x10;
            return 2;
          }
        }
        else if ((((((byte)(&DAT_0221d615)[(uint)DAT_0221e409 * 0x1f8] & 0xf) >>
                    3 != 0) &&
                  ((iVar11 = FUN_021a8704(), iVar11 == 0 &&
                   (iVar11 = FUN_021a8838(DAT_0221e409), iVar11 == 0)))) &&
                 (iVar11 = FUN_021a88a0(DAT_0221e409), iVar11 == 0)) &&
                (iVar11 = FUN_021a892c(DAT_0221e409), bVar1 = DAT_0221e409,
                iVar11 == 0)) {
          if (DAT_0221d0cc != 0x00) {
            return 2;
          }
          (&DAT_0221d615)[(uint)DAT_0221e408 * 0x1f8] =
               (&DAT_0221d615)[(uint)DAT_0221e408 * 0x1f8] & 0xfb;
          FUN_021c7dc4(0xb3,bVar1,3);
          FUN_0203589c(DAT_0221e409,0);
          FUN_02043d40(0,4,DAT_0221e40a,0x10);
          if ((DAT_0221e409 & 4) == DAT_0221e402) {
            FUN_020361e4(0);
            FUN_02067994(DAT_0221e40a);
            FUN_02035d04(1,2,0xce,2);
          }
          else {
            FUN_020361e4(0);
            FUN_02035d04(1,2,0xcf,2);
          }
          uVar17 = (uint)DAT_0221e409;
          uVar13 = (&DAT_0221d2bc)[uVar17 * 2];
          (&DAT_0221d615)[uVar17 * 0x1f8] =
               (&DAT_0221d615)[uVar17 * 0x1f8] | 0x10;
          (&DAT_0221d2bc)[uVar17 * 2] = uVar13 & 0xfffffffd;
          DAT_0221e566 = 0x10;
          DAT_0221e562 = 0;
          FUN_02186a60();
          FUN_021a7e54(auStack_44,DAT_0221e40a);
          if (-1 < local_40 << 0x1f) {
            return 2;
          }
          FUN_021a7e54(auStack_4c,DAT_0221e40a);
          if (local_48 << 0x1e < 0) {
            return 2;
          }
          FUN_021a6540();
          return 2;
        }
      }
      local_50 = FUN_020489b4(DAT_0221e40a);
      if ((local_50 & 0xfff) >> 0xb != 0) {
        FUN_021a7e54(auStack_58,DAT_0221e40a);
        if ((local_54 << 0x1f < 0) &&
           (FUN_021a7e54(auStack_60,DAT_0221e40a), local_5c << 0x1e < 0)) {
          uVar17 = (uint)DAT_0221e402;
          bVar26 = false;
          uVar13 = DAT_0221e409 & 4;
          bVar25 = uVar13 == uVar17;
          if (bVar25) {
            uVar17 = (uint)DAT_0221e404;
          }
          cVar3 = 0x00;
          if (!bVar25) {
            uVar17 = (uint)DAT_0221e405;
          }
          bVar25 = false;
          uVar17 = uVar13 + uVar17;
          for (; uVar13 < uVar17; uVar13 = uVar13 + 1 & 0xff) {
            iVar11 = uVar13 * 0x1f8;
            if ((&DAT_0221d4ba)[iVar11] == 0x00) {
              if (((((byte)(&DAT_0221d622)[iVar11] & 0x1f) >> 4 == 0) ||
                  (iVar9 = FUN_021a8704(uVar13), iVar9 != 0)) ||
                 ((iVar9 = FUN_021a8838(uVar13), iVar9 != 0 ||
                  (((iVar9 = FUN_021a88a0(uVar13), iVar9 != 0 ||
                    (iVar9 = FUN_021a892c(uVar13), iVar9 != 0)) ||
                   (((byte)(&DAT_0221d615)[iVar11] & 0x1f) >> 4 != 0)))))) {
                cVar3 = cVar3 + 0x01;
              }
              else if (((byte)(&DAT_0221d623)[iVar11] & 0x1f) >> 4 == 0) {
                if (DAT_0221d0cc == 0x00) {
                  FUN_0203589c(uVar13,0);
                  (&DAT_0221d2bc)[uVar13 * 2] =
                       (&DAT_0221d2bc)[uVar13 * 2] & 0xfffffffd;
                  FUN_021c7dc4(0x45,uVar13,3);
                  FUN_021c39b8(6,uVar13);
                  bVar26 = true;
                  (&DAT_0221d623)[iVar11] = (&DAT_0221d623)[iVar11] | 0x10;
                }
                else {
                  bVar25 = true;
                }
                break;
              }
            }
          }
          if (bVar25 || bVar26) {
            return 2;
          }
          if (cVar3 == 0x00) {
            if (DAT_0221d0cc != 0x00) {
              return 2;
            }
            (&DAT_0221d615)[(uint)DAT_0221e408 * 0x1f8] =
                 (&DAT_0221d615)[(uint)DAT_0221e408 * 0x1f8] & 0xfb;
            FUN_02035d04(1,2,0x5b,2);
            puVar6 = &DAT_0221bb70;
            if (DAT_0221bb70 == 0) {
              puVar6 = (undefined4 *)(uint)DAT_0221bb74;
            }
            DAT_0221e566 = 0x10;
            DAT_0221e562 = 0;
            if (DAT_0221bb70 == 0 && puVar6 == (undefined4 *)0xd) {
              uVar13 = DAT_0221e409 & 4;
              if (uVar13 == DAT_0221e402) {
                bVar1 = DAT_0221e404;
              }
              else {
                bVar1 = DAT_0221e405;
              }
              uVar17 = uVar13 + bVar1;
              for (; uVar13 < (uVar17 & 0xff); uVar13 = uVar13 + 1 & 0xff) {
                if ((&DAT_0221d4ba)[uVar13 * 0x1f8] == 0x00) {
                  FUN_021c72e8(uVar13,1);
                }
              }
            }
            FUN_021c39b8(9,DAT_0221e409);
            return 2;
          }
        }
        else if (((((byte)(&DAT_0221d622)[(uint)DAT_0221e409 * 0x1f8] & 0x1f) >>
                   4 != 0) &&
                 (((iVar11 = FUN_021a8704(), iVar11 == 0 &&
                   (iVar11 = FUN_021a8838(DAT_0221e409), iVar11 == 0)) &&
                  (iVar11 = FUN_021a88a0(DAT_0221e409), iVar11 == 0)))) &&
                (iVar11 = FUN_021a892c(DAT_0221e409), iVar11 == 0)) {
          iVar11 = (uint)DAT_0221e409 * 0x1f8;
          if ((((byte)(&DAT_0221d623)[iVar11] & 0x1f) >> 4 == 0) &&
             (((byte)(&DAT_0221d615)[iVar11] & 0x1f) >> 4 == 0)) {
            if (DAT_0221d0cc != 0x00) {
              return 2;
            }
            FUN_021c7dc4(0x45,(uint)DAT_0221e409,3);
            uVar13 = (uint)DAT_0221e409;
            iVar11 = uVar13 * 0x1f8;
            uVar17 = (uint)DAT_0221e408;
            (&DAT_0221d623)[iVar11] = (&DAT_0221d623)[iVar11] | 0x10;
            (&DAT_0221d615)[uVar17 * 0x1f8] =
                 (&DAT_0221d615)[uVar17 * 0x1f8] & 0xfb;
            FUN_0203589c(uVar13,0);
            FUN_02035d04(1,2,0x5b,2);
            puVar6 = &DAT_0221bb70;
            DAT_0221e566 = 0x10;
            if (DAT_0221bb70 == 0) {
              puVar6 = (undefined4 *)(uint)DAT_0221bb74;
            }
            DAT_0221e562 = 0;
            if (DAT_0221bb70 == 0 && puVar6 == (undefined4 *)0xd) {
              uVar13 = DAT_0221e409 & 4;
              if (uVar13 == DAT_0221e402) {
                bVar1 = DAT_0221e404;
              }
              else {
                bVar1 = DAT_0221e405;
              }
              uVar17 = uVar13 + bVar1;
              for (; uVar13 < (uVar17 & 0xff); uVar13 = uVar13 + 1 & 0xff) {
                if ((&DAT_0221d4ba)[uVar13 * 0x1f8] == 0x00) {
                  FUN_021c72e8(uVar13,1);
                }
              }
            }
            FUN_021c39b8(6,DAT_0221e409);
            FUN_021a7e54(auStack_68,DAT_0221e40a);
            if (local_64 << 0x1f < 0) {
              FUN_021a6540();
              return 2;
            }
            return 2;
          }
        }
      }
      local_6c = FUN_020489b4(DAT_0221e40a);
      if (((((local_6c & 0x1ff) >> 8 == 0) ||
           (((byte)(&DAT_0221d618)[(uint)DAT_0221e408 * 0x1f8] & 0x3f) >> 4 == 0
           )) || ((DAT_0221e40a == 0 &&
                  (iVar11 = FUN_020394c4((&DAT_0221d514)
                                         [(uint)DAT_0221e408 * 0x1f8]),
                  *(char *)(iVar11 + 8) == 0x04)))) ||
         (uVar13 = FUN_02035830(), 4 < (uVar13 & 7))) {
        local_70 = FUN_020489b4(DAT_0221e40a);
        if (((((local_70 & 0x3ff) >> 9 != 0) &&
             (iVar11 = (uint)DAT_0221e409 * 0x1f8,
             -1 < (char)(&DAT_0221d615)[iVar11])) &&
            ((((byte)(&DAT_0221d616)[iVar11] & 0x1f) >> 4 == 0 &&
             (((byte)(&DAT_0221d617)[iVar11] & 0x1f) >> 4 == 0)))) &&
           (((DAT_0221e40a != 0 ||
             (iVar11 = FUN_020394c4((&DAT_0221d514)[(uint)DAT_0221e408 * 0x1f8])
             , *(char *)(iVar11 + 8) != 0x04)) &&
            (iVar11 = (uint)DAT_0221e408 * 0x1f8,
            ((byte)(&DAT_0221d615)[iVar11] & 7) >> 2 == 0)))) {
          iVar23 = (uint)DAT_0221e409 * 0x1f8;
          iVar9 = (uint)*(ushort *)(&DAT_0221d4da + iVar23) -
                  (uint)*(ushort *)(&DAT_0221d4da + iVar11);
          if (iVar9 < 0x32) {
            uVar10 = 0x50;
          }
          else if (iVar9 < 100) {
            uVar10 = 0x40;
          }
          else if (iVar9 < 0x96) {
            uVar10 = 0x30;
          }
          else if (iVar9 < 200) {
            uVar10 = 0x20;
          }
          else if (iVar9 < 300) {
            uVar10 = 0x10;
          }
          else if (iVar9 < 500) {
            uVar10 = 8;
          }
          else {
            uVar10 = 4;
          }
          bVar26 = ((byte)(&DAT_0221d624)[iVar23] & 0x7f) >> 6 != 0;
          if (bVar26) {
            uVar10 = 2;
          }
          uVar13 = 1;
          if (((!bVar26) && (((&DAT_0221d4f7)[iVar23] & 1) != 0)) &&
             (((byte)(&DAT_0221d4f7)[iVar11] & 0x7f) >> 6 == 0)) {
            uVar13 = 2;
          }
          uVar7 = FUN_02035830();
          FUN_020275f4(uVar7,uVar10);
          if (extraout_r1 < uVar13) {
            uVar13 = (uint)DAT_0221e409;
            uVar17 = (&DAT_0221d2bc)[uVar13 * 2];
            (&DAT_0221d615)[(uint)DAT_0221e408 * 0x1f8] =
                 (&DAT_0221d615)[(uint)DAT_0221e408 * 0x1f8] & 0xfb;
            (&DAT_0221d2bc)[uVar13 * 2] = uVar17 & 0xfffffffd;
            FUN_0203589c(uVar13,0);
            FUN_020361e4(0,DAT_0221e409);
            FUN_02035d04(1,2,4,2);
            DAT_0221e460 = DAT_0221e460 | 0x40;
            FUN_02042550(0x8b);
            DAT_0221e562 = 0;
            DAT_0221e566 = 0x10;
            return 2;
          }
        }
        DAT_0221e566 = 5;
LAB_021b4a10:
        local_74 = FUN_020489b4(DAT_0221e40a);
        if ((local_74 & 0x3f) >> 5 == 0) {
          if (DAT_0221e40a == 0x69) {
            iVar11 = (uint)DAT_0221e408 * 0x1f8;
            bVar1 = (&DAT_0221d615)[iVar11];
            if ((bVar1 & 7) >> 2 != 0) {
              if ((DAT_0221e408 & 4) == (uint)DAT_0221e402) {
                (&DAT_0221d615)[iVar11] = bVar1 | 4;
                DAT_0221e424 = 1;
                DAT_0221e426 = 2;
                DAT_0221e428 = 2;
                FUN_02042550(0x86);
              }
              else {
                (&DAT_0221d615)[iVar11] = bVar1 | 4;
                DAT_0221e424 = 1;
                DAT_0221e426 = 2;
                DAT_0221e428 = 3;
                FUN_02036304();
                FUN_02042550(0x89);
              }
              FUN_0203589c(DAT_0221e408,0);
              uVar13 = (uint)(byte)(&DAT_0221e508)[(int)(uint)DAT_0221e408 >> 2]
              ;
              bVar26 = uVar13 == 2;
              uVar17 = extraout_r1_00;
              if (bVar26) {
                uVar17 = (uint)DAT_0221e409;
                uVar13 = (uint)(byte)(&DAT_0221e50a)
                                     [(int)(uint)DAT_0221e408 >> 2];
              }
              if (!bVar26 || uVar17 != uVar13) {
                FUN_02035d04(DAT_0221e424 & 0xff,DAT_0221e426 & 0xff,
                             DAT_0221e428,2);
              }
            }
          }
        }
        else if (((((int)(char)(&DAT_0221d61a)[(uint)DAT_0221e408 * 0x1f8] <<
                   0x18) >> 0x1c < 1) ||
                 (local_78 = FUN_020489b4(DAT_0221e40a),
                 (local_78 & 0x7ff) >> 10 == 0)) &&
                (((byte)(&DAT_0221d615)[(uint)DAT_0221e408 * 0x1f8] & 7) >> 2 !=
                 0)) {
          FUN_0203589c((uint)DAT_0221e408,0);
          FUN_02035d04(DAT_0221e424 & 0xff,DAT_0221e426 & 0xff,DAT_0221e428,2);
          if ((DAT_0221e408 & 4) == DAT_0221e402) {
            FUN_02042550(0x86);
          }
          else {
            FUN_02042550(0x89);
          }
        }
LAB_021b4bb8:
        DAT_0221e566 = 7;
        FUN_02188b9c();
      }
      else {
        uVar13 = (uint)DAT_0221e408;
        if ((uVar13 & 4) == (uint)DAT_0221e403) {
          uVar17 = (uint)DAT_0221e409;
          uVar16 = (&DAT_0221d2bc)[uVar17 * 2];
          (&DAT_0221d615)[uVar13 * 0x1f8] =
               (&DAT_0221d615)[uVar13 * 0x1f8] & 0xfb;
          (&DAT_0221d2bc)[uVar17 * 2] = uVar16 & 0xfffffffd;
          FUN_0203589c(uVar17,0);
          FUN_020361e4(0,DAT_0221e409);
          FUN_02035d04(1,2,9,2);
          DAT_0221e460 = DAT_0221e460 | 0x40;
          FUN_02042550(0x99);
          DAT_0221e57a = 4;
          DAT_0221e566 = 0;
        }
        else {
          uVar17 = (uint)DAT_0221e409;
          uVar16 = (&DAT_0221d2bc)[uVar17 * 2];
          (&DAT_0221d615)[uVar13 * 0x1f8] =
               (&DAT_0221d615)[uVar13 * 0x1f8] & 0xfb;
          (&DAT_0221d2bc)[uVar17 * 2] = uVar16 & 0xfffffffd;
          FUN_0203589c(uVar17,0);
          FUN_020361e4(0,DAT_0221e409);
          FUN_02035d04(1,2,0xb,2);
          DAT_0221e460 = DAT_0221e460 | 0x40;
          FUN_02042550(0x99);
          DAT_0221e57a = 4;
          DAT_0221e566 = 0;
        }
      }
    }
    else {
      FUN_0203589c((&DAT_0221e446)[((int)(uint)DAT_0221e409 >> 2) * 2],0);
      FUN_02043d40(0,4,DAT_0221e40a,0x10);
      FUN_02036304((&DAT_0221e446)[((int)(uint)DAT_0221e409 >> 2) * 2]);
      FUN_02067994(DAT_0221e40a);
      FUN_02035d04(1,2,0x13d,2);
    }
    break;
  case 2:
    goto LAB_021b3d8c;
  case 3:
    goto LAB_021b3e68;
  case 4:
    goto LAB_021b3e74;
  case 5:
    goto LAB_021b4a10;
  case 6:
    goto LAB_021b4bb8;
  case 7:
    if (DAT_0221d0cc != 0x00) {
      return 2;
    }
    FUN_021a7e54(auStack_80,DAT_0221e40a);
    if ((local_7c << 0x1f < 0) &&
       (FUN_021a7e54(auStack_88,DAT_0221e40a), local_84 << 0x1e < 0)) {
      uVar13 = DAT_0221e409 & 4;
      if (uVar13 == DAT_0221e402) {
        bVar1 = DAT_0221e404;
      }
      else {
        bVar1 = DAT_0221e405;
      }
      uVar17 = uVar13 + bVar1;
      for (; uVar13 < uVar17; uVar13 = uVar13 + 1 & 0xff) {
        iVar11 = FUN_021bdca4(uVar13);
        if (iVar11 != 0) {
          puVar12 = &DAT_0221d2bc + uVar13 * 2;
          if ((&DAT_0221d2c2)[uVar13 * 4] == 0) {
            DAT_0221e460 = DAT_0221e460 | 0x40;
            *puVar12 = *puVar12 & 0xfffffffe;
          }
          else {
            *puVar12 = *puVar12 & 0xfffffffe | 1;
          }
        }
      }
    }
    else {
      iVar11 = FUN_021bdca4(DAT_0221e409);
      if (iVar11 != 0) {
        uVar13 = (uint)DAT_0221e409;
        if ((&DAT_0221d2c2)[uVar13 * 4] == 0) {
          DAT_0221e460 = DAT_0221e460 | 0x40;
          (&DAT_0221d2bc)[uVar13 * 2] = (&DAT_0221d2bc)[uVar13 * 2] & 0xfffffffe
          ;
        }
        else {
          (&DAT_0221d2bc)[uVar13 * 2] =
               (&DAT_0221d2bc)[uVar13 * 2] & 0xfffffffe | 1;
        }
      }
    }
    DAT_0221e566 = 8;
    goto LAB_021b4d30;
  case 8:
LAB_021b4d30:
    uVar17 = (uint)DAT_0221e409;
    uVar13 = (uint)DAT_0221e402;
    iVar11 = 0;
    bVar26 = (uVar17 & 4) == uVar13;
    if (bVar26) {
      uVar13 = (uint)DAT_0221e404;
    }
    uVar16 = uVar17 & 4;
    bVar25 = false;
    if (!bVar26) {
      uVar13 = (uint)DAT_0221e405;
    }
    uVar13 = uVar16 + uVar13;
    if (uVar16 < uVar13) {
      piVar14 = &DAT_0221d2bc + uVar16 * 2;
      do {
        if (((*piVar14 << 0x1f < 0) && (-1 < *piVar14 << 0x1e)) &&
           ((*(byte *)(piVar14 + 1) & 0x3f) != 5)) {
          bVar25 = true;
        }
        if ((-1 < *piVar14 << 0x1e) && ((*(byte *)(piVar14 + 1) & 0x3f) != 5)) {
          iVar11 = iVar11 + 1;
        }
        uVar16 = uVar16 + 1;
        piVar14 = piVar14 + 2;
      } while ((int)uVar16 < (int)uVar13);
    }
    if (bVar25) {
      FUN_021c7dc4(DAT_0221e40a,uVar17,1);
    }
    else if (iVar11 != 0) {
      FUN_021c7dc4(DAT_0221e40a,uVar17,2);
    }
    DAT_0221e566 = 9;
    break;
  case 9:
    DAT_0221e566 = 10;
    goto LAB_021b4e14;
  case 10:
LAB_021b4e14:
    uVar13 = DAT_0221e409 & 4;
    if (uVar13 == DAT_0221e402) {
      unaff_r5 = (uint)DAT_0221e404;
    }
    local_b4 = 0;
    if (uVar13 != DAT_0221e402) {
      unaff_r5 = (uint)DAT_0221e405;
    }
    local_b8 = 0;
    local_bc = 0;
    bVar25 = false;
    bVar26 = false;
    DAT_0221e534 = 0;
    iVar23 = uVar13 + unaff_r5;
    iVar9 = FUN_02036124(DAT_0221e408,DAT_0221e40a);
    iVar11 = iVar9;
    if (iVar9 == 1) {
      iVar11 = DAT_0221e40c;
    }
    if (iVar9 != 1 || iVar11 != 0) {
      if ((((&DAT_0221d2c0)[(uint)DAT_0221e409 * 8] & 0x3f) != 5) &&
         (iVar11 = FUN_021a66c4(DAT_0221e40a,DAT_0221e408), iVar11 == 0)) {
        local_b4 = (uint)(short)(&DAT_0221d2c2)[(uint)DAT_0221e409 * 4];
        uVar13 = local_b4;
        if ((&DAT_0221e508)[(int)(uint)DAT_0221e408 >> 2] == 0x02) {
          uVar13 = (uint)(byte)(&DAT_0221e50a)[(int)(uint)DAT_0221e408 >> 2];
        }
        if ((&DAT_0221e508)[(int)(uint)DAT_0221e408 >> 2] != 0x02 ||
            DAT_0221e409 != uVar13) {
          iVar11 = FUN_021a8704();
          uVar13 = (uint)DAT_0221e409;
          if (iVar11 == 0) {
            if (((&DAT_0221d2c0)[uVar13 * 8] & 0x3f) != 3) {
              uVar10 = FUN_021a64f0(uVar13);
              FUN_021c8ed0(uVar13,(int)(short)(&DAT_0221d2c2)[uVar13 * 4],uVar10
                          );
            }
          }
          else if (((&DAT_0221d2c0)[uVar13 * 8] & 0x3f) != 3) {
            uVar10 = FUN_021a64f0(uVar13);
            FUN_021c8ed0((&DAT_0221e446)[((int)uVar13 >> 2) * 2],
                         (int)(short)(&DAT_0221d2c2)[uVar13 * 4],uVar10);
          }
        }
        iVar11 = FUN_021a8704(DAT_0221e409);
        if (iVar11 == 0) {
          FUN_0203589c(DAT_0221e409,0);
        }
        else {
          if (DAT_0221e428 == 6) {
            DAT_0221e428 = 0x10;
            FUN_020361e4(1,(&DAT_0221e446)[((int)(uint)DAT_0221e409 >> 2) * 2]);
          }
          if (DAT_0221e428 == 8) {
            DAT_0221e428 = 0x11;
            FUN_020361e4(1,(&DAT_0221e446)[((int)(uint)DAT_0221e409 >> 2) * 2]);
          }
          if (DAT_0221e42e == 10) {
            DAT_0221e42e = 9;
            FUN_020361e4(0,(&DAT_0221e446)[((int)(uint)DAT_0221e409 >> 2) * 2]);
          }
          if (DAT_0221e42e == 0xc) {
            DAT_0221e42e = 0xb;
            FUN_020361e4(0,(&DAT_0221e446)[((int)(uint)DAT_0221e409 >> 2) * 2]);
          }
          FUN_0203589c((&DAT_0221e446)[((int)(uint)DAT_0221e409 >> 2) * 2],0);
        }
        uVar17 = (uint)DAT_0221e409;
        bVar25 = (int)((&DAT_0221d2bc)[uVar17 * 2] << 0x1f) < 0;
        local_b8 = 1;
        uVar13 = (uint)(byte)(&DAT_0221e508)[(int)(uint)DAT_0221e408 >> 2];
        bVar26 = uVar13 == 2;
        if (bVar26) {
          uVar13 = (uint)(byte)(&DAT_0221e50a)[(int)(uint)DAT_0221e408 >> 2];
        }
        if (bVar26 && uVar17 == uVar13) {
          uVar13 = FUN_021a81ac((&DAT_0221d2c2)[uVar17 * 4]);
          if (uVar13 < 3000) {
            if (uVar13 < 600) {
              if (uVar13 == 0) {
                DAT_0221e428 = 0x1bf;
                DAT_0221e42e = 0x1bf;
                FUN_020361e4(0,(&DAT_0221e50a)[(int)(uint)DAT_0221e408 >> 2]);
              }
              else {
                DAT_0221e428 = 0x1be;
                DAT_0221e42e = 0x1be;
                FUN_020361e4(0,(&DAT_0221e50a)[(int)(uint)DAT_0221e408 >> 2]);
              }
            }
            else {
              DAT_0221e428 = 0x1bd;
              DAT_0221e42e = 0x1bd;
              FUN_020361e4(0,(&DAT_0221e50a)[(int)(uint)DAT_0221e408 >> 2]);
            }
          }
          else {
            DAT_0221e428 = 0x1bc;
            DAT_0221e42e = 0x1bc;
            FUN_020361e4(0,(&DAT_0221e50a)[(int)(uint)DAT_0221e408 >> 2]);
          }
          FUN_021a849c((uint)DAT_0221e409,
                       (&DAT_0221d2c2)[(uint)DAT_0221e409 * 4]);
          DAT_0221e534 = 1;
        }
      }
    }
    else {
      bVar2 = false;
      uVar13 = DAT_0221e409 & 4;
      if ((int)uVar13 < iVar23) {
        puVar21 = &DAT_0221d438 + uVar13 * 0x1f8;
        piVar14 = &DAT_0221d2bc + uVar13 * 2;
        do {
          if (puVar21[0x82] == 0x00) {
            if ((*(byte *)(piVar14 + 1) & 0x3f) == 5) {
              bVar2 = true;
            }
            else {
              iVar11 = FUN_021a66c4(DAT_0221e40a,DAT_0221e408,uVar13 & 0xff);
              if (iVar11 == 0) {
                local_b4 = local_b4 + (int)(short)(&DAT_0221d2c2)[uVar13 * 4];
                uVar17 = local_b4;
                if ((&DAT_0221e508)[(int)(uint)DAT_0221e408 >> 2] == 0x02) {
                  uVar17 = (uint)(byte)(&DAT_0221e50a)
                                       [(int)(uint)DAT_0221e408 >> 2];
                }
                if ((&DAT_0221e508)[(int)(uint)DAT_0221e408 >> 2] != 0x02 ||
                    uVar13 != uVar17) {
                  iVar11 = FUN_021a8704(DAT_0221e409);
                  if (iVar11 == 0) {
                    if (((((byte)puVar21[0x1dd] & 0xf) >> 3 == 0) ||
                        (((byte)puVar21[0x1dd] & 0x1f) >> 4 == 0)) &&
                       ((*(byte *)(piVar14 + 1) & 0x3f) != 3)) {
                      uVar10 = FUN_021a64f0(uVar13 & 0xff);
                      FUN_021c8ed0(uVar13 & 0xffff,
                                   (int)(short)(&DAT_0221d2c2)[uVar13 * 4],
                                   uVar10);
                    }
                  }
                  else if ((*(byte *)(piVar14 + 1) & 0x3f) != 3) {
                    uVar10 = FUN_021a64f0(uVar13 & 0xff);
                    FUN_021c8ed0((&DAT_0221e446)
                                 [((int)(uint)DAT_0221e409 >> 2) * 2],
                                 (int)(short)(&DAT_0221d2c2)[uVar13 * 4],uVar10)
                    ;
                  }
                }
                if (!bVar26) {
                  iVar11 = FUN_021a8704(DAT_0221e409);
                  if (iVar11 == 0) {
                    if (0xa9 < DAT_0221e40a) {
                      if (DAT_0221e40a < 0xac) {
                        if (DAT_0221e40a == 0xab) goto LAB_021b51a4;
                      }
                      else if (DAT_0221e40a == 0xf5) goto LAB_021b50ec;
                      goto LAB_021b51e8;
                    }
                    if (DAT_0221e40a < 0xa9) {
                      if (DAT_0221e40a < 0x25) {
                        if ((0x22 < DAT_0221e40a) &&
                           (DAT_0221e40a == 0x23 || DAT_0221e40a == 0x24)) {
LAB_021b50ec:
                          uVar17 = DAT_0221e409 & 4;
                          if ((int)uVar17 < iVar23) {
                            puVar20 = &DAT_0221d438 + uVar17 * 0x1f8;
                            piVar22 = &DAT_0221d2bc + uVar17 * 2;
                            do {
                              if ((((puVar20[0x82] == 0x00) &&
                                   ((*(byte *)(piVar22 + 1) & 0x3f) != 5)) &&
                                  (iVar11 = FUN_021a66c4(DAT_0221e40a,
                                                         DAT_0221e408,
                                                         uVar17 & 0xff),
                                  iVar11 == 0)) && (*piVar22 << 0x1f < 0)) {
                                FUN_0203589c(uVar17 & 0xffff,0);
                                bVar26 = true;
                                if (bVar2) {
                                  FUN_020361e4(0,uVar17);
                                }
                                break;
                              }
                              puVar20 = puVar20 + 0x1f8;
                              piVar22 = piVar22 + 2;
                              uVar17 = uVar17 + 1;
                            } while ((int)uVar17 < iVar23);
                          }
                          goto LAB_021b5234;
                        }
                      }
                      else if (DAT_0221e40a == 0xa4) goto LAB_021b50ec;
LAB_021b51e8:
                      if ((((byte)puVar21[0x1dd] & 0xf) >> 3 == 0) ||
                         (((byte)puVar21[0x1dd] & 0x1f) >> 4 == 0)) {
                        FUN_0203589c(uVar13 & 0xffff,0);
                        bVar26 = true;
                        if (bVar2) {
                          FUN_020361e4(0,uVar13);
                        }
                      }
                    }
                    else {
LAB_021b51a4:
                      if (*piVar14 << 0x1f < 0) {
                        FUN_0203589c(uVar13 & 0xffff,0);
                        bVar26 = true;
                        if (bVar2) {
                          FUN_020361e4(0,uVar13);
                        }
                      }
                    }
                  }
                  else {
                    if (DAT_0221e428 == 6) {
                      DAT_0221e428 = 0x10;
                      FUN_020361e4(1,(&DAT_0221e446)
                                     [((int)(uint)DAT_0221e409 >> 2) * 2]);
                    }
                    if (DAT_0221e428 == 8) {
                      DAT_0221e428 = 0x11;
                      FUN_020361e4(1,(&DAT_0221e446)
                                     [((int)(uint)DAT_0221e409 >> 2) * 2]);
                    }
                    if (DAT_0221e42e == 10) {
                      DAT_0221e42e = 9;
                      FUN_020361e4(0,(&DAT_0221e446)
                                     [((int)(uint)DAT_0221e409 >> 2) * 2]);
                    }
                    if (DAT_0221e42e == 0xc) {
                      DAT_0221e42e = 0xb;
                      FUN_020361e4(0,(&DAT_0221e446)
                                     [((int)(uint)DAT_0221e409 >> 2) * 2]);
                    }
                    FUN_0203589c((&DAT_0221e446)
                                 [((int)(uint)DAT_0221e409 >> 2) * 2],0);
                    bVar26 = true;
                  }
                }
LAB_021b5234:
                if (*piVar14 << 0x1f < 0) {
                  bVar25 = true;
                }
                if (((((byte)puVar21[0x1dd] & 0xf) >> 3 == 0) ||
                    (((byte)puVar21[0x1dd] & 0x1f) >> 4 == 0)) &&
                   (local_b8 = local_b8 + 1, (&DAT_0221d2c2)[uVar13 * 4] != 0))
                {
                  local_bc = local_bc + 1;
                }
                uVar17 = (uint)(byte)(&DAT_0221e508)
                                     [(int)(uint)DAT_0221e408 >> 2];
                bVar24 = uVar17 == 2;
                if (bVar24) {
                  uVar17 = (uint)(byte)(&DAT_0221e50a)
                                       [(int)(uint)DAT_0221e408 >> 2];
                }
                if (bVar24 && uVar13 == uVar17) {
                  uVar17 = FUN_021a81ac((&DAT_0221d2c2)[uVar13 * 4]);
                  if (uVar17 < 3000) {
                    if (uVar17 < 600) {
                      if (uVar17 == 0) {
                        DAT_0221e428 = 0x1bf;
                        DAT_0221e42e = 0x1bf;
                        FUN_020361e4(0,(&DAT_0221e50a)
                                       [(int)(uint)DAT_0221e408 >> 2]);
                      }
                      else {
                        DAT_0221e428 = 0x1be;
                        DAT_0221e42e = 0x1be;
                        FUN_020361e4(0,(&DAT_0221e50a)
                                       [(int)(uint)DAT_0221e408 >> 2]);
                      }
                    }
                    else {
                      DAT_0221e428 = 0x1bd;
                      DAT_0221e42e = 0x1bd;
                      FUN_020361e4(0,(&DAT_0221e50a)
                                     [(int)(uint)DAT_0221e408 >> 2]);
                    }
                  }
                  else {
                    DAT_0221e428 = 0x1bc;
                    DAT_0221e42e = 0x1bc;
                    FUN_020361e4(0,(&DAT_0221e50a)[(int)(uint)DAT_0221e408 >> 2]
                                );
                  }
                  FUN_021a849c(uVar13 & 0xff,(&DAT_0221d2c2)[uVar13 * 4]);
                  DAT_0221e534 = 1;
                }
              }
              else {
                bVar2 = true;
              }
            }
          }
          uVar13 = uVar13 + 1;
          puVar21 = puVar21 + 0x1f8;
          piVar14 = piVar14 + 2;
        } while ((int)uVar13 < iVar23);
      }
      if (local_b8 < 2) {
        if (DAT_0221e428 == 6) {
          DAT_0221e428 = 5;
          FUN_020361e4(0,DAT_0221e409);
          FUN_0203636c((int)(short)(&DAT_0221d2c2)[(uint)DAT_0221e409 * 4]);
        }
        if (DAT_0221e428 == 8) {
          DAT_0221e428 = 7;
          FUN_020361e4(0,DAT_0221e409);
          FUN_0203636c((int)(short)(&DAT_0221d2c2)[(uint)DAT_0221e409 * 4]);
        }
        if (DAT_0221e42e == 10) {
          DAT_0221e42e = 9;
          FUN_020361e4(0,DAT_0221e409);
        }
        if (DAT_0221e42e == 0xc) {
          DAT_0221e42e = 0xb;
          FUN_020361e4(0,DAT_0221e409);
        }
      }
      if ((local_b8 != 0) && (iVar11 = FUN_021a8704(DAT_0221e409), iVar11 != 0))
      {
        local_bc = 1;
        local_b8 = 1;
      }
      if (local_bc != 0) {
        local_b4 = FUN_020273e8(local_b4,local_bc);
      }
    }
    if (local_b8 != 0) {
      if (bVar25) {
        puVar15 = &DAT_0221e424;
      }
      else {
        puVar15 = &DAT_0221e42a;
      }
      if (DAT_0221e534 == 0) {
        FUN_0203589c(DAT_0221e408,0x30);
        FUN_02035ab8(local_b4 & 0xffff,0x20);
        FUN_0203636c(local_b4);
        if (puVar15[2] != 0) {
          FUN_02035d04(*puVar15 & 0xff,puVar15[1] & 0xff);
        }
      }
    }
    DAT_0221e566 = 0xb;
LAB_021b5808:
    if (DAT_0221e534 != 0) {
      iVar11 = (int)(uint)DAT_0221e408 >> 2;
      if ((ushort)(&DAT_0221e520)[iVar11] < (ushort)(&DAT_0221e51c)[iVar11]) {
        return 2;
      }
      if ((int)((&DAT_0221d2bc)[(uint)(byte)(&DAT_0221e50a)[iVar11] * 2] << 0x1f
               ) < 0) {
        puVar15 = &DAT_0221e424;
      }
      else {
        puVar15 = &DAT_0221e42a;
      }
      FUN_0203589c((uint)(byte)(&DAT_0221e50a)[iVar11],0);
      if (puVar15[2] != 0) {
        FUN_02035d04(*puVar15 & 0xff,puVar15[1] & 0xff);
      }
      DAT_0221e534 = 0;
    }
    DAT_0221e566 = 0xc;
LAB_021b5894:
    if (DAT_0221d0cc == 0x00) {
      FUN_021961f4();
      DAT_0221e566 = 0xd;
LAB_021b58b4:
      bVar26 = false;
      uVar13 = DAT_0221e409 & 4;
      if (uVar13 == DAT_0221e402) {
        bVar1 = DAT_0221e404;
      }
      else {
        bVar1 = DAT_0221e405;
      }
      if (uVar13 < uVar13 + bVar1) {
        piVar14 = &DAT_0221d2bc + uVar13 * 2;
        uVar17 = uVar13;
        do {
          if (((*piVar14 << 0x1f < 0) && (-1 < *piVar14 << 0x1e)) &&
             ((*(byte *)(piVar14 + 1) & 0x3f) != 5)) {
            bVar26 = true;
          }
          uVar17 = uVar17 + 1;
          piVar14 = piVar14 + 2;
        } while ((int)uVar17 < (int)(uVar13 + bVar1));
      }
      if (bVar26) {
        bVar1 = DAT_0221e404;
        if (uVar13 != DAT_0221e402) {
          bVar1 = DAT_0221e405;
        }
        iVar23 = 0;
        uVar17 = 0xffffffff;
        iVar9 = FUN_02036124(DAT_0221e408,DAT_0221e40a);
        iVar11 = iVar9;
        if (iVar9 == 1) {
          iVar11 = DAT_0221e40c;
        }
        if (iVar9 != 1 || iVar11 != 0) {
          uVar17 = (uint)DAT_0221e409;
          iVar11 = FUN_021a8704(uVar17);
          if (iVar11 != 0) {
            uVar17 = (uint)(byte)(&DAT_0221e446)
                                 [((int)(uint)DAT_0221e409 >> 2) * 2];
          }
          iVar11 = uVar17 * 0x1f8;
          if ((&DAT_0221d4ce)[uVar17 * 0xfc] == 0) {
            (&DAT_0221d4ba)[iVar11] = 1;
            FUN_021c81c0(uVar17);
            FUN_021bf7c8(uVar17);
            uVar10 = (&DAT_0221d23c)[uVar17];
            (&DAT_0221d4bb)[iVar11] = 1;
            FUN_0203825c(uVar10,0);
            if ((&DAT_0221d5d6)[iVar11] == 0x02) {
              uVar4 = 0xfd;
            }
            else {
              uVar4 = 0xfe;
            }
            (&DAT_0221d5d6)[iVar11] = uVar4;
            FUN_0203589c(uVar17,0);
            iVar23 = 1;
          }
        }
        else {
          uVar16 = DAT_0221e409 & 4;
          if (uVar16 < uVar13 + bVar1) {
            do {
              iVar11 = FUN_021a8704(DAT_0221e409);
              uVar18 = uVar16;
              if (iVar11 != 0) {
                uVar18 = (uint)(byte)(&DAT_0221e446)
                                     [((int)(uint)DAT_0221e409 >> 2) * 2];
              }
              iVar11 = uVar18 * 0x1f8;
              uVar5 = (ushort)(byte)(&DAT_0221d4ba)[iVar11];
              bVar26 = uVar5 == 0;
              if (bVar26) {
                uVar5 = (&DAT_0221d4ce)[uVar18 * 0xfc];
              }
              if (bVar26 && uVar5 == 0) {
                (&DAT_0221d4ba)[iVar11] = 1;
                FUN_021c81c0(uVar18 & 0xff);
                FUN_021bf7c8(uVar18 & 0xff);
                (&DAT_0221d4bb)[iVar11] = 1;
                FUN_0203825c((&DAT_0221d23c)[uVar18 & 0xff],0);
                if ((&DAT_0221d5d6)[iVar11] == 0x02) {
                  uVar4 = 0xfd;
                }
                else {
                  uVar4 = 0xfe;
                }
                (&DAT_0221d5d6)[iVar11] = uVar4;
                if (iVar23 < 1) {
                  FUN_0203589c(uVar18 & 0xff,0);
                  uVar17 = uVar18;
                }
                iVar23 = iVar23 + 1;
              }
              uVar16 = uVar16 + 1;
            } while ((int)uVar16 < (int)(uVar13 + bVar1));
          }
        }
        DAT_0221e566 = 0xe;
        if (iVar23 != 0) {
          if ((int)uVar17 < 0) {
            uVar17 = (uint)DAT_0221e409;
          }
          uVar10 = FUN_021e084c(DAT_0221e40a,uVar17 & 0xff,iVar23);
          FUN_02035d04(1,2,uVar10,2);
          return 2;
        }
      }
LAB_021b5b18:
      iVar11 = FUN_021c84b4();
      if (((iVar11 != 0) && (DAT_0221d0cc == 0x00)) &&
         ((DAT_0221d0ea == 0x00 && (iVar11 = FUN_021c9b1c(), iVar11 != 0)))) {
        iVar11 = 0;
        bVar1 = DAT_0221e404;
        if ((DAT_0221e409 & 4) != (uint)DAT_0221e402) {
          bVar1 = DAT_0221e405;
        }
        iVar19 = 0;
        iVar23 = 0;
        uVar13 = (DAT_0221e409 & 4) + (uint)bVar1;
        local_d0 = 0xffffffff;
        iVar8 = FUN_02036124(DAT_0221e408,DAT_0221e40a);
        iVar9 = iVar8;
        if (iVar8 == 1) {
          iVar9 = DAT_0221e40c;
        }
        if (iVar8 != 1 || iVar9 != 0) {
          if ((((&DAT_0221d2c0)[(uint)DAT_0221e409 * 8] & 0x3f) == 5) &&
             (iVar9 = FUN_021a66c4(DAT_0221e40a,DAT_0221e408), iVar9 == 0)) {
            iVar9 = (uint)DAT_0221e409 * 0x1f8;
            if ((((byte)(&DAT_0221d615)[iVar9] & 0x1f) >> 4 == 0) &&
               (((byte)(&DAT_0221d622)[iVar9] & 0x1f) >> 4 == 0)) {
              iVar11 = (int)(short)(&DAT_0221d2c2)[(uint)DAT_0221e409 * 4];
              iVar9 = FUN_021a8704();
              uVar13 = (uint)DAT_0221e409;
              if (iVar9 == 0) {
                if (((&DAT_0221d2c0)[uVar13 * 8] & 0x3f) != 3) {
                  uVar10 = FUN_021a64f0(uVar13);
                  FUN_021c8ed0(uVar13,(int)(short)(&DAT_0221d2c2)[uVar13 * 4],
                               uVar10);
                }
              }
              else if (((&DAT_0221d2c0)[uVar13 * 8] & 0x3f) != 3) {
                uVar10 = FUN_021a64f0(uVar13);
                FUN_021c8ed0((&DAT_0221e446)[((int)uVar13 >> 2) * 2],
                             (int)(short)(&DAT_0221d2c2)[uVar13 * 4],uVar10);
              }
              iVar9 = FUN_021a8704(DAT_0221e409);
              if (iVar9 == 0) {
                FUN_0203589c((uint)DAT_0221e409,0);
                bVar1 = DAT_0221e409;
              }
              else {
                FUN_0203589c((&DAT_0221e446)[((int)(uint)DAT_0221e409 >> 2) * 2]
                             ,0);
                bVar1 = (&DAT_0221e446)[((int)(uint)DAT_0221e409 >> 2) * 2];
              }
              local_d0 = (uint)bVar1;
              iVar19 = 1;
            }
          }
        }
        else {
          uVar17 = DAT_0221e409 & 4;
          if (uVar17 < uVar13) {
            puVar21 = &DAT_0221d438 + uVar17 * 0x1f8;
            puVar6 = &DAT_0221d2bc + uVar17 * 2;
            do {
              if ((((puVar21[0x82] == 0x00) &&
                   ((*(byte *)(puVar6 + 1) & 0x3f) == 5)) &&
                  (iVar9 = FUN_021a66c4(DAT_0221e40a,DAT_0221e408,uVar17 & 0xff)
                  , iVar9 == 0)) &&
                 ((((byte)puVar21[0x1dd] & 0x1f) >> 4 == 0 &&
                  (((byte)puVar21[0x1ea] & 0x1f) >> 4 == 0)))) {
                iVar11 = iVar11 + (short)(&DAT_0221d2c2)[uVar17 * 4];
                iVar9 = FUN_021a8704(DAT_0221e409);
                if (iVar9 == 0) {
                  if ((*(byte *)(puVar6 + 1) & 0x3f) != 3) {
                    uVar10 = FUN_021a64f0(uVar17 & 0xff);
                    FUN_021c8ed0(uVar17 & 0xffff,
                                 (int)(short)(&DAT_0221d2c2)[uVar17 * 4],uVar10)
                    ;
                  }
                }
                else if ((*(byte *)(puVar6 + 1) & 0x3f) != 3) {
                  uVar10 = FUN_021a64f0(uVar17 & 0xff);
                  FUN_021c8ed0((&DAT_0221e446)
                               [((int)(uint)DAT_0221e409 >> 2) * 2],
                               (int)(short)(&DAT_0221d2c2)[uVar17 * 4],uVar10);
                }
                if (iVar19 == 0) {
                  iVar9 = FUN_021a8704(DAT_0221e409);
                  if (iVar9 == 0) {
                    FUN_0203589c(uVar17 & 0xffff,0);
                    local_d0 = uVar17;
                  }
                  else {
                    FUN_0203589c((&DAT_0221e446)
                                 [((int)(uint)DAT_0221e409 >> 2) * 2],0);
                    local_d0 = (uint)(byte)(&DAT_0221e446)
                                           [((int)(uint)DAT_0221e409 >> 2) * 2];
                  }
                }
                iVar19 = iVar19 + 1;
                if ((&DAT_0221d2c2)[uVar17 * 4] != 0) {
                  iVar23 = iVar23 + 1;
                }
              }
              uVar17 = uVar17 + 1;
              puVar21 = puVar21 + 0x1f8;
              puVar6 = puVar6 + 2;
            } while ((int)uVar17 < (int)uVar13);
          }
          if ((iVar19 != 0) && (iVar9 = FUN_021a8704(DAT_0221e409), iVar9 != 0))
          {
            iVar19 = 1;
            iVar23 = iVar19;
          }
          iVar11 = FUN_020273e8(iVar11,iVar23);
        }
        if (iVar19 != 0) {
          if (iVar19 < 2) {
            if ((DAT_0221e409 & 4) == DAT_0221e402) {
              uVar10 = 0x135;
              if ((int)local_d0 < 0) {
                FUN_02036304();
              }
              else {
                FUN_02036304(local_d0);
              }
              FUN_02067994(DAT_0221e40a);
            }
            else {
              uVar10 = 0x137;
              if ((int)local_d0 < 0) {
                FUN_02036304();
              }
              else {
                FUN_02036304(local_d0);
              }
              FUN_02067994(DAT_0221e40a);
            }
          }
          else if ((DAT_0221e409 & 4) == DAT_0221e402) {
            uVar10 = 0x136;
            FUN_02067994(DAT_0221e40a);
          }
          else {
            uVar10 = 0x138;
            FUN_020361e4(1);
            FUN_0203637c(DAT_0221e409);
            FUN_02067994(DAT_0221e40a);
          }
          if (iVar11 < 1) {
            uVar10 = 0x19;
          }
          FUN_02043d40(0,4,DAT_0221e40a,0x10);
          FUN_02035d04(1,2,uVar10,2);
          FUN_020425cc(0x24);
          FUN_02042550(0x4c);
        }
        DAT_0221e566 = 0xf;
      }
    }
    break;
  case 0xb:
    goto LAB_021b5808;
  case 0xc:
    goto LAB_021b5894;
  case 0xd:
    goto LAB_021b58b4;
  case 0xe:
    goto LAB_021b5b18;
  case 0xf:
    iVar11 = FUN_021c84b4();
    if ((((iVar11 != 0) && (DAT_0221d0cc == 0x00)) && (DAT_0221d0ea == 0x00)) &&
       (iVar11 = FUN_021c9b1c(), iVar11 != 0)) {
      DAT_0221e566 = 0x10;
      DAT_0221e562 = 0;
    }
    break;
  case 0x10:
    local_a4 = FUN_021b9ef4();
  }
  return local_a4;
}
