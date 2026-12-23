#pragma pseudocode raw

void FUN_02213d94(void)

{
  char cVar1;
  longlong lVar2;
  undefined2 *puVar3;
  char *pcVar4;
  undefined4 *puVar5;
  int iVar6;
  ushort *puVar7;
  undefined4 uVar8;
  undefined1 *puVar9;
  byte bVar10;
  undefined *puVar11;
  uint uVar12;
  int iVar13;
  char *pcVar14;
  bool bVar15;
  bool bVar16;
  bool bVar17;
  bool bVar18;
  
  if ((char)DAT_02220bee != 0x00) {
    FUN_022137d0();
  }
  FUN_02004b14(DAT_02220d1c,0,0x800);
  FUN_02004bd4(DAT_02220d20,0,0x800);
  FUN_02004c94(DAT_02220d24,0,0x1000);
  FUN_02004d54(DAT_02220d28,0,0x1000);
  FUN_0204a728(1);
  FUN_02215c18();
  FUN_022184bc();
  switch((char)DAT_02220bee) {
  case 0x00:
    goto LAB_02213f18;
  case 0x01:
    iVar13 = FUN_02217964();
    if (iVar13 != 0) {
      FUN_02042550(0x39);
      switch(DAT_02220bf6) {
      case 0:
        DAT_02220bee._0_1_ = 0x13;
        FUN_022176a8();
        FUN_022134ac();
        FUN_02217924();
        if (DAT_0221e400 == 0x80) {
          FUN_02217718(0);
        }
        break;
      case 1:
        DAT_02220bf5 = -1;
        iVar13 = FUN_02217af0(1);
        if (iVar13 == 1) {
          FUN_022176f8(DAT_0221e402 + DAT_02220bf5);
          FUN_02216eb8();
          DAT_02220bee._0_1_ = 0x06;
          FUN_02215b60((int)DAT_02220bf5);
        }
        else {
          FUN_02042550(0x3a);
        }
        break;
      case 2:
        DAT_02220bf5 = -1;
        iVar13 = FUN_02217af0(1);
        if (iVar13 == 1) {
          FUN_022176f8(DAT_0221e402 + DAT_02220bf5);
          FUN_02216eb8();
          iVar13 = *(int *)(DAT_02220d18 + 0xb4);
          if (iVar13 == 4) {
            iVar13 = *(int *)(DAT_02220d18 + 0xb8);
          }
          DAT_022208fa = (undefined1)iVar13;
          DAT_02220bee._0_1_ = 0x02;
          FUN_02215b60((int)DAT_02220bf5);
        }
        else {
          FUN_02042550(0x3a);
        }
        break;
      case 3:
        if (DAT_02220d48 == 0) {
          FUN_02042550(0x3a);
        }
        else {
          DAT_02220be8 = 1;
          FUN_022124d4();
          DAT_02220bee._0_1_ = 0x09;
          FUN_022176cc();
        }
        break;
      case 4:
        if (DAT_02220d4c == 0) {
          FUN_02042550(0x3a);
        }
        else {
          FUN_02216eb8();
          FUN_02042550(0x39);
          DAT_02220bee._0_1_ = 0x0b;
        }
        break;
      case 5:
        if (DAT_02220d50 == 0) {
          FUN_02042550(0x3a);
        }
        else if (DAT_02220bdc == 0) {
          FUN_022176a8();
          FUN_022124d4();
          DAT_02220bee._0_1_ = 0x16;
          FUN_02217924();
          FUN_022176cc();
        }
        else {
          FUN_02042550(0x39);
          DAT_02220bd8 = 1;
          uVar8 = FUN_02212d60(7);
          FUN_02053674(uVar8,0xb,0xc,0x12,DAT_02220d24,0xffffffff);
          DAT_02220bee._0_1_ = 0x17;
        }
      }
    }
    break;
  case 0x02:
    FUN_022176f8(DAT_0221e402 + DAT_02220bf5);
    FUN_022139c4(0xffffffff);
    iVar13 = FUN_02218580(7);
    if (iVar13 == 1) {
      FUN_0221708c();
      iVar13 = FUN_02217af0(1);
      if (iVar13 == 1) {
        DAT_02220bee._0_1_ = 0x03;
      }
      else {
        DAT_02220bf6 = 0;
        DAT_02220bee._0_1_ = 0x0d;
      }
    }
    else {
      DAT_022208d8 = FUN_022170e4();
      if (DAT_022208d8 == -2) {
        FUN_0221708c();
        FUN_02042550(0x3a);
        iVar13 = FUN_02217af0(0xffffffff);
        if (iVar13 == 0) {
          FUN_022177cc(0);
          DAT_02220bee._0_1_ = 0x0d;
        }
        else {
          DAT_02220bee._0_1_ = 0x03;
        }
      }
      else if (-1 < DAT_022208d8) {
        FUN_02042550(0x39);
        FUN_0221708c();
        if (DAT_022208d8 == 0x04) {
          FUN_02217924();
          DAT_02220bee._0_1_ = 0x04;
          FUN_02042550(0x39);
        }
        else {
          FUN_022170f4();
          FUN_02212520((int)DAT_02220bf5);
          FUN_022134ac();
          iVar13 = FUN_02217af0(1);
          if (iVar13 == 1) {
            DAT_02220bee._0_1_ = 0x03;
          }
          else {
            DAT_02220bf6 = 0;
            DAT_02220bee._0_1_ = 0x0d;
          }
        }
      }
    }
    break;
  case 0x03:
    if (DAT_022208fc == 0x00) {
      FUN_022176f8(DAT_0221e402 + DAT_02220bf5);
      FUN_02216eb8();
      iVar13 = *(int *)(DAT_02220d18 + 0xb4);
      if (iVar13 == 4) {
        iVar13 = *(int *)(DAT_02220d18 + 0xb8);
      }
      DAT_022208fa = (undefined1)iVar13;
      DAT_02220bee._0_1_ = 0x02;
      FUN_02215b60((int)DAT_02220bf5);
    }
    break;
  case 0x04:
    if (DAT_022208fc == 0x00) {
      lVar2 = (longlong)((int)DAT_02220bf5 / 3) * 3;
      FUN_022176f8((uint)DAT_0221e402 + ((int)DAT_02220bf5 - (int)lVar2) & 0xff,
                   (int)((ulonglong)lVar2 >> 0x20));
      FUN_02211b50(DAT_02220d18);
      DAT_02220bee._0_1_ = 0x05;
    }
    break;
  case 0x05:
    iVar13 = FUN_02212488();
    if (iVar13 == 1) {
      _DAT_04001000 = _DAT_04001000 & 0xffffe0ff | 0x1f00;
      FUN_022177cc(0);
      FUN_022176f8(DAT_0221e402 + DAT_02220bf5);
      FUN_02216eb8();
      iVar13 = *(int *)(DAT_02220d18 + 0xb4);
      if (iVar13 == 4) {
        iVar13 = *(int *)(DAT_02220d18 + 0xb8);
      }
      DAT_022208fa = (undefined1)iVar13;
      DAT_02220bee._0_1_ = 0x02;
      FUN_02215b60((int)DAT_02220bf5);
    }
    break;
  case 0x06:
    FUN_022176f8(DAT_0221e402 + DAT_02220bf5);
    FUN_022139c4(0xffffffff);
    iVar13 = FUN_02218580(7);
    if (iVar13 == 1) {
      FUN_0221708c();
      iVar13 = FUN_02217af0(1);
      if (iVar13 == 1) {
        DAT_02220bee._0_1_ = 0x07;
      }
      else {
        DAT_02220bf6 = 0;
        DAT_02220bee._0_1_ = 0x0d;
      }
    }
    else {
      DAT_022208d8 = FUN_022170e4();
      if (DAT_022208d8 == -2) {
        FUN_0221708c();
        FUN_02042550(0x3a);
        iVar13 = FUN_02217af0(0xffffffff);
        if (iVar13 == 0) {
          FUN_022177cc(0);
          DAT_02220bee._0_1_ = 0x0d;
        }
        else {
          DAT_022208d9 = 0x00;
          DAT_02220bee._0_1_ = 0x07;
        }
      }
      else if (-1 < DAT_022208d8) {
        FUN_02042550(0x39);
        FUN_0221708c();
        DAT_02220bf2 = FUN_02217c28((&DAT_02220900)[DAT_022208d8 * 4] & 0xff);
        uVar12 = (uint)DAT_02220bf2;
        if ((uVar12 == 3) || (6 < (int)uVar12)) {
          if (uVar12 == 8) {
            DAT_02220bf2 = DAT_02220bf5;
          }
          FUN_022170f4((int)DAT_022208d8);
          FUN_022125a8((int)DAT_02220bf5,(int)DAT_02220bf2);
          iVar13 = FUN_02217af0(1);
          if (iVar13 == 1) {
            DAT_022208d9 = 0x0a;
            DAT_02220bee._0_1_ = 0x07;
          }
          else {
            DAT_02220bf6 = 0;
            DAT_02220bee._0_1_ = 0x0d;
          }
        }
        else {
          DAT_02220bee._3_1_ = uVar12 != 0;
          if (((&DAT_02220900)[DAT_022208d8 * 4] & 0xff) == 0x27 ||
              ((&DAT_02220900)[DAT_022208d8 * 4] & 0xff) == 0x28) {
            if ((bool)DAT_02220bee._3_1_) {
              cVar1 = (&DAT_0221d4ba)
                      [((uint)DAT_0221e403 + (uVar12 & 3)) * 0x1f8];
              while (cVar1 != 0x01) {
                DAT_02220bf2 = DAT_02220bf2 + 0x01;
                if (2 < DAT_02220bf2) {
                  DAT_02220bf2 = 0x00;
                  break;
                }
                cVar1 = (&DAT_0221d4ba)
                        [((uint)DAT_0221e403 + ((int)DAT_02220bf2 & 3U)) * 0x1f8
                        ];
              }
            }
            else {
              cVar1 = (&DAT_0221d4ba)[(uint)DAT_0221e402 * 0x1f8];
              while (cVar1 != 0x01) {
                DAT_02220bf2 = DAT_02220bf2 + 0x01;
                if (2 < DAT_02220bf2) {
                  DAT_02220bf2 = 0x00;
                  break;
                }
                cVar1 = (&DAT_0221d4ba)
                        [((uint)DAT_0221e402 + ((int)DAT_02220bf2 & 3U)) * 0x1f8
                        ];
              }
            }
          }
          else if ((bool)DAT_02220bee._3_1_) {
            cVar1 = (&DAT_0221d4ba)[((uint)DAT_0221e403 + (uVar12 & 3)) * 0x1f8]
            ;
            while (cVar1 != 0x00) {
              DAT_02220bf2 = DAT_02220bf2 + 0x01;
              cVar1 = (&DAT_0221d4ba)
                      [((uint)DAT_0221e403 + ((int)DAT_02220bf2 & 3U)) * 0x1f8];
            }
          }
          else {
            cVar1 = (&DAT_0221d4ba)[(uint)DAT_0221e402 * 0x1f8];
            while (cVar1 != 0x00) {
              DAT_02220bf2 = DAT_02220bf2 + 0x01;
              cVar1 = (&DAT_0221d4ba)
                      [((uint)DAT_0221e402 + ((int)DAT_02220bf2 & 3U)) * 0x1f8];
            }
          }
          DAT_02220bee._0_1_ = 0x08;
        }
      }
    }
    break;
  case 0x07:
    if (DAT_022208fc == 0x00) {
      if (DAT_022208d9 < 0x01) {
        FUN_022176f8(DAT_0221e402 + DAT_02220bf5);
        FUN_02216eb8();
        DAT_02220bee._0_1_ = 0x06;
        FUN_02215b60((int)DAT_02220bf5);
      }
      else {
        DAT_022208d9 = DAT_022208d9 + -1;
      }
    }
    break;
  case 0x08:
    FUN_022139c4(0xffffffff);
    iVar13 = FUN_02217ce4(DAT_02220bee._3_1_);
    if (iVar13 == 1) {
      if (DAT_02220bf2 == -1) {
        DAT_022208d9 = 0x00;
        DAT_02220bee._0_1_ = 0x07;
      }
      else {
        FUN_022170f4((int)DAT_022208d8);
        FUN_022125a8((int)DAT_02220bf5,(int)DAT_02220bf2);
        iVar13 = FUN_02217af0(1);
        if (iVar13 == 1) {
          DAT_022208d9 = 0x0a;
          DAT_02220bee._0_1_ = 0x07;
        }
        else {
          DAT_02220bf6 = 0;
          DAT_02220bee._0_1_ = 0x0d;
        }
      }
    }
    break;
  case 0x09:
    if ((DAT_0221e406 != 0) || (DAT_0221e43b != 0x02)) {
      puVar3 = &DAT_0221e584;
      if (DAT_0221e584 != 6) {
        puVar3 = DAT_0221e41c;
      }
      if (((DAT_0221e584 != 6 && puVar3 != (undefined2 *)0x4) &&
          (DAT_02220bd4 == 0)) && (DAT_0221e400 != 0x80 || DAT_0221e584 != 3)) {
        FUN_02218400(1);
      }
    }
    if (DAT_0221e57e == 3) {
      FUN_02218494();
      FUN_0203f188(0,0);
      cVar1 = (&DAT_0221d4ba)[(uint)DAT_0221e403 * 0x1f8];
      DAT_02220bf2 = 0x04;
      while (cVar1 != 0x00) {
        DAT_02220bf2 = DAT_02220bf2 + 0x01;
        cVar1 = (&DAT_0221d4ba)
                [((uint)DAT_0221e403 + ((int)DAT_02220bf2 & 3U)) * 0x1f8];
      }
      DAT_02220bee._0_1_ = 0x0a;
      FUN_02042550(0x39);
    }
    break;
  case 0x0a:
    FUN_022139c4(0xffffffff);
    iVar13 = FUN_02217ce4(2);
    if (iVar13 == 1) {
      if ((int)DAT_02220bf2 == 0xffffffff) {
        FUN_02218494();
        DAT_02220be8 = 0;
        FUN_022124d4();
        cVar1 = DAT_02220bf5;
        iVar13 = 0;
        if (DAT_0221e404 != 0) {
          puVar9 = &DAT_0221d438;
          do {
            uVar12 = (uint)(byte)puVar9[0x82];
            bVar15 = uVar12 == 0;
            if (bVar15) {
              uVar12 = *(uint *)(puVar9 + 0xb4);
            }
            if (bVar15 && uVar12 == 4) {
              DAT_02220bf5 = (char)iVar13;
              iVar6 = FUN_02217c28(puVar9[0x19f]);
              if (iVar6 == 3 || iVar6 == 7) {
                FUN_022125a8(iVar13);
              }
              else {
                FUN_022125a8(iVar13,(int)(char)puVar9[0x1a0]);
              }
              DAT_022208d9 = 0x0a;
            }
            iVar13 = (iVar13 + 1) * 0x1000000 >> 0x18;
            puVar9 = puVar9 + 0x1f8;
          } while (iVar13 < (int)(uint)DAT_0221e404);
        }
        DAT_02220bee._0_1_ = 0x1c;
        DAT_0221e57e = 1;
        DAT_02220bf5 = cVar1;
      }
      else {
        uVar12 = (int)DAT_02220bf2 & 3;
        (&DAT_0221e50a)[(int)(uint)DAT_0221e402 >> 2] =
             DAT_0221e403 + (char)uVar12;
        iVar13 = 0;
        (&DAT_0221e518)[(int)(uint)DAT_0221e402 >> 2] =
             (&DAT_0221d4ce)[(DAT_0221e403 + uVar12) * 0xfc];
        DAT_02220be4 = 0;
        DAT_02220bee._0_1_ = 0x1a;
        FUN_02217924();
        if (DAT_0221e404 != 0) {
          puVar9 = &DAT_0221d438;
          do {
            if (puVar9[0x82] == 0x00) {
              FUN_022125a8(iVar13,(int)DAT_02220bf2);
            }
            iVar13 = (iVar13 + 1) * 0x1000000 >> 0x18;
            puVar9 = puVar9 + 0x1f8;
          } while (iVar13 < (int)(uint)DAT_0221e404);
        }
      }
    }
    break;
  case 0x0b:
    FUN_022139c4(0xffffffff);
    DAT_022208d8 = FUN_022170e4();
    if ((DAT_02220bed != -1) && (iVar13 = FUN_02218580(0xb), iVar13 == 1)) {
      DAT_022208d8 = -2;
      FUN_022176cc();
    }
    if (DAT_022208d8 == -2) {
      FUN_0221708c();
      FUN_02042550(0x3a);
      FUN_022177cc(0);
      DAT_02220bee._0_1_ = 0x0d;
    }
    else if (-1 < DAT_022208d8) {
      FUN_02042550(0x39);
      FUN_0221708c();
      DAT_02220bf2 = FUN_02217ca0((&DAT_02220900)[DAT_022208d8 * 4] & 0xff);
      uVar12 = (uint)DAT_02220bf2;
      if ((uVar12 == 3) || (6 < (int)uVar12)) {
        FUN_022170f4((int)DAT_022208d8);
        DAT_02220bee._0_1_ = 0x0d;
        DAT_02220bf6 = 0;
        DAT_02220bed = DAT_02220bf2;
      }
      else {
        if (uVar12 == 0) {
          DAT_02220bee._3_1_ = 0;
        }
        else {
          cVar1 = (&DAT_0221d4ba)[((uint)DAT_0221e403 + (uVar12 & 3)) * 0x1f8];
          DAT_02220bee._3_1_ = 1;
          while (cVar1 != 0x00) {
            DAT_02220bf2 = DAT_02220bf2 + 0x01;
            cVar1 = (&DAT_0221d4ba)
                    [((uint)DAT_0221e403 + ((int)DAT_02220bf2 & 3U)) * 0x1f8];
          }
        }
        DAT_02220bee._0_1_ = 0x0c;
      }
    }
    break;
  case 0x0c:
    FUN_022139c4(0xffffffff);
    iVar13 = FUN_02217ce4(DAT_02220bee._3_1_);
    if (iVar13 == 1) {
      if (DAT_02220bf2 != -1) {
        FUN_022170f4((int)DAT_022208d8);
      }
      DAT_02220bf6 = 0;
      DAT_02220bee._0_1_ = 0x0d;
    }
    break;
  case 0x0d:
    if (DAT_022208fc == 0x00) {
      DAT_02220bee._0_1_ = 0x01;
      FUN_022138f8(0xffffffff);
      FUN_02215b60(0xffffffff);
    }
    break;
  case 0x0e:
    break;
  case 0x0f:
    break;
  case 0x10:
    break;
  case 0x11:
    break;
  case 0x12:
    break;
  case 0x13:
    if (DAT_0221e584 != 2) {
      DAT_02220bee._0_1_ = 0x14;
    }
    break;
  case 0x14:
    if ((DAT_0221e406 != 0) || (DAT_0221e43b != 0x02)) {
      puVar3 = &DAT_0221e584;
      if (DAT_0221e584 != 6) {
        puVar3 = DAT_0221e41c;
      }
      if (((DAT_0221e584 != 6 && puVar3 != (undefined2 *)0x4) &&
          (DAT_02220bd4 == 0)) && (DAT_0221e400 != 0x80 || DAT_0221e584 != 3)) {
        if (DAT_02220be8 == 1) {
          FUN_02218400(1);
        }
        else {
          FUN_02218400(0);
        }
        goto LAB_02213f18;
      }
    }
    FUN_02218494();
LAB_02213f18:
    if ((DAT_0221e41c == (undefined2 *)0x4) ||
       ((DAT_0221e406 == 0 && (DAT_0221e43b == 0x02)))) {
      FUN_022134ac();
    }
    if ((DAT_0221e584 == 2) && (DAT_0221e400 != 0x40)) {
      FUN_0221778c();
      FUN_02218494();
      iVar13 = (int)(char)DAT_0221e402;
      DAT_02220d3c = 1;
      DAT_02220d40 = 0;
      DAT_02220d44 = 1;
      if (iVar13 < (int)((uint)DAT_0221e402 + (uint)DAT_0221e404)) {
        puVar9 = &DAT_0221d438 + iVar13 * 0x1f8;
        do {
          if ((((((puVar9[0x82] == 0x00) &&
                 (((byte)puVar9[0x1de] & 0x1f) >> 4 == 0)) &&
                (-1 < (char)puVar9[0x1dd])) &&
               ((((byte)puVar9[0x1df] & 0x1f) >> 4 == 0 &&
                (((byte)puVar9[0x1ea] & 0x1f) >> 4 == 0)))) &&
              (((byte)puVar9[0x1ec] & 0x3f) >> 4 == 0)) &&
             (((-1 < (char)puVar9[0x1eb] && (-1 < (char)puVar9[0x1f2])) &&
              (((byte)puVar9[499] & 7) >> 2 == 0)))) {
            DAT_02220d40 = 1;
          }
          iVar13 = (iVar13 + 1) * 0x1000000 >> 0x18;
          puVar9 = puVar9 + 0x1f8;
        } while (iVar13 < (int)((uint)DAT_0221e402 + (uint)DAT_0221e404));
      }
      bVar10 = DAT_0221e400;
      if (DAT_0221e400 != 0x10) {
        bVar10 = DAT_0221e43a;
      }
      if (DAT_0221e400 == 0x10 || bVar10 == 1) {
        DAT_02220d40 = 0;
      }
      DAT_02220d48 = DAT_02220be4;
      if (((&DAT_0221e508)[(int)(uint)DAT_0221e403 >> 2] != 0) &&
         ((byte)(&DAT_0221e508)[(int)(uint)DAT_0221e403 >> 2] < 3)) {
        DAT_02220d48 = 0;
      }
      if (DAT_02220d48 != 0) {
        DAT_02220d48 = 0;
        iVar13 = 0;
        if (DAT_0221e404 != 0) {
          bVar10 = DAT_0221e402;
          do {
            iVar6 = (char)bVar10 * 0x1f8;
            if ((((((&DAT_0221d4ba)[iVar6] == 0x00) &&
                  (((byte)(&DAT_0221d616)[iVar6] & 0x1f) >> 4 == 0)) &&
                 (-1 < (char)(&DAT_0221d615)[iVar6])) &&
                ((((byte)(&DAT_0221d617)[iVar6] & 0x1f) >> 4 == 0 &&
                 (((byte)(&DAT_0221d622)[iVar6] & 0x1f) >> 4 == 0)))) &&
               ((((byte)(&DAT_0221d624)[iVar6] & 0x3f) >> 4 == 0 &&
                (-1 < (char)(&DAT_0221d623)[iVar6])))) {
              DAT_02220d48 = 1;
            }
            iVar13 = (iVar13 + 1) * 0x1000000 >> 0x18;
            bVar10 = bVar10 + 1;
          } while (iVar13 < (int)(uint)DAT_0221e404);
        }
      }
      DAT_02220d50 = (uint)(DAT_0221e400 != 0x20 && DAT_0221e400 != 0x11);
      DAT_02220d4c = (uint)(DAT_02099e18 != 0x00);
      puVar5 = (undefined4 *)(uint)DAT_0221e400;
      bVar15 = puVar5 == (undefined4 *)0x10;
      bVar16 = puVar5 == (undefined4 *)0x11;
      bVar17 = puVar5 == (undefined4 *)0x80;
      bVar18 = puVar5 == (undefined4 *)0x41;
      if (((bVar15 || bVar16) || bVar17) || bVar18) {
        puVar5 = &DAT_02220d3c;
      }
      uVar12 = DAT_02220d4c;
      if (((bVar15 || bVar16) || bVar17) || bVar18) {
        uVar12 = 0;
      }
      if (((bVar15 || bVar16) || bVar17) || bVar18) {
        puVar5[4] = uVar12;
      }
      DAT_02220bf6 = 0;
      FUN_02042550(0x39);
      DAT_02220bee._0_1_ = 0x01;
      FUN_022124d4();
      DAT_02220be8 = 0;
      FUN_022177cc();
      FUN_022138f8(0xffffffff);
    }
    break;
  case 0x15:
    break;
  case 0x16:
    if (DAT_0221e584 != 2) {
      DAT_02220bee._0_1_ = 0x00;
    }
    break;
  case 0x17:
    FUN_022139c4(0xffffffff);
    iVar13 = FUN_02215c60();
    if ((iVar13 == 1) || (iVar13 = FUN_02215c60(), iVar13 == 3)) {
      puVar7 = (ushort *)FUN_02215c74();
      if ((int)(*puVar7 - 100) < 0) {
        puVar7 = (ushort *)FUN_02215c74();
        iVar13 = -(*puVar7 - 100);
      }
      else {
        puVar7 = (ushort *)FUN_02215c74();
        iVar13 = *puVar7 - 100;
      }
      if (iVar13 < 0x40) {
        iVar13 = FUN_02215c74();
        uVar12 = (((int)((*(ushort *)(iVar13 + 2) - 0x28) * 0x100000) >> 0x18) +
                 -4) * 0x1000000 >> 0x18;
        if ((uVar12 & 0xff) < 2) {
          if (uVar12 == DAT_02220bd8) {
            iVar13 = FUN_02215c60();
            if (iVar13 == 1) {
              *(undefined2 *)(DAT_02220d34 + 2) = 1;
            }
          }
          else {
            DAT_02220bd8 = uVar12;
            FUN_02042550(0x3c);
          }
        }
      }
      else {
        iVar13 = FUN_02215c60();
        if (iVar13 == 1) {
          *(undefined2 *)(DAT_02220d34 + 2) = 2;
        }
      }
    }
    iVar13 = FUN_02215c50();
    if ((*(ushort *)(iVar13 + 6) & 0xc0) != 0) {
      DAT_02220bd8 = (uint)(DAT_02220bd8 == 0);
      FUN_02042550(0x3c);
    }
    FUN_0204abf0(&DAT_02220c88,0x60,
                 (int)((DAT_02220bd8 * 0x10 + 0x68) * 0x10000) >> 0x10);
    iVar13 = FUN_02215c50();
    if ((*(ushort *)(iVar13 + 2) & 0x201) == 0) {
      iVar13 = FUN_02215c50();
      if ((*(ushort *)(iVar13 + 2) & 2) != 0) {
        FUN_02042550(0x3a);
        uVar8 = FUN_02212d60(7);
        FUN_02053674(uVar8,0xb,0xc,0x13,DAT_02220d24,0xffffffff);
        DAT_02220bee._0_1_ = 0x01;
      }
    }
    else {
      FUN_02042550(0x39);
      uVar8 = FUN_02212d60(7);
      FUN_02053674(uVar8,0xb,0xc,0x13,DAT_02220d24,0xffffffff);
      if (DAT_02220bd8 == 1) {
        DAT_02220bee._0_1_ = 0x01;
      }
      else {
        DAT_02220bd4 = 1;
        FUN_022176a8();
        FUN_022124d4();
        DAT_02220bee._0_1_ = 0x13;
        FUN_02217924();
        FUN_02218494();
        FUN_022139c4(0xffffffff);
        FUN_022176cc();
        if (DAT_0221e400 == 0x80) {
          FUN_02217718(0);
        }
      }
    }
    break;
  case 0x18:
    break;
  case 0x19:
    break;
  case 0x1a:
    DAT_02220bee._0_1_ = 0x13;
    break;
  case 0x1b:
    break;
  case 0x1c:
    if (DAT_022208d9 < 0x01) {
      FUN_022138f8(0xffffffff);
      DAT_02220bee._0_1_ = 0x01;
    }
    else {
      DAT_022208d9 = DAT_022208d9 + -1;
    }
  }
  puVar11 = &DAT_02220bf8;
  iVar13 = 0;
  do {
    FUN_0204ac1c(puVar11);
    iVar13 = (iVar13 + 1) * 0x1000000 >> 0x18;
    puVar11 = puVar11 + 0x18;
  } while (iVar13 < 6);
  FUN_0204ac1c(&DAT_02220cd0);
  FUN_02215b70();
  pcVar14 = &DAT_02220a14;
  uVar12 = 0;
  do {
    DAT_02220a10 = pcVar14;
    if (*pcVar14 != 0x00) {
      if (((int)uVar12 < 0) || (2 < (int)uVar12)) {
        if (((int)uVar12 < 4) || (6 < (int)uVar12)) {
          FUN_022176f8(uVar12 & 0xff);
        }
        else {
          FUN_022176f8((uint)DAT_0221e403 + (uVar12 & 3) & 0xff);
        }
      }
      else {
        FUN_022176f8(DAT_0221e402 + uVar12 & 0xff);
      }
      if (DAT_02220bed != -1) {
        FUN_0204a8c0(&DAT_02220cd0,2);
        iVar13 = (*(int *)(DAT_02220a10 + 8) << 8) >> 0x10;
        iVar6 = (*(int *)(DAT_02220a10 + 0xc) << 8) >> 0x10;
        if ((int)DAT_02220bed == uVar12) {
          if ((int)uVar12 < 4) {
            FUN_0204a984(&DAT_02220cd0,DAT_02220cde,
                         (iVar13 + -4) * 0x10000 >> 0x10,iVar6);
          }
          else {
            FUN_0204a984(&DAT_02220cd0,DAT_02220cde,
                         (iVar13 + 0x10) * 0x10000 >> 0x10,iVar6);
          }
        }
        else {
          if (((int)DAT_02220bed == 3) && ((int)uVar12 < 4)) {
            FUN_0204a984(&DAT_02220cd0,DAT_02220cde,
                         (iVar13 + -4) * 0x10000 >> 0x10,iVar6);
          }
          if ((DAT_02220bed == 0x07) && (3 < (int)uVar12)) {
            FUN_0204a984(&DAT_02220cd0,DAT_02220cde,
                         (iVar13 + 8) * 0x10000 >> 0x10,iVar6);
          }
        }
      }
      if (*(char *)(DAT_02220d18 + 0x82) == 0x00) {
        if ((*(byte *)(DAT_02220d18 + 0x1de) & 0x1f) >> 4 != 0) {
          FUN_0204a984(&DAT_02220bf8,DAT_02220c06,
                       (*(int *)(DAT_02220a10 + 8) << 8) >> 0x10,
                       (*(int *)(DAT_02220a10 + 0xc) << 8) >> 0x10);
        }
        if (*(char *)(DAT_02220d18 + 0x1dd) < 0x00) {
          FUN_0204a984(&DAT_02220c10,DAT_02220c1e,
                       (*(int *)(DAT_02220a10 + 8) << 8) >> 0x10,
                       (*(int *)(DAT_02220a10 + 0xc) << 8) >> 0x10);
        }
        if ((*(byte *)(DAT_02220d18 + 0x1df) & 0x1f) >> 4 != 0) {
          FUN_0204a984(&DAT_02220c28,DAT_02220c36,
                       (*(int *)(DAT_02220a10 + 8) << 8) >> 0x10,
                       (*(int *)(DAT_02220a10 + 0xc) << 8) >> 0x10);
        }
        if (((*(byte *)(DAT_02220d18 + 0x1dd) & 0x7f) >> 6 != 0) ||
           ((*(byte *)(DAT_02220d18 + 0x1dd) & 0x3f) >> 5 != 0)) {
          FUN_0204a984(&DAT_02220c40,DAT_02220c4e,
                       (*(int *)(DAT_02220a10 + 8) << 8) >> 0x10,
                       (*(int *)(DAT_02220a10 + 0xc) << 8) >> 0x10);
        }
        if ((*(byte *)(DAT_02220d18 + 0x1e0) & 0x3f) >> 4 != 0) {
          FUN_0204a984(&DAT_02220c58,DAT_02220c66,
                       (*(int *)(DAT_02220a10 + 8) << 8) >> 0x10,
                       (*(int *)(DAT_02220a10 + 0xc) << 8) >> 0x10);
        }
      }
      if ((int)uVar12 < 4) {
        iVar13 = (*(int *)(DAT_02220a10 + 8) << 8) >> 0x10;
        iVar6 = (*(int *)(DAT_02220a10 + 0xc) << 8) >> 0x10;
        if (DAT_02220be8 == 1) {
          if ((&DAT_0221d4ba)[(DAT_0221e402 + uVar12) * 0x1f8] == 0x00) {
            FUN_0204a984(&DAT_02220d00,0x11,iVar13,iVar6);
          }
        }
        else {
          FUN_0204a8c0(&DAT_02220d00,2);
          switch(*(undefined4 *)(DAT_02220d18 + 0xb4)) {
          case 0:
            FUN_0204a984(&DAT_02220d00,0x13,iVar13,iVar6);
            break;
          case 1:
            FUN_0204a984(&DAT_02220d00,0x14,iVar13,iVar6);
            break;
          case 2:
            FUN_0204a984(&DAT_02220d00,0x15,iVar13,iVar6);
            break;
          case 3:
            FUN_0204a984(&DAT_02220d00,0x16,iVar13,iVar6);
            break;
          case 4:
          }
        }
      }
      else if ((*(char *)(DAT_02220d18 + 0x82) == 0x00) &&
              ((iVar13 = FUN_0203afe0(*(undefined2 *)(DAT_02220d18 + 0x20)),
               iVar13 != 0 ||
               (iVar13 = FUN_0203b020(*(undefined2 *)(DAT_02220d18 + 0x20)),
               iVar13 != 0)))) {
        FUN_0204a984(&DAT_02220d00,0x12,
                     (*(int *)(DAT_02220a10 + 8) << 8) >> 0x10,
                     (*(int *)(DAT_02220a10 + 0xc) << 8) >> 0x10);
      }
      switch(*DAT_02220a10) {
      case 0x00:
        break;
      case 0x01:
        if (*(char *)(DAT_02220d18 + 0x82) != 0x00) {
          if ((((((((DAT_0221e400 == 1 || DAT_0221e400 == 0x11) ||
                   DAT_0221e400 == 0x21) || DAT_0221e400 == 0x40) ||
                 DAT_0221e400 == 0x41) || DAT_0221e400 == 2) ||
                DAT_0221e400 == 0x80) && (*(char *)(DAT_02220d18 + 0x82) != -2))
             || ((int)uVar12 < 4)) {
            if ((int)uVar12 < 4) {
              FUN_02218644(uVar12 & 0xff,0);
            }
            *DAT_02220a10 = 0x04;
          }
          else {
            FUN_0204a918(DAT_02220a10 + 0x20,0x10);
            *DAT_02220a10 = 0x03;
          }
        }
        break;
      case 0x02:
        *(int *)(DAT_02220a10 + 0x10) =
             *(int *)(DAT_02220a10 + 0x10) + *(int *)(DAT_02220a10 + 0x1c);
        *(int *)(DAT_02220a10 + 0x1c) = *(int *)(DAT_02220a10 + 0x1c) + -0x28;
        if (*(int *)(DAT_02220a10 + 0x10) < 0) {
          pcVar4 = DAT_02220a10;
          pcVar4[0x10] = 0x00;
          pcVar4[0x11] = 0x00;
          pcVar4[0x12] = 0x00;
          pcVar4[0x13] = 0x00;
          if (*(int *)(DAT_02220a10 + 0x1c) < -0xbf) {
            *(int *)(DAT_02220a10 + 0x1c) =
                 -(*(int *)(DAT_02220a10 + 0x1c) >> 1);
          }
          else {
            *DAT_02220a10 = 0x01;
          }
        }
        break;
      case 0x03:
        FUN_0204abf0(DAT_02220a10 + 0x20,
                     (*(int *)(DAT_02220a10 + 8) << 8) >> 0x10,
                     (*(int *)(DAT_02220a10 + 0xc) << 8) >> 0x10);
        if ((*(uint *)(DAT_02220a10 + 0x34) & 0x3ffffff) >> 0x12 == 0) {
          *DAT_02220a10 = 0x04;
        }
        break;
      case 0x04:
        if ((*(char *)(DAT_02220d18 + 0x82) == 0x00) &&
           ((*DAT_02220a10 = 0x01,
            (((((DAT_0221e400 == 1 || DAT_0221e400 == 0x11) ||
               DAT_0221e400 == 0x21) || DAT_0221e400 == 0x40) ||
             DAT_0221e400 == 0x41) || DAT_0221e400 == 2) || DAT_0221e400 == 0x80
            || ((int)uVar12 < 4)))) {
          if ((int)uVar12 < 4) {
            FUN_02218644(uVar12 & 0xff,(int)*(short *)(DAT_02220d18 + 0x20));
          }
          else {
            FUN_02218644(uVar12 - 1 & 0xff,(int)*(short *)(DAT_02220d18 + 0x20))
            ;
          }
        }
      }
      if (DAT_02220a10[7] == 0x00) {
        if ((((((((DAT_0221e400 != 1 && DAT_0221e400 != 0x11) &&
                 DAT_0221e400 != 0x21) && DAT_0221e400 != 0x40) &&
               DAT_0221e400 != 0x41) && DAT_0221e400 != 2) &&
              DAT_0221e400 != 0x80) || (*(char *)(DAT_02220d18 + 0x82) == -2))
           && ((3 < (int)uVar12 && (*(char *)(DAT_02220d18 + 0x82) != 0x00))))
        goto LAB_02215abc;
      }
      else {
        DAT_02220a10[7] = DAT_02220a10[7] + -1;
      }
      FUN_0204a8e8(&DAT_02220d00,2);
      FUN_0204a8c0(&DAT_02220d00,2);
      if ((int)uVar12 < 4) {
        FUN_0204a984(&DAT_02220d00,DAT_02220a10[5],
                     ((*(int *)(DAT_02220a10 + 8) >> 8) -
                     (int)(char)(&DAT_0221af18)[(byte)DAT_02220a10[7]]) *
                     0x10000 >> 0x10,
                     (*(int *)(DAT_02220a10 + 0xc) -
                     *(int *)(DAT_02220a10 + 0x10)) * 0x100 >> 0x10);
      }
      else if (*(char *)(DAT_02220d18 + 0x82) == 0x00) {
        FUN_0204a984(&DAT_02220d00,DAT_02220a10[5],
                     ((int)(char)(&DAT_0221af18)[(byte)DAT_02220a10[7]] +
                     (*(int *)(DAT_02220a10 + 8) >> 8)) * 0x10000 >> 0x10,
                     (*(int *)(DAT_02220a10 + 0xc) -
                     *(int *)(DAT_02220a10 + 0x10)) * 0x100 >> 0x10);
      }
    }
LAB_02215abc:
    pcVar14 = pcVar14 + 0x38;
    uVar12 = (int)((uVar12 + 1) * 0x1000000) >> 0x18;
    if (7 < (int)uVar12) {
      FUN_02215de4();
      uVar12 = 0;
      do {
        FUN_02212724(uVar12 & 0xff);
        FUN_02212724(uVar12 & 0xff);
        uVar12 = (int)((uVar12 + 1) * 0x1000000) >> 0x18;
      } while ((int)uVar12 < 9);
      FUN_02212ba0();
      FUN_02211a44();
      return;
    }
  } while( true );
}
