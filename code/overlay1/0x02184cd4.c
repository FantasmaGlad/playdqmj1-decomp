#pragma pseudocode raw

undefined4 FUN_02184cd4(void)

{
  undefined1 uVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined1 *puVar11;
  int iVar12;
  int iVar13;
  bool bVar14;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  switch(DAT_0221e57c) {
  case 0:
    puVar11 = &DAT_0221d438;
    iVar13 = 0;
    do {
      iVar13 = iVar13 + 1;
      *(undefined2 *)(puVar11 + 0x94) = *(undefined2 *)(puVar11 + 0x96);
      puVar11 = puVar11 + 0x1f8;
    } while (iVar13 < 8);
    if (DAT_0221e400 == -0x80) {
      DAT_0221e57c = 1;
    }
    else {
      DAT_0221e57c = 5;
    }
    DAT_0221ba4c = 0;
    break;
  case 1:
    DAT_0221ba10 = FUN_02035830();
    DAT_0221ba14 = FUN_02035830();
    uVar8 = (uint)DAT_0221e402;
    uVar9 = (uint)DAT_0221e404;
    if (uVar8 < uVar8 + uVar9) {
      puVar11 = &DAT_0221d438 + uVar8 * 0x1f8;
      uVar7 = uVar8;
      do {
        iVar13 = (uVar7 & 3) * 8;
        uVar7 = uVar7 + 1;
        uVar3 = puVar11[0x19f];
        uVar1 = puVar11[0x1a0];
        *(undefined4 *)(&DAT_0221ba18 + iVar13) =
             *(undefined4 *)(puVar11 + 0xb4);
        (&DAT_0221ba1c)[iVar13] = uVar3;
        (&DAT_0221ba1d)[iVar13] = uVar1;
        puVar11 = puVar11 + 0x1f8;
      } while ((int)uVar7 < (int)(uVar8 + uVar9));
    }
    DAT_0221ba38 = *(undefined4 *)((int)&DAT_0221e53c + (uVar8 & 0xfffffffc));
    DAT_0221e57c = 2;
    break;
  case 2:
    FUN_0205d024(0x202,&DAT_0221ba10,0x2c,&DAT_0221d124,&DAT_0221d150);
    DAT_0221e57c = 3;
    break;
  case 3:
    iVar13 = FUN_0205d0d8();
    if (iVar13 == 1) {
      uVar8 = (uint)DAT_0221e403;
      iVar13 = (int)uVar8 >> 2;
      uVar9 = uVar8 + DAT_0221e405;
      if (uVar8 < uVar9) {
        puVar11 = &DAT_0221d438 + uVar8 * 0x1f8;
        do {
          iVar12 = (uVar8 & 3) * 8 + iVar13 * 0x2c;
          uVar3 = (&DAT_0221d124)[iVar12 + 0xc];
          *(undefined4 *)(puVar11 + 0xb4) =
               *(undefined4 *)(&DAT_0221d124 + iVar12 + 8);
          uVar8 = uVar8 + 1;
          uVar1 = (&DAT_0221d124)[iVar12 + 0xd];
          puVar11[0x19f] = uVar3;
          puVar11[0x1a0] = uVar1;
          puVar11 = puVar11 + 0x1f8;
        } while ((int)uVar8 < (int)uVar9);
      }
      (&DAT_0221e53c)[iVar13] = *(undefined4 *)(&DAT_0221d14c + iVar13 * 0x2c);
      DAT_0221e57c = 4;
    }
    break;
  case 4:
    uVar8 = 0;
    puVar11 = &DAT_0221d438;
    do {
      puVar11[0x1a1] = 0;
      if ((puVar11[0x82] == 0x00) && ((uVar8 & 3) != 3)) {
        if (puVar11[0x19f] == -1) {
          FUN_022045d0(uVar8 & 0xff);
        }
        if (puVar11[0x1a0] == -1) {
          FUN_021e25d4(uVar8 & 0xff);
        }
        puVar11[0x19e] = 1;
      }
      else {
        puVar11[0x19e] = 0xff;
        puVar11[0x19f] = 0xff;
        puVar11[0x1a0] = 0xff;
      }
      uVar8 = uVar8 + 1;
      puVar11 = puVar11 + 0x1f8;
    } while ((int)uVar8 < 8);
    DAT_0221e57c = 7;
    break;
  case 5:
    if (DAT_0221e41c != 4) {
      uVar8 = (uint)DAT_0221e404;
      iVar13 = 0;
      if (uVar8 != 0) {
        do {
          uVar9 = (uint)DAT_0221e402 + iVar13;
          iVar12 = uVar9 * 0x1f8;
          (&DAT_0221d5d9)[iVar12] = 0;
          if (((&DAT_0221d4ba)[iVar12] == 0x00) &&
             ((DAT_0221e406 != 0 || (DAT_0221e43b == 0x01)))) {
            if ((&DAT_0221d5d7)[iVar12] == -1) {
              FUN_022045d0(uVar9 & 0xff);
            }
            if ((&DAT_0221d5d8)[iVar12] == -1) {
              FUN_021e25d4(uVar9 & 0xff);
            }
            (&DAT_0221d5d6)[iVar12] = 1;
          }
          else {
            (&DAT_0221d5d6)[iVar12] = 0xff;
            (&DAT_0221d5d7)[iVar12] = 0xff;
            (&DAT_0221d5d8)[iVar12] = 0xff;
          }
          iVar13 = iVar13 + 1;
        } while (iVar13 < (int)uVar8);
      }
      uVar3 = DAT_0221e43e;
      if (DAT_0221e43d != 0xff) {
        uVar8 = (uint)DAT_0221e402;
        iVar13 = (uVar8 + 3) * 0x1f8;
        (&DAT_0221d5d7)[iVar13] = DAT_0221e43d;
        DAT_0221e408 = (byte)(uVar8 + 3);
        (&DAT_0221d5d8)[iVar13] = uVar3;
      }
    }
    DAT_0221e57c = 6;
    break;
  case 6:
    if ((DAT_0221e400 == 0x01 || DAT_0221e400 == 0x11) ||
        DAT_0221e400 == 0x21) {
      DAT_0221e408 = DAT_0221e403 + 3;
      uVar8 = (uint)DAT_0221e408;
      iVar13 = uVar8 * 0x1f8;
      (&DAT_0221d5d7)[iVar13] = 0xff;
      (&DAT_0221d5d8)[iVar13] = 0xff;
      FUN_022045d0(uVar8);
      if ((&DAT_0221d5d7)[iVar13] != -1) {
        if ((&DAT_0221d5d8)[iVar13] == -1) {
          FUN_02204358(uVar8);
        }
        (&DAT_0221d5d6)[iVar13] = 1;
      }
    }
    uVar8 = (uint)DAT_0221e405;
    iVar13 = 0;
    iVar12 = 0;
    if (uVar8 != 0) {
      iVar10 = uVar8 - 1;
      do {
        bVar14 = DAT_0221e41c == 4;
        uVar9 = (uint)DAT_0221e403 + iVar12 & 0xff;
        iVar6 = uVar9 * 0x1f8;
        (&DAT_0221d5d9)[iVar6] = 0;
        if (bVar14) {
          uVar7 = FUN_02035830();
          bVar14 = uVar7 != (uVar7 / 3) * 3;
          if (iVar10 <= iVar12) {
            bVar14 = iVar13 < 1 || bVar14;
          }
        }
        else {
          bVar14 = false;
          if ((iVar13 < iVar10) && (uVar7 = FUN_02035830(), (uVar7 & 1) != 0)) {
            bVar14 = true;
          }
          if ((iVar10 <= iVar12) && (iVar13 < 1)) {
            bVar14 = true;
          }
        }
        if (((&DAT_0221d4ba)[iVar6] == 0x00) &&
           ((DAT_0221e406 != 0 || (DAT_0221e43b == 0x02)))) {
          if ((((DAT_0221e406 != 0) && (DAT_0221e41c != 4)) ||
              ((DAT_0221e43b == 0x02 && (bVar14)))) ||
             ((DAT_0221e41c == 4 && (bVar14)))) {
            iVar13 = iVar13 + 1;
            if ((&DAT_0221d5d7)[iVar6] == -1) {
              FUN_022045d0(uVar9);
            }
            if ((&DAT_0221d5d8)[iVar6] == -1) {
              FUN_021e25d4(uVar9);
            }
            (&DAT_0221d5d6)[iVar6] = 1;
          }
          else {
            (&DAT_0221d5d6)[iVar6] = 0xff;
            (&DAT_0221d5d7)[iVar6] = 0xff;
            (&DAT_0221d5d8)[iVar6] = 0xff;
          }
        }
        else {
          (&DAT_0221d5d6)[iVar6] = 0xff;
          (&DAT_0221d5d7)[iVar6] = 0xff;
          (&DAT_0221d5d8)[iVar6] = 0xff;
        }
        iVar12 = iVar12 + 1;
      } while (iVar12 < (int)uVar8);
    }
    DAT_0221e57c = 7;
    break;
  case 7:
    iVar13 = 0;
    DAT_0221e430 = 0;
    DAT_0221e431 = 0;
    if (DAT_0221e402 < 4) {
      if (DAT_0221e404 != 0) {
        do {
          if (DAT_0221e41c != 4) {
            FUN_021858c0((uint)DAT_0221e402 + iVar13 & 0xff);
          }
          iVar13 = iVar13 + 1;
        } while (iVar13 < (int)(uint)DAT_0221e404);
      }
      iVar13 = 0;
      if (DAT_0221e405 != 0) {
        do {
          FUN_021858c0((uint)DAT_0221e403 + iVar13 & 0xff);
          iVar13 = iVar13 + 1;
        } while (iVar13 < (int)(uint)DAT_0221e405);
      }
    }
    else {
      if (DAT_0221e405 != 0) {
        do {
          FUN_021858c0((uint)DAT_0221e403 + iVar13 & 0xff);
          iVar13 = iVar13 + 1;
        } while (iVar13 < (int)(uint)DAT_0221e405);
      }
      iVar13 = 0;
      if (DAT_0221e404 != 0) {
        do {
          if (DAT_0221e41c != 4) {
            FUN_021858c0((uint)DAT_0221e402 + iVar13 & 0xff);
          }
          iVar13 = iVar13 + 1;
        } while (iVar13 < (int)(uint)DAT_0221e404);
      }
    }
    uVar8 = DAT_0221e41c;
    if (DAT_0221e41c != 4) {
      uVar8 = (uint)DAT_0221e43d;
    }
    if ((DAT_0221e41c != 4 && uVar8 != 0xff) &&
       ((DAT_0221e406 != 0 || (DAT_0221e43b == 0x01)))) {
      (&DAT_0221e432)[DAT_0221e431] = DAT_0221e402 | 3;
      uVar9 = (uint)DAT_0221e402;
      uVar8 = (uint)DAT_0221e431;
      bVar2 = (&DAT_0221e508)[(int)uVar9 >> 2];
      (&DAT_0221ba3c)[uVar8] = 9999;
      if ((bVar2 != 0) && (bVar2 < 3)) {
        uVar7 = (uint)DAT_0221e404;
        iVar13 = 0;
        (&DAT_0221ba3c)[uVar8] = (&DAT_0221ba3c)[uVar8] + 10000;
        if (uVar7 != 0) {
          do {
            iVar12 = (uVar9 + iVar13) * 0x1f8;
            iVar13 = iVar13 + 1;
            (&DAT_0221d629)[iVar12] = (&DAT_0221d629)[iVar12] & 0xef;
            (&DAT_0221d62a)[iVar12] = (&DAT_0221d62a)[iVar12] & 0x70;
            bVar2 = (&DAT_0221d62b)[iVar12];
            (&DAT_0221d62b)[iVar12] = bVar2 & 0xfe;
            (&DAT_0221d62b)[iVar12] = bVar2 & 0xf8;
            (&DAT_0221d62b)[iVar12] = bVar2 & 0xc0;
          } while (iVar13 < (int)uVar7);
        }
      }
      DAT_0221e431 = DAT_0221e431 + 1;
    }
    if (((DAT_0221e400 == 0x01 || DAT_0221e400 == 0x11) ||
         DAT_0221e400 == 0x21) &&
       ((&DAT_0221d5d7)[(uint)(byte)(DAT_0221e403 + 3) * 0x1f8] != -1)) {
      (&DAT_0221e432)[DAT_0221e431] = DAT_0221e403 + 3;
      uVar9 = (uint)DAT_0221e403;
      uVar8 = (uint)DAT_0221e431;
      bVar2 = (&DAT_0221e508)[(int)uVar9 >> 2];
      (&DAT_0221ba3c)[uVar8] = 0x2706;
      if ((bVar2 != 0) && (bVar2 < 3)) {
        uVar7 = (uint)DAT_0221e405;
        iVar13 = 0;
        (&DAT_0221ba3c)[uVar8] = (&DAT_0221ba3c)[uVar8] + 10000;
        if (uVar7 != 0) {
          do {
            iVar12 = (uVar9 + iVar13) * 0x1f8;
            iVar13 = iVar13 + 1;
            (&DAT_0221d629)[iVar12] = (&DAT_0221d629)[iVar12] & 0xef;
            (&DAT_0221d62a)[iVar12] = (&DAT_0221d62a)[iVar12] & 0x70;
            bVar2 = (&DAT_0221d62b)[iVar12];
            (&DAT_0221d62b)[iVar12] = bVar2 & 0xfe;
            (&DAT_0221d62b)[iVar12] = bVar2 & 0xf8;
            (&DAT_0221d62b)[iVar12] = bVar2 & 0xc0;
          } while (iVar13 < (int)uVar7);
        }
      }
      DAT_0221e431 = DAT_0221e431 + 1;
    }
    if (DAT_0221e400 == -0x80) {
      FUN_0221778c();
    }
    DAT_0221e57c = 8;
    break;
  case 8:
    if (DAT_0221e588 == 0) {
      uVar8 = (uint)DAT_0221e402;
      if (uVar8 < uVar8 + DAT_0221e404) {
        puVar11 = &DAT_0221d438 + uVar8 * 0x1f8;
        do {
          if (puVar11[0x82] == 0x00) {
            FUN_021c72e8(uVar8,1);
          }
          uVar8 = uVar8 + 1;
          puVar11 = puVar11 + 0x1f8;
        } while ((int)uVar8 < (int)((uint)DAT_0221e402 + (uint)DAT_0221e404));
      }
      uVar8 = (uint)DAT_0221e431;
      iVar13 = 0;
      if (uVar8 != 0) {
        do {
          iVar12 = iVar13;
          if (iVar13 < (int)uVar8) {
            do {
              if (((short)(&DAT_0221ba3c)[iVar13] <
                   (short)(&DAT_0221ba3c)[iVar12]) ||
                 (((&DAT_0221ba3c)[iVar13] == (&DAT_0221ba3c)[iVar12] &&
                  (uVar8 = FUN_02035830(), (uVar8 & 1) != 0)))) {
                uVar3 = (&DAT_0221e432)[iVar12];
                uVar4 = (&DAT_0221ba3c)[iVar12];
                uVar5 = (&DAT_0221ba3c)[iVar13];
                (&DAT_0221e432)[iVar12] = (&DAT_0221e432)[iVar13];
                (&DAT_0221e432)[iVar13] = uVar3;
                (&DAT_0221ba3c)[iVar12] = uVar5;
                (&DAT_0221ba3c)[iVar13] = uVar4;
              }
              uVar8 = (uint)DAT_0221e431;
              iVar12 = iVar12 + 1;
            } while (iVar12 < (int)uVar8);
          }
          iVar13 = iVar13 + 1;
        } while (iVar13 < (int)uVar8);
      }
      DAT_0221e57c = 9;
    }
    else {
      DAT_0221e588 = DAT_0221e588 + -4;
    }
    break;
  case 9:
    iVar13 = DAT_0221e53c;
    if (DAT_0221e53c == 0) {
      iVar13 = DAT_0221e540;
    }
    if (DAT_0221e53c == 0 && iVar13 == 0) {
      if ((&DAT_0221e508)[(int)(uint)DAT_0221e402 >> 2] == 0x02) {
        uVar8 = DAT_0221e402 | 3;
        DAT_0221e408 = (byte)uVar8;
        FUN_02035c48(uVar8,0);
        FUN_02035d04(1,2,0x1d1,2);
        FUN_021c39b8(9,DAT_0221e402);
        FUN_021c7680(&DAT_0221bcf4 + (uint)DAT_0221e408 * 0x26c,7,0);
        FUN_02042550(0xae);
        DAT_0221e514 = 1;
        DAT_0221e57c = 10;
      }
      else if ((&DAT_0221e508)[(int)(uint)DAT_0221e403 >> 2] == 0x02) {
        uVar8 = DAT_0221e403 | 3;
        DAT_0221e408 = (byte)uVar8;
        FUN_02035c48(uVar8,0);
        FUN_02035d04(1,2,0x1d1,2);
        FUN_021c39b8(9,DAT_0221e403);
        FUN_021c7680(&DAT_0221bcf4 + (uint)DAT_0221e408 * 0x26c,7,0);
        FUN_02042550(0xae);
        DAT_0221e514 = 1;
        DAT_0221e57c = 10;
      }
      else {
        DAT_0221e584 = 4;
        DAT_0221e57c = 0;
      }
    }
    else {
      DAT_0221e584 = 6;
      DAT_0221e57c = 0;
    }
    break;
  case 10:
    if ((int)((uint)*(ushort *)
                     ((*(int **)(&DAT_0221bd54 + (uint)DAT_0221e408 * 0x26c))[2]
                     + 4) * 0x1000 + -1) <=
        **(int **)(&DAT_0221bd54 + (uint)DAT_0221e408 * 0x26c)) {
      FUN_021c78d4(&DAT_0221bcf4 + (uint)DAT_0221e408 * 0x26c,&local_30);
      FUN_02036c24(&DAT_0221bcf4 + (uint)DAT_0221e408 * 0x26c,local_30,local_2c,
                   local_28);
      FUN_021c7680(&DAT_0221bcf4 + (uint)DAT_0221e408 * 0x26c,0,0);
      DAT_0221e584 = 4;
      DAT_0221e57c = 0;
    }
  }
  return 2;
}
