#pragma pseudocode raw

undefined4 FUN_021be9ac(void)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  char cVar9;
  uint uVar10;
  bool bVar11;
  undefined8 uVar12;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  uVar10 = DAT_0221e408 & 4 | 3;
  iVar6 = (int)(uint)DAT_0221e408 >> 2;
  uVar8 = 0x1f - DAT_0221d22c;
  switch(DAT_0221e558) {
  case 0:
    iVar3 = FUN_021c9f4c();
    if (iVar3 != 0) {
      if ((&DAT_0221e508)[iVar6] == 0x02) {
        uVar4 = FUN_0203e5b0();
        FUN_020273e8(0x3c,uVar4);
        uVar12 = FUN_02025768();
        FUN_020257e4(0,0x3fe00000,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
        DAT_0221e412 = FUN_02025690();
      }
      DAT_0221e558 = 1;
    }
    break;
  case 1:
    if ((&DAT_0221e508)[iVar6] == 0x02) {
      iVar3 = FUN_021c857c();
      if (iVar3 != 0) {
        uVar12 = FUN_021c86a4();
        uVar8 = (uint)((ulonglong)uVar12 >> 0x20);
        if ((int)uVar12 != 0) {
          uVar7 = (uint)DAT_0221e402;
          uVar5 = iVar6 * 4;
          bVar11 = uVar7 == iVar6 * 4;
          if (bVar11) {
            uVar8 = (uint)DAT_0221e404;
          }
          else {
            uVar7 = (uint)DAT_0221e403;
          }
          uVar2 = 0xff;
          if (!bVar11) {
            uVar8 = (uint)DAT_0221e405;
          }
          for (; (int)uVar5 < (int)(uVar7 + uVar8); uVar5 = uVar5 + 1 & 0xff) {
            if ((&DAT_0221d4ba)[uVar5 * 0x1f8] == 0x00 && uVar2 == 0xff) {
              uVar2 = uVar5;
            }
          }
          iVar3 = FUN_021a8540(iVar6);
          if (iVar3 == 0) {
            if (((&DAT_0221d4ba)[(uint)(byte)(&DAT_0221e50a)[iVar6] * 0x1f8] ==
                 0x00) && ((int)(uint)DAT_0221e430 < (int)(DAT_0221e431 - 1))) {
              if (((byte)(&DAT_0221e50a)[iVar6] & 4) !=
                  ((byte)(&DAT_0221e433)[DAT_0221e430] & 4)) {
                DAT_0221e558 = 10;
                return 2;
              }
              iVar3 = (uint)DAT_0221e408 * 0x1f8;
              if ((((((((byte)(&DAT_0221d4f7)[iVar3] & 0xf) >> 3 != 0) &&
                     (uVar8 = FUN_020489b4(DAT_0221e40a),
                     (uVar8 & 0x1f) >> 4 == 0)) &&
                    (DAT_0221e40a != -0x3b && DAT_0221e40a != -0x26)) &&
                   (((&DAT_0221d5d9)[iVar3] == 0x00 &&
                    (((byte)(&DAT_0221d616)[iVar3] & 0x1f) >> 4 == 0)))) &&
                  ((-1 < (char)(&DAT_0221d615)[iVar3] &&
                   ((((byte)(&DAT_0221d617)[iVar3] & 0x1f) >> 4 == 0 &&
                    (-1 < (char)(&DAT_0221d623)[iVar3])))))) &&
                 (((byte)(&DAT_0221d624)[iVar3] & 0x3f) >> 4 == 0)) {
                DAT_0221e558 = 10;
                return 2;
              }
            }
            iVar3 = (uint)(byte)(&DAT_0221e50a)[iVar6] * 0x1f8;
            (&DAT_0221d616)[iVar3] = (&DAT_0221d616)[iVar3] & 0xef;
            (&DAT_0221d617)[iVar3] = (&DAT_0221d617)[iVar3] & 0xf0;
            (&DAT_0221d615)[iVar3] = (&DAT_0221d615)[iVar3] & 0x7f;
            (&DAT_0221d616)[iVar3] = (&DAT_0221d616)[iVar3] & 0xf0;
            (&DAT_0221d617)[iVar3] = (&DAT_0221d617)[iVar3] & 0xef;
            (&DAT_0221d618)[iVar3] = (&DAT_0221d618)[iVar3] & 0xf0;
            (&DAT_0221d624)[iVar3] = (&DAT_0221d624)[iVar3] & 0xcf;
            (&DAT_0221d623)[iVar3] = (&DAT_0221d623)[iVar3] & 0x7f;
            (&DAT_0221d624)[iVar3] = (&DAT_0221d624)[iVar3] & 0xf0;
            iVar3 = FUN_021a863c(iVar6);
            if (iVar3 == 0) {
              (&DAT_0221e508)[iVar6] = 2;
              DAT_0221e558 = 6;
            }
            else {
              (&DAT_0221e508)[iVar6] = 2;
              DAT_0221e558 = 2;
            }
          }
          else {
            (&DAT_0221e508)[iVar6] = 2;
            iVar3 = (uint)(byte)(&DAT_0221e50a)[iVar6] * 0x1f8;
            (&DAT_0221d616)[iVar3] = (&DAT_0221d616)[iVar3] & 0xef;
            DAT_0221e558 = 2;
            (&DAT_0221d617)[iVar3] = (&DAT_0221d617)[iVar3] & 0xf0;
            (&DAT_0221d615)[iVar3] = (&DAT_0221d615)[iVar3] & 0x7f;
            (&DAT_0221d616)[iVar3] = (&DAT_0221d616)[iVar3] & 0xf0;
            (&DAT_0221d617)[iVar3] = (&DAT_0221d617)[iVar3] & 0xef;
            (&DAT_0221d618)[iVar3] = (&DAT_0221d618)[iVar3] & 0xf0;
            (&DAT_0221d624)[iVar3] = (&DAT_0221d624)[iVar3] & 0xcf;
            (&DAT_0221d623)[iVar3] = (&DAT_0221d623)[iVar3] & 0x7f;
            (&DAT_0221d624)[iVar3] = (&DAT_0221d624)[iVar3] & 0xf0;
          }
          FUN_02042550(10);
          FUN_021ca010();
          FUN_021c7680(&DAT_0221bcf4 + uVar10 * 0x26c,6,0);
          FUN_021c39b8(6,(&DAT_0221e50a)[iVar6]);
        }
      }
    }
    else {
      DAT_0221e558 = 10;
    }
    break;
  case 2:
    if (DAT_0221d22c == 0) {
      iVar3 = uVar10 * 0x26c;
      if (**(int **)(&DAT_0221bd54 + iVar3) <
          (int)((uint)*(ushort *)((*(int **)(&DAT_0221bd54 + iVar3))[2] + 4) *
                0x1000 + -1)) {
        return 2;
      }
      FUN_021c78d4(&DAT_0221bcf4 + iVar3,&local_30);
      FUN_02036c24(&DAT_0221bcf4 + iVar3,local_30,local_2c,local_28);
      FUN_021c7680(&DAT_0221bcf4 + iVar3,0,0);
      FUN_0203589c((&DAT_0221e50a)[iVar6],0);
      FUN_02036304((&DAT_0221e50a)[iVar6]);
      uVar10 = (uint)(byte)(&DAT_0221e50a)[iVar6];
      if ((&DAT_0221d4ba)[uVar10 * 0x1f8] == 0x01) {
        FUN_021c6f04(uVar10,0);
        FUN_021c72e8((&DAT_0221e50a)[iVar6],1);
        FUN_02035d04(1,2,0x1c6,2);
      }
      else {
        if (uVar10 < 4) {
          uVar4 = 7;
        }
        else {
          uVar4 = 3;
        }
        FUN_020361e4(0,uVar4);
        FUN_02035d04(1,2,0x1ce,2);
      }
      DAT_0221e558 = 3;
    }
    else {
      DAT_0221d22c = DAT_0221d22c + -1;
    }
    FUN_021dff8c((uVar8 | uVar8 * 0x20 | uVar8 * 0x400) & 0xffff);
    break;
  case 3:
    FUN_02042330();
    FUN_020425cc(2);
    FUN_021c9c28();
    (&DAT_0221e508)[iVar6] = 3;
    if (9999 < (ushort)(&DAT_0221e51c)[iVar6]) {
      (&DAT_0221e508)[iVar6] = 4;
    }
    FUN_0203589c((&DAT_0221e50a)[iVar6],0);
    FUN_020361e4(0,(&DAT_0221e50a)[iVar6]);
    FUN_02035d04(1,2,0x1c7,2);
    DAT_0221e558 = 4;
    break;
  case 4:
    uVar8 = (uint)DAT_0221e403;
    uVar10 = 0xff;
    bVar1 = 0;
    uVar5 = uVar8 + DAT_0221e405;
    for (; uVar8 < uVar5; uVar8 = uVar8 + 1 & 0xff) {
      if ((uVar8 != (byte)(&DAT_0221e50a)[iVar6]) &&
         ((&DAT_0221d4ba)[uVar8 * 0x1f8] == 0x00)) {
        (&DAT_0221d4ba)[uVar8 * 0x1f8] = 0xfe;
        FUN_021c72e8(uVar8,0);
        bVar1 = bVar1 + 1;
        if (uVar10 == 0xff) {
          uVar10 = uVar8;
        }
      }
    }
    FUN_0203589c(uVar10,0);
    if (bVar1 < 2) {
      if (bVar1 != 0) {
        FUN_02036304(uVar10);
        FUN_020361e4(0,uVar10);
        FUN_02035d04(1,2,0x1c8,2);
      }
    }
    else {
      FUN_02036304(uVar10);
      FUN_020361e4(1,uVar10);
      FUN_02035d04(1,2,0x1c9,2);
    }
    DAT_0221e558 = 5;
    break;
  case 5:
    DAT_0221e584 = 6;
    DAT_0221e57a = 0;
    DAT_0221e558 = 0;
    break;
  case 6:
    if (DAT_0221d22c == 0) {
      iVar3 = uVar10 * 0x26c;
      if (**(int **)(&DAT_0221bd54 + iVar3) <
          (int)((uint)*(ushort *)((*(int **)(&DAT_0221bd54 + iVar3))[2] + 4) *
                0x1000 + -1)) {
        return 2;
      }
      FUN_021c78d4(&DAT_0221bcf4 + iVar3,&local_3c);
      FUN_02036c24(&DAT_0221bcf4 + iVar3,local_3c,local_38,local_34);
      FUN_021c7680(&DAT_0221bcf4 + iVar3,0,0);
      FUN_0203589c((&DAT_0221e50a)[iVar6],0);
      FUN_02036304((&DAT_0221e50a)[iVar6]);
      uVar10 = (uint)(byte)(&DAT_0221e50a)[iVar6];
      if ((&DAT_0221d4ba)[uVar10 * 0x1f8] == 0x01) {
        FUN_021c6f04(uVar10,0);
        FUN_021c72e8((&DAT_0221e50a)[iVar6],1);
        FUN_02035d04(1,2,0x1c6,2);
      }
      else {
        if (uVar10 < 4) {
          uVar4 = 7;
        }
        else {
          uVar4 = 3;
        }
        FUN_020361e4(0,uVar4);
        FUN_02035d04(1,2,0x1ce,2);
      }
      if (((&DAT_0221e50a)[iVar6] & 4) != ((&DAT_0221e433)[DAT_0221e430] & 4)) {
        do {
          DAT_0221e430 = DAT_0221e430 + 1;
        } while (((&DAT_0221e50a)[iVar6] & 4) !=
                 ((&DAT_0221e433)[DAT_0221e430] & 4));
      }
      DAT_0221e558 = 7;
    }
    else {
      DAT_0221d22c = DAT_0221d22c + -1;
    }
    FUN_021dff8c((uVar8 | uVar8 * 0x20 | uVar8 * 0x400) & 0xffff);
    break;
  case 7:
    FUN_02042550(0x99);
    FUN_021c9c28();
    (&DAT_0221e508)[iVar6] = 3;
    FUN_0203589c((&DAT_0221e50a)[iVar6],0);
    FUN_020361e4(0,(&DAT_0221e50a)[iVar6]);
    if ((byte)(&DAT_0221e50a)[iVar6] < 4) {
      uVar4 = 7;
    }
    else {
      uVar4 = 3;
    }
    FUN_02036304(uVar4);
    FUN_02035d04(1,2,0x1c0,2);
    DAT_0221e558 = 8;
    break;
  case 8:
    if ((&DAT_0221d4ba)[(uint)(byte)(&DAT_0221e50a)[iVar6] * 0x1f8] == 0x01) {
      FUN_0203589c((uint)(byte)(&DAT_0221e50a)[iVar6],0);
      if (DAT_0221e402 == ((&DAT_0221e50a)[iVar6] & 4)) {
        FUN_02036304();
        FUN_02035d04(1,2,0x1cd,2);
      }
      else {
        FUN_02036304();
        FUN_020361e4(0,(&DAT_0221e50a)[iVar6]);
        FUN_02035d04(1,2,0x1c8,2);
        (&DAT_0221d4ba)[(uint)(byte)(&DAT_0221e50a)[iVar6] * 0x1f8] = 0xfe;
      }
      FUN_021c72e8((&DAT_0221e50a)[iVar6],0);
    }
    DAT_0221e558 = 9;
    break;
  case 9:
    uVar10 = 0xff;
    cVar9 = 0x00;
    uVar5 = FUN_02035830();
    uVar8 = (uint)DAT_0221e402;
    if (uVar8 == iVar6 * 4) {
      uVar8 = (uint)DAT_0221e403;
      bVar1 = DAT_0221e405;
    }
    else {
      bVar1 = DAT_0221e404;
    }
    uVar7 = uVar8 + bVar1;
    for (; uVar8 < uVar7; uVar8 = uVar8 + 1 & 0xff) {
      iVar3 = uVar8 * 0x1f8;
      if ((&DAT_0221d4ba)[iVar3] == 0x00) {
        cVar9 = cVar9 + 0x01;
        if (uVar10 == 0xff) {
          uVar10 = uVar8;
        }
        if ((uVar5 & 1) != 0) {
          bVar1 = (&DAT_0221d62c)[iVar3] & 7;
          if (bVar1 < 4) {
            (&DAT_0221d62c)[iVar3] =
                 (&DAT_0221d62c)[iVar3] & 0xf8 | bVar1 + 1 & 7;
          }
          (&DAT_0221d616)[iVar3] = (&DAT_0221d616)[iVar3] & 0xef;
          (&DAT_0221d617)[iVar3] = (&DAT_0221d617)[iVar3] & 0xf0;
          (&DAT_0221d615)[iVar3] = (&DAT_0221d615)[iVar3] & 0x7f;
          (&DAT_0221d616)[iVar3] = (&DAT_0221d616)[iVar3] & 0xf0;
          (&DAT_0221d617)[iVar3] = (&DAT_0221d617)[iVar3] & 0xef;
          (&DAT_0221d618)[iVar3] = (&DAT_0221d618)[iVar3] & 0xf0;
          (&DAT_0221d624)[iVar3] = (&DAT_0221d624)[iVar3] & 0xcf;
          (&DAT_0221d623)[iVar3] = (&DAT_0221d623)[iVar3] & 0x7f;
          (&DAT_0221d624)[iVar3] = (&DAT_0221d624)[iVar3] & 0xf0;
        }
      }
    }
    DAT_0221e558 = 10;
    if ((uVar5 & 1) != 0) {
      switch(cVar9) {
      case 0x00:
        DAT_0221e584 = 6;
        DAT_0221e57a = 0;
        break;
      case 0x01:
        FUN_0203589c(uVar10,0);
        FUN_020361e4(0,uVar10);
        if (iVar6 << 2 == (uint)DAT_0221e402) {
          FUN_02035d04(1,2,0x1c1,2);
        }
        else {
          FUN_02035d04(1,2,0x1d2,2);
        }
        DAT_0221e409 = (&DAT_0221e50a)[iVar6];
        FUN_021ded04();
        break;
      case 0x02:
        goto LAB_021bf588;
      case 0x03:
LAB_021bf588:
        FUN_0203589c(uVar10,0);
        FUN_020361e4(1,uVar10);
        FUN_0203637c(uVar10);
        if (iVar6 << 2 == (uint)DAT_0221e402) {
          FUN_02035d04(1,2,0x1c2,2);
        }
        else {
          FUN_02035d04(1,2,0x1d3,2);
        }
        DAT_0221e409 = (&DAT_0221e50a)[iVar6];
        FUN_021ded04();
      }
      (&DAT_0221e508)[iVar6] = 3;
      return 2;
    }
    switch(cVar9) {
    case 0x00:
      DAT_0221e584 = 6;
      DAT_0221e57a = 0;
      break;
    case 0x01:
      FUN_0203589c(uVar10,0);
      FUN_02036304(uVar10);
      FUN_02035d04(1,2,0x1cf,2);
      DAT_0221e409 = (&DAT_0221e50a)[iVar6];
      break;
    case 0x02:
      goto LAB_021bf4a8;
    case 0x03:
LAB_021bf4a8:
      FUN_0203589c(uVar10,0);
      FUN_02036304(uVar10);
      FUN_02035d04(1,2,0x1d0,2);
      DAT_0221e409 = (&DAT_0221e50a)[iVar6];
    }
    FUN_022183ec();
    (&DAT_0221e508)[iVar6] = 0;
    break;
  case 10:
    iVar6 = FUN_021c857c();
    if ((iVar6 != 0) && (iVar6 = FUN_021c86a4(), iVar6 != 0)) {
      DAT_0221e558 = 0xb;
    }
    break;
  case 0xb:
    DAT_0221e558 = 0;
    DAT_0221baa0 = DAT_0221baa0 + 1;
  }
  return 2;
}
