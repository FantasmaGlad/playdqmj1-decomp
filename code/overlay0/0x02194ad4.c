#pragma pseudocode raw

undefined4 FUN_02194ad4(void)

{
  char cVar1;
  ushort uVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  undefined *puVar5;
  int iVar6;
  undefined1 *puVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined *puVar12;
  undefined1 unaff_r8;
  char *pcVar13;
  undefined1 *puVar14;
  bool bVar15;
  undefined8 uVar16;
  
  puVar12 = DAT_021e37d8;
  puVar5 = DAT_021e37d4;
  switch(DAT_021e3303) {
  case 0:
    iVar6 = FUN_02038c3c();
    if (iVar6 != 1) {
      iVar6 = FUN_0204b88c();
      if (iVar6 == 1) {
        FUN_02054dc0(0x3a);
        FUN_02047e18(0x14);
        FUN_02048320();
        DAT_021e3303 = 0x33;
      }
      else {
        DAT_0208d4e4 = FUN_0204d5bc();
        if ((DAT_0208d4e4 != -1) && (iVar6 = FUN_0204cef4(), iVar6 == 1)) {
          FUN_02054dc0(0x39);
          DAT_021e3303 = 2;
          FUN_0204bb50(&DAT_021ddc58,0,0);
          FUN_02052b94(0x12,0x8b,0xe);
        }
      }
    }
    break;
  case 1:
    iVar6 = FUN_0204cfbc();
    if (iVar6 == 1) {
      FUN_0205d360();
      FUN_0205d448(4);
      if (DAT_0208d4e4 == -1) {
        DAT_0208d4e4 = 0x00;
      }
      DAT_021e3303 = 3;
      FUN_0204bb50(&DAT_021ddc4c,0,(int)DAT_0208d4e4);
      DAT_0208d4e4 = 0x00;
      FUN_02052b94(0x12,0x9c);
    }
    break;
  case 2:
    DAT_021e32f8 = FUN_0204d5bc();
    if (DAT_021e32f8 == 0) {
      if (DAT_0208d4e4 == 0x00) {
        FUN_02054dc0(0x39);
        FUN_0205c77c(0x101);
        FUN_0205cc04(&DAT_021e3926,0x42);
        FUN_0205cc44();
        DAT_021e3303 = 7;
        FUN_0204e804();
        FUN_02052b24(0x13,0x9c,6,0);
      }
      else {
        iVar6 = FUN_0204cef4();
        if (iVar6 == 1) {
          DAT_021e3968 = 0;
          DAT_021e3969 = 0;
          DAT_021e396a = 0;
          FUN_02054dc0(0x39);
          FUN_0205c77c(0x101);
          FUN_0204bb50(&DAT_021ddc64,0,0);
          FUN_02052b24(0x12,0x9c,7,0);
          DAT_021e3303 = 4;
          FUN_0205cccc(0);
        }
      }
    }
    else {
      iVar6 = FUN_0204b88c();
      uVar2 = 1;
      if (iVar6 != 1) {
        uVar2 = DAT_021e32f8;
      }
      if (iVar6 == 1 || uVar2 == 1) {
        if (DAT_021e32f8 == 1) {
          FUN_02054dc0(0x39);
        }
        else {
          FUN_02054dc0(0x3a);
        }
        DAT_021e3303 = 1;
      }
    }
    break;
  case 3:
    iVar6 = FUN_0205d3a4();
    if (iVar6 != 0) {
      DAT_021e3303 = 0;
    }
    break;
  case 4:
    uVar11 = 0;
    pcVar13 = &DAT_021e3968;
    puVar5 = &DAT_021e37dc;
    do {
      if (*pcVar13 == 0x00) {
        iVar6 = FUN_0205d474(uVar11 & 0xff);
        if (iVar6 == 1) {
          FUN_02054dc0(0x39);
          *pcVar13 = 0x01;
          FUN_0205cd5c(uVar11 & 0xff,puVar5);
          FUN_0204ba30();
        }
      }
      else {
        iVar6 = FUN_0205d474(uVar11 & 0xff);
        if (iVar6 == 0) {
          FUN_02054dc0(0x3a);
          *pcVar13 = 0x00;
          FUN_0204ba30();
        }
      }
      FUN_021943c8(DAT_021e32fb + uVar11 & 0xff,uVar11 & 0xff);
      uVar11 = uVar11 + 1;
      pcVar13 = pcVar13 + 1;
      puVar5 = puVar5 + 0x42;
    } while ((int)uVar11 < 3);
    DAT_021e32f8 = FUN_0204d5bc();
    uVar16 = FUN_0204b88c();
    iVar6 = (int)((ulonglong)uVar16 >> 0x20);
    bVar15 = (int)uVar16 != 1;
    if (bVar15) {
      iVar6 = (int)(short)DAT_021e32f8;
    }
    if (bVar15 && iVar6 != 3) {
      if (iVar6 != -1) {
        if ((&DAT_021e3968)[iVar6] == 0x00) {
          FUN_02054dc0(0x3a);
        }
        else {
          FUN_02054dc0(0x39);
          DAT_021e3304 = (byte)DAT_021e32f8;
          FUN_0205cdac(DAT_021e32f8 & 0xff);
          FUN_0204e804();
          FUN_02067ab8((uint)DAT_021e3304 * 0x42 + 0x21e37e2);
          FUN_02052b24(0x13,0x9c,0x42,0);
          DAT_021e3303 = 5;
        }
      }
    }
    else {
      if (DAT_021e32f8 == 1) {
        FUN_02054dc0(0x39);
      }
      else {
        FUN_02054dc0(0x3a);
      }
      DAT_021e3303 = 1;
    }
    break;
  case 5:
    iVar6 = FUN_0205ce14();
    if (iVar6 == 1) {
      DAT_021e3303 = 6;
      FUN_0205d024(0x301,&DAT_021e3926,0x42,&DAT_021e38a2,&DAT_021e38e4);
    }
    break;
  case 6:
    goto LAB_0219505c;
  case 7:
    iVar6 = FUN_0204ea48();
    if (iVar6 == 1) {
      FUN_02054dc0(0x3a);
      FUN_0204e954();
      DAT_021e3303 = 1;
    }
    else {
      iVar6 = FUN_0205d48c(0);
      if (iVar6 == 1) {
        FUN_0204e954();
        FUN_0205cc8c();
        DAT_021e3303 = 8;
        DAT_021e3305 = unaff_r8;
        FUN_02054dc0(0x39);
      }
    }
    break;
  case 8:
    iVar6 = FUN_0205ccb0();
    if (iVar6 == 1) {
      FUN_0205d024(0x301,&DAT_021e3926,0x42,&DAT_021e38a2,&DAT_021e38e4);
      DAT_021e3303 = 9;
    }
    break;
  case 9:
LAB_0219505c:
    iVar6 = FUN_0205d0d8();
    if (iVar6 != 0) {
      DAT_021e37d8 = &DAT_021e38a2;
      DAT_021e37d4 = &DAT_021e38e4;
      if (DAT_0208d4e4 == 0x00) {
        iVar6 = FUN_0204cef4();
        if (iVar6 == 1) {
          DAT_021e3928 = 0;
          DAT_021e3303 = 10;
          FUN_0204bb50(&DAT_021ddcac,0,0);
          FUN_02052b94(0x12,0x9c,0x43);
        }
      }
      else {
        DAT_021e3928 = 1;
        DAT_021e3303 = 0xb;
      }
    }
    break;
  case 10:
    FUN_021974a4();
    DAT_021e32f8 = FUN_0204d5bc();
    iVar6 = FUN_0204b88c();
    if (iVar6 == 1) {
      FUN_02054dc0(0x3a);
    }
    if (DAT_021e32f8 != 0xffff) {
      FUN_02054dc0(0x39);
      if (DAT_021e32f8 == 0) {
        DAT_021e3928 = 1;
      }
      else {
        DAT_021e3928 = 6;
      }
      DAT_021e3303 = 0xb;
    }
    break;
  case 0xb:
    iVar6 = FUN_021974a4();
    if (iVar6 != 0) {
      puVar5 = &DAT_021e38a2;
      if (DAT_021e38a4 == 0x01) {
        puVar5 = (undefined *)(uint)DAT_021e38e6;
      }
      if (DAT_021e38a4 != 0x01 || puVar5 != (undefined *)0x1) {
        if (DAT_021e38a4 == 0x06) {
          DAT_021e3303 = 0xd;
        }
      }
      else {
        if (DAT_0208d4e4 == 0x00) {
          FUN_0204e804();
        }
        else {
          FUN_0204e89c();
        }
        FUN_02052e50(0x13,0x9c,0xb,0,0);
        DAT_021e3303 = 0xc;
      }
    }
    break;
  case 0xc:
    DAT_021e37d0 = 0x00;
    DAT_021e3928 = 1;
    iVar6 = FUN_021974a4();
    if ((iVar6 == 1) && ((&DAT_021e38a4)[(1 - DAT_0208d4e4) * 0x42] == 0x02))
    {
      FUN_0204e954();
      FUN_02054dc0(0x39);
      DAT_021e3303 = 0xe;
      DAT_021e37d0 = 0x00;
    }
    else {
      iVar6 = FUN_0204e9d8();
      if ((iVar6 == 1) && (iVar6 = FUN_0204cef4(), iVar6 == 1)) {
        FUN_0204e954();
        FUN_02054dc0(0x39);
        DAT_021e3303 = 0xe;
        FUN_0204bb50(&DAT_021ddc70,0,0);
        FUN_02052b94(0x12,0x9c,0xc);
      }
    }
    break;
  case 0xd:
    DAT_021e3928 = 2;
    iVar6 = FUN_021974a4();
    if (iVar6 != 0) {
      puVar5 = &DAT_021e38a2;
      if (DAT_021e38a4 == 0x02) {
        puVar5 = (undefined *)(uint)DAT_021e38e6;
      }
      if (DAT_021e38a4 == 0x02 && puVar5 == (undefined *)0x2) {
        FUN_0205d360();
        if (DAT_0208d4e4 == 0x00) {
          FUN_0204e804();
          FUN_02052b24(0x13,0x9c,0x36,0);
        }
        else {
          FUN_0204e89c();
          FUN_02067ab8((1 - DAT_0208d4e4) * 0x42 + 0x21e38a8);
          FUN_02052b24(0x13,0x9c,0x37,0);
        }
        DAT_021e3303 = 0x30;
      }
    }
    break;
  case 0xe:
    DAT_021e37d1 = FUN_0204d5bc();
    iVar6 = FUN_021974a4();
    if ((iVar6 == 1) && ((&DAT_021e38a4)[(1 - DAT_0208d4e4) * 0x42] == 0x02))
    {
      FUN_02197b08();
      DAT_021e3303 = 0x2f;
      break;
    }
    FUN_021979c0(1);
    iVar6 = FUN_0219785c(1);
    if (iVar6 != 0) {
      FUN_021975b8(1);
    }
    DAT_021e3928 = 1;
    iVar6 = FUN_0204b88c();
    if (iVar6 == 1) {
      FUN_02054dc0(0x3a);
      break;
    }
    switch(DAT_021e37d1) {
    case 0x00:
      break;
    case 0x01:
      break;
    case 0x02:
      break;
    case 0x03:
      FUN_02054dc0(0x39);
      DAT_021e3303 = 0x14;
      FUN_0204e804();
      FUN_02067ab8((1 - DAT_0208d4e4) * 0x42 + 0x21e38a8);
      FUN_02052b24(0x13,0x9c,0x19,0);
      goto switchD_02194ae8_default;
    case 0x04:
      FUN_0204e804();
      FUN_02054dc0(0x39);
      FUN_02052b24(0x13,0x9c,0x36,0);
      DAT_021e3303 = 0x2e;
    default:
      goto switchD_02194ae8_default;
    }
    if (DAT_021e37d1 < DAT_021e37d0) {
      iVar6 = FUN_0204d070();
      if (iVar6 == 1) {
        FUN_02197350(0);
        if (DAT_021e330c == -1) {
          FUN_0204bb50(&DAT_021ddd54,1,0);
        }
        else {
          FUN_0204bb50(&DAT_021ddd54,(int)DAT_021e330c + 2U & 0xff,1);
        }
        DAT_021e3303 = 0xf;
        FUN_02054dc0(0x39);
        FUN_02052b94(0x12,0x9c,0x14);
      }
    }
    else {
      iVar6 = FUN_0204d070();
      if (iVar6 == 1) {
        DAT_021e37d1 = -1;
        FUN_02197350(0);
        if (DAT_021e330c == -1) {
          FUN_0204bb50(&DAT_021ddd54,1,0);
        }
        else {
          FUN_0204bb50(&DAT_021ddd54,(int)DAT_021e330c + 2U & 0xff,1);
        }
        DAT_021e3303 = 0xf;
        FUN_02054dc0(0x39);
        FUN_02052b94(0x12,0x9c,0x14);
      }
    }
    break;
  case 0xf:
    iVar6 = FUN_02051d40((int)DAT_021e330c,0);
    if (iVar6 == 1) {
      DAT_021e3303 = 0x12;
    }
    else {
      if (DAT_021e330c != -1) {
        FUN_020518e4(1);
      }
      DAT_021e3928 = 1;
      iVar6 = FUN_021974a4();
      if (iVar6 != 0) {
        if (((&DAT_021e38a4)[(1 - DAT_0208d4e4) * 0x42] == 0x02) &&
           (iVar6 = FUN_02051e00(), iVar6 == 1)) {
          iVar6 = FUN_0204d21c();
          if (iVar6 == 1) {
            FUN_02197b08();
            uVar11 = 0;
            do {
              FUN_02194534(uVar11 & 0xff,uVar11 & 0xff);
              uVar11 = uVar11 + 1;
            } while ((int)uVar11 < 5);
            FUN_02052b94(0x12,0x9c,0xc);
            DAT_021e3303 = 0xe;
          }
        }
        else {
          iVar6 = FUN_0204b88c();
          if (iVar6 == 1) {
            iVar6 = FUN_0204d21c();
            if (iVar6 == 1) {
              FUN_02054dc0(0x3a);
              uVar11 = 0;
              do {
                FUN_02194534(uVar11 & 0xff,uVar11 & 0xff);
                uVar11 = uVar11 + 1;
              } while ((int)uVar11 < 5);
              FUN_02052b94(0x12,0x9c,0xc);
              DAT_021e3303 = 0xe;
            }
          }
          else {
            DAT_021e32f8 = FUN_0204d5bc();
            if (DAT_021e32f8 != 0xffff) {
              if (DAT_021e32f8 == 0) {
                cVar1 = DAT_021e37d1;
                if (DAT_021e37d1 != -1) {
                  cVar1 = DAT_021e37d0;
                }
                if (DAT_021e37d1 != -1 && cVar1 != 0x00) {
                  FUN_0204e804();
                  iVar6 = (int)(&DAT_021e396c)[DAT_021e37d1];
                  FUN_02067714(&DAT_0208f850 + iVar6 * 0x65,
                               *(undefined2 *)(&DAT_0208f85c + iVar6 * 0x65),
                               (&DAT_0208f860)[iVar6 * 0x65] & 0xff);
                  FUN_02052e50(0x13,0x9c,0x18,0,0);
                  iVar9 = 0;
                  iVar6 = (int)DAT_021e37d0;
                  if (0 < iVar6) {
                    puVar7 = &DAT_021e396c;
                    iVar8 = (int)DAT_021e37d1;
                    puVar14 = puVar7;
                    do {
                      bVar15 = iVar9 != iVar8;
                      iVar9 = iVar9 + 1;
                      *puVar14 = *puVar7;
                      if (bVar15) {
                        puVar14 = puVar14 + 1;
                      }
                      puVar7 = puVar7 + 1;
                    } while (iVar9 < iVar6);
                  }
                  DAT_021e37d0 = DAT_021e37d0 + -1;
                  DAT_021e3303 = 0x10;
                  FUN_02054dc0(0x39);
                  DAT_021e32f8 = 0;
                }
                else {
                  FUN_02054dc0(0x3a);
                }
              }
              else {
                DAT_021e32f8 = DAT_021e32f8 - 1;
                iVar6 = FUN_0204b868(DAT_021e32f8 & 0xff);
                iVar6 = FUN_02047dd8(*(undefined2 *)
                                      (&DAT_0208f85c + iVar6 * 0x65));
                if ((*(ushort *)(iVar6 + 4) & 0xff) >> 4 == 8) {
                  FUN_02054dc0(0x39);
                  FUN_0204e804();
                  FUN_02052b94(0x13,0x9c,0x3d);
                  DAT_021e3303 = 0x11;
                }
                else {
                  FUN_0204e804();
                  if (DAT_021e37d1 == -1) {
                    FUN_02067ab8((1 - DAT_0208d4e4) * 0x42 + 0x21e38a8);
                    iVar6 = FUN_0204b868(DAT_021e32f8 & 0xff);
                    iVar9 = FUN_0204b868(DAT_021e32f8 & 0xff);
                    iVar8 = FUN_0204b868(DAT_021e32f8 & 0xff);
                    FUN_02067714(&DAT_0208f850 + iVar6 * 0x65,
                                 *(undefined2 *)(&DAT_0208f85c + iVar9 * 0x65),
                                 (&DAT_0208f860)[iVar8 * 0x65] & 0xff);
                    uVar3 = FUN_0204b868(DAT_021e32f8 & 0xff);
                    (&DAT_021e396c)[DAT_021e37d0] = uVar3;
                    FUN_02052e50(0x13,0x9c,0x15,0,0);
                    DAT_021e37d0 = DAT_021e37d0 + 0x01;
                  }
                  else {
                    iVar6 = (int)(&DAT_021e396c)[DAT_021e37d1];
                    FUN_02067714(&DAT_0208f850 + iVar6 * 0x65,
                                 *(undefined2 *)(&DAT_0208f85c + iVar6 * 0x65),
                                 (&DAT_0208f860)[iVar6 * 0x65] & 0xff);
                    FUN_02052e50(0x13,0x9c,0x16,0,0);
                    FUN_02067ab8((1 - DAT_0208d4e4) * 0x42 + 0x21e38a8);
                    iVar6 = FUN_0204b868(DAT_021e32f8 & 0xff);
                    iVar9 = FUN_0204b868(DAT_021e32f8 & 0xff);
                    iVar8 = FUN_0204b868(DAT_021e32f8 & 0xff);
                    FUN_02067714(&DAT_0208f850 + iVar6 * 0x65,
                                 *(undefined2 *)(&DAT_0208f85c + iVar9 * 0x65),
                                 (&DAT_0208f860)[iVar8 * 0x65] & 0xff);
                    FUN_02052e50(0x13,0x9c,0x17,0,2);
                    uVar3 = FUN_0204b868(DAT_021e32f8 & 0xff);
                    (&DAT_021e396c)[DAT_021e37d1] = uVar3;
                  }
                  DAT_021e3303 = 0x10;
                  FUN_02054dc0(0x39);
                }
              }
            }
          }
        }
      }
    }
    break;
  case 0x10:
    DAT_021e3928 = 4;
    iVar6 = FUN_021974a4();
    if ((iVar6 != 0) &&
       (((iVar6 = FUN_0204e9d8(), iVar6 == 1 ||
         ((&DAT_021e38a4)[(1 - DAT_0208d4e4) * 0x42] == 0x02)) &&
        (iVar6 = FUN_0204d21c(), iVar6 == 1)))) {
      FUN_0204e954();
      FUN_02054dc0(0x39);
      uVar11 = 0;
      do {
        FUN_02194534(uVar11 & 0xff,uVar11 & 0xff);
        uVar11 = uVar11 + 1;
      } while ((int)uVar11 < 5);
      FUN_02052b94(0x12,0x9c,0xc);
      DAT_021e3303 = 0xe;
    }
    break;
  case 0x11:
    goto LAB_02195acc;
  case 0x12:
LAB_02195acc:
    iVar6 = FUN_021974a4();
    if ((iVar6 == 1) && ((&DAT_021e38a4)[(1 - DAT_0208d4e4) * 0x42] == 0x02))
    {
      iVar6 = FUN_0204d21c();
      if (iVar6 == 1) {
        FUN_0204e954();
        FUN_02054dc0(0x39);
        DAT_021e3303 = 0xe;
      }
    }
    else {
      iVar6 = FUN_0204e9d8();
      if (iVar6 == 1) {
        FUN_0204e954();
        DAT_021e3303 = 0xf;
        FUN_0204ba30();
        FUN_02054dc0(0x39);
      }
    }
    break;
  case 0x13:
    break;
  case 0x14:
    DAT_021e3928 = 3;
    FUN_021979c0(1);
    iVar6 = FUN_0219785c(1);
    if (iVar6 != 0) {
      FUN_021975b8(1);
    }
    iVar6 = FUN_021974a4();
    if (iVar6 == 0) break;
    switch((&DAT_021e38a4)[(1 - DAT_0208d4e4) * 0x42]) {
    case 0x00:
      break;
    case 0x01:
      break;
    case 0x02:
      FUN_02197b08();
      DAT_021e3303 = 0x2f;
      break;
    case 0x03:
      goto LAB_02195cbc;
    case 0x04:
      FUN_02054dc0(0x39);
      DAT_021e3303 = 0x15;
      FUN_0204e89c();
      FUN_02067ab8((1 - DAT_0208d4e4) * 0x42 + 0x21e38a8);
      FUN_02052b24(0x13,0x9c,0x1a,0);
      break;
    case 0x05:
      break;
    case 0x06:
      break;
    case 0x07:
LAB_02195cbc:
      DAT_021e3303 = 0x16;
    }
    break;
  case 0x15:
    DAT_021e3928 = 3;
    FUN_021979c0(1);
    iVar6 = FUN_0219785c(1);
    if (iVar6 != 0) {
      FUN_021975b8(1);
    }
    iVar6 = FUN_021974a4();
    if (iVar6 != 0) {
      cVar1 = (&DAT_021e38a4)[(1 - DAT_0208d4e4) * 0x42];
      if (cVar1 == 0x02) {
        FUN_02197b08();
        DAT_021e3303 = 0x2f;
      }
      else if (cVar1 == 0x03 || cVar1 == 0x07) {
        DAT_021e3303 = 0x16;
      }
      else {
        iVar6 = FUN_0204ea48();
        if (iVar6 == 1) {
          FUN_02054dc0(0x3a);
          FUN_0204e954();
          DAT_021e3303 = 0xe;
          DAT_021e3928 = 1;
        }
      }
    }
    break;
  case 0x16:
    DAT_021e3928 = 7;
    iVar6 = FUN_021974a4();
    if (iVar6 != 0) {
      puVar5 = &DAT_021e38a2;
      if (DAT_021e38a4 == 0x07) {
        puVar5 = (undefined *)(uint)DAT_021e38e6;
      }
      if (DAT_021e38a4 != 0x07 || puVar5 != (undefined *)0x7) {
        if ((&DAT_021e38a4)[(1 - DAT_0208d4e4) * 0x42] == 0x01) {
          FUN_02054dc0(0x3a);
          FUN_0204e954();
          DAT_021e3303 = 0xe;
          DAT_021e3928 = 1;
        }
        else if ((&DAT_021e38a4)[(1 - DAT_0208d4e4) * 0x42] == 0x02) {
          FUN_02197b08();
          DAT_021e3303 = 0x2f;
        }
      }
      else {
        DAT_021e3303 = 0x17;
      }
    }
    break;
  case 0x17:
    FUN_02054dc0(0x39);
    FUN_021979c0(1);
    iVar6 = FUN_0219785c(1);
    if (iVar6 != 0) {
      FUN_021975b8(1);
    }
    FUN_02197a90();
    FUN_0205d024(0x303,&DAT_021e3314,0x4bc,&DAT_0208ebb0,&DAT_0208f200);
    DAT_021e3303 = 0x18;
    FUN_0204e89c();
    FUN_02052b24(0x13,0x9c,0x24,0);
    break;
  case 0x18:
    FUN_021979c0(1);
    iVar6 = FUN_0219785c(1);
    if (iVar6 != 0) {
      FUN_021975b8(1);
    }
    iVar6 = FUN_0205d0d8();
    if ((iVar6 == 1) && (iVar6 = FUN_0204cef4(), iVar6 == 1)) {
      FUN_0204e954();
      FUN_02054dc0(0x39);
      DAT_021e3303 = 0x19;
      FUN_0204bb50(&DAT_021ddc7c,0,0);
      FUN_02052b94(0x12,0x9c,0x1b);
      DAT_021e3928 = 1;
      FUN_02054eec();
    }
    break;
  case 0x19:
    iVar6 = FUN_021974a4();
    if ((iVar6 == 1) && ((&DAT_021e38a4)[(1 - DAT_0208d4e4) * 0x42] == 0x08)) {
      FUN_0204e804();
      FUN_02054dc0(0x3a);
      DAT_021e3303 = 0x1d;
      FUN_02067ab8((1 - DAT_0208d4e4) * 0x42 + 0x21e38a8);
      FUN_02052b24(0x13,0x9c,0x3a,0);
    }
    else {
      DAT_021e32f8 = FUN_0204ba04();
      if ((DAT_021e32f8 != 0xffff) && ((short)DAT_021e32f8 < 2)) {
        FUN_021979c0(DAT_021e32f8 & 0xff);
        FUN_021975b8(DAT_021e32f8 & 0xff);
      }
      iVar6 = FUN_0204b88c();
      if (iVar6 == 1) {
        FUN_02054dc0(0x3a);
      }
      else {
        DAT_021e32f8 = FUN_0204d5bc();
        if (DAT_021e32f8 != 0xffff) {
          switch(DAT_021e32f8) {
          case 0:
            if ((&DAT_021e38a5)[(short)DAT_0208d4e4 * 0x42] == 0x00) {
              FUN_02054dc0(0x39);
              DAT_021e3303 = 0x1c;
              FUN_0204e804();
              FUN_02052b94(0x13,0x9c,0x3e);
            }
            else {
              iVar6 = FUN_0204d168();
              if (iVar6 == 1) {
                FUN_02054dc0(0x39);
                FUN_0204bb50(&DAT_021ddc88,
                             (&DAT_021e38a5)[(short)DAT_0208d4e4 * 0x42],0);
                uVar4 = FUN_0204b118(2);
                FUN_02052700(0x19,uVar4,0x10,4,8,0,0xf,9,2);
                FUN_02052b94(0x12,0x9c,0x1b);
                DAT_021e3303 = 0x1a;
              }
            }
            break;
          case 1:
            if ((&DAT_021e38a5)[(1 - DAT_0208d4e4) * 0x42] == 0x00) {
              FUN_02054dc0(0x39);
              DAT_021e3303 = 0x1c;
              FUN_0204e804();
              FUN_02067ab8((1 - DAT_0208d4e4) * 0x42 + 0x21e38a8);
              FUN_02052b94(0x13,0x9c,0x3f);
            }
            else {
              iVar6 = FUN_0204d168();
              if (iVar6 == 1) {
                FUN_02054dc0(0x39);
                FUN_0204bb50(&DAT_021ddc94,
                             (&DAT_021e38a5)[(1 - DAT_0208d4e4) * 0x42],0);
                uVar4 = FUN_0204b118(2);
                FUN_02052700(0x19,uVar4,0x10,4,8,0,0xf,9,2);
                FUN_02052b94(0x12,0x9c,0x1b);
                DAT_021e3303 = 0x1b;
              }
            }
            break;
          case 2:
            FUN_0204e804();
            FUN_02054dc0(0x39);
            if ((DAT_021e37d8[3] == 0x00) && (DAT_021e37d4[3] == 0x00)) {
              FUN_02052b24(0x13,0x9c,0x38,0);
              DAT_021e3303 = 0x1c;
            }
            else {
              iVar6 = (1 - DAT_0208d4e4) * 0x42;
              if ((int)((uint)(byte)(&DAT_021e38a6)[(short)DAT_0208d4e4 * 0x42]
                       + ((int)(((uint)(byte)(&DAT_021e38a5)[iVar6] -
                                (uint)(byte)(&DAT_021e38a5)
                                            [(short)DAT_0208d4e4 * 0x42]) *
                               0x1000000) >> 0x18)) < 0x65) {
                if ((int)((uint)(byte)(&DAT_021e38a6)[iVar6] +
                         ((int)(((uint)(byte)(&DAT_021e38a5)
                                             [(short)DAT_0208d4e4 * 0x42] -
                                (uint)(byte)(&DAT_021e38a5)[iVar6]) * 0x1000000)
                         >> 0x18)) < 0x65) {
                  FUN_02067ab8(iVar6 + 0x21e38a8);
                  FUN_02052b24(0x13,0x9c,0x25,0);
                  DAT_021e3303 = 0x1e;
                  DAT_021e3928 = 3;
                }
                else {
                  FUN_02067ab8(iVar6 + 0x21e38a8);
                  FUN_02052b24(0x13,0x9c,0x28,0);
                  DAT_021e3303 = 0x1c;
                }
              }
              else {
                FUN_02052b24(0x13,0x9c,0x29,0);
                DAT_021e3303 = 0x1c;
              }
            }
            break;
          case 3:
            FUN_0204e804();
            FUN_02054dc0(0x39);
            DAT_021e3303 = 0x1d;
            FUN_02052b24(0x13,0x9c,0x26,0);
          }
        }
      }
    }
    break;
  case 0x1a:
    FUN_021979c0(0);
    FUN_021975b8(0);
    DAT_021e32f8 = FUN_0204d5bc();
    iVar6 = FUN_021974a4();
    if ((iVar6 == 1) && ((&DAT_021e38a4)[(1 - DAT_0208d4e4) * 0x42] == 0x08)) {
      FUN_0204bdd8(&DAT_021ddc7c,0,0);
      FUN_02052b94(0x12,0x9c,0x1b);
      DAT_021e32f8 = 0;
    }
    iVar6 = FUN_0204b88c();
    if (((iVar6 == 1) || (DAT_021e32f8 != 0xffff)) &&
       (iVar6 = FUN_0204d21c(), iVar6 == 1)) {
      if (DAT_021e32f8 == 0xffff) {
        FUN_02054dc0(0x3a);
      }
      else {
        FUN_02054dc0(0x39);
      }
      FUN_0204bdd8(&DAT_021ddc7c,0,0);
      FUN_02052b94(0x12,0x9c,0x1b);
      DAT_021e3303 = 0x19;
      DAT_021e32fa = 0;
      FUN_02197c10(&DAT_0208ebb0 + DAT_0208d4e4 * 0x194,
                   (&DAT_021e38a5)[(short)DAT_0208d4e4 * 0x42]);
    }
    break;
  case 0x1b:
    FUN_021979c0(1);
    FUN_021975b8(1);
    DAT_021e32f8 = FUN_0204d5bc();
    iVar6 = FUN_021974a4();
    if ((iVar6 == 1) && ((&DAT_021e38a4)[(1 - DAT_0208d4e4) * 0x42] == 0x08)) {
      FUN_0204bdd8(&DAT_021ddc7c,0,1);
      FUN_02052b94(0x12,0x9c,0x1b);
      DAT_021e32f8 = 0;
    }
    iVar6 = FUN_0204b88c();
    if (((iVar6 == 1) || (DAT_021e32f8 != 0xffff)) &&
       (iVar6 = FUN_0204d21c(), iVar6 == 1)) {
      if (DAT_021e32f8 == 0xffff) {
        FUN_02054dc0(0x3a);
      }
      else {
        FUN_02054dc0(0x39);
      }
      FUN_0204bdd8(&DAT_021ddc7c,0,1);
      FUN_02052b94(0x12,0x9c,0x1b);
      DAT_021e3303 = 0x19;
      DAT_021e32fa = 1;
      FUN_02197c10(&DAT_0208ebb0 + (1 - DAT_0208d4e4) * 0x194,
                   (&DAT_021e38a5)[(1 - DAT_0208d4e4) * 0x42]);
    }
    break;
  case 0x1c:
    iVar6 = FUN_021974a4();
    if ((iVar6 == 1) && ((&DAT_021e38a4)[(1 - DAT_0208d4e4) * 0x42] == 0x08)) {
      FUN_0204e954();
      DAT_021e3303 = 0x19;
    }
    else {
      iVar6 = FUN_0204e9d8();
      if (iVar6 == 1) {
        FUN_0204e954();
        DAT_021e3303 = 0x19;
      }
    }
    break;
  case 0x1d:
    DAT_021e3928 = 8;
    iVar6 = FUN_021974a4();
    if (iVar6 != 0) {
      puVar5 = &DAT_021e38a2;
      if (DAT_021e38a4 == 0x08) {
        puVar5 = (undefined *)(uint)DAT_021e38e6;
      }
      if (DAT_021e38a4 == 0x08 && puVar5 == (undefined *)0x8) {
        DAT_021e3303 = 0x1f;
        DAT_021e3928 = 1;
      }
    }
    break;
  case 0x1e:
    iVar6 = FUN_021974a4();
    if (iVar6 != 0) {
      if ((&DAT_021e38a4)[(1 - DAT_0208d4e4) * 0x42] == 0x08) {
        FUN_0204e89c();
        FUN_02054dc0(0x3a);
        DAT_021e3303 = 0x1d;
        FUN_02067ab8((1 - DAT_0208d4e4) * 0x42 + 0x21e38a8);
        FUN_02052b24(0x13,0x9c,0x3a,0);
      }
      else {
        puVar5 = &DAT_021e38a2;
        if (DAT_021e38a4 == 0x03) {
          puVar5 = (undefined *)(uint)DAT_021e38e6;
        }
        if (DAT_021e38a4 == 0x03 && puVar5 == (undefined *)0x3) {
          FUN_02054dc0(0x39);
          FUN_0204e89c();
          FUN_02052b24(0x13,0x9c,0x27,0);
          DAT_021e3303 = 0x20;
        }
      }
    }
    break;
  case 0x1f:
    iVar6 = FUN_021974a4();
    if ((iVar6 == 1) && ((&DAT_021e38a4)[(1 - DAT_0208d4e4) * 0x42] == 0x02))
    {
      FUN_0204e954();
      FUN_02197b08();
      DAT_021e3303 = 0x2f;
    }
    else {
      iVar6 = FUN_0204e9d8();
      if ((iVar6 == 1) && (iVar6 = FUN_0204cfbc(), iVar6 == 1)) {
        FUN_0204e954();
        FUN_02054dc0(0x39);
        DAT_021e3303 = 0xe;
        FUN_0204bb50(&DAT_021ddc70,0,0);
        FUN_02052b94(0x12,0x9c,0xc);
      }
    }
    break;
  case 0x20:
    iVar6 = FUN_0204e9d8();
    if (iVar6 == 1) {
      FUN_0204e954();
      FUN_02038a48(1,3,0x30);
      FUN_02038a9c(1,2,0x30);
      FUN_020425cc(0x1c);
      DAT_021e3303 = 0x21;
    }
    break;
  case 0x21:
    iVar6 = FUN_02038c3c();
    if (iVar6 != 1) {
      FUN_020550bc();
      FUN_02197c10(&DAT_0208ebb0 + (1 - DAT_0208d4e4) * 0x194,
                   (&DAT_021e38a5)[(1 - DAT_0208d4e4) * 0x42]);
      FUN_02038a48(0,3,0x78);
      FUN_02038a9c(0,2,0x78);
      DAT_021e3303 = 0x22;
      FUN_020425cc(0x27);
    }
    break;
  case 0x22:
    iVar6 = FUN_02038c3c();
    if (iVar6 != 1) {
      FUN_0204e804();
      FUN_02054dc0(0x39);
      if (DAT_021e3929 == 0x00) {
        DAT_021e3303 = 0x24;
      }
      else {
        iVar6 = 0;
        if (0x00 < DAT_021e37d0) {
          puVar14 = &DAT_021e396c;
          do {
            FUN_02062e18(*puVar14);
            FUN_0203b77c(*puVar14);
            if (iVar6 == 0) {
              if (DAT_021e396c < DAT_021e396d) {
                DAT_021e396d = DAT_021e396d + -1;
              }
              if (DAT_021e396c < DAT_021e396e) {
                DAT_021e396e = DAT_021e396e + -1;
              }
            }
            if ((iVar6 == 1) && (DAT_021e396d < DAT_021e396e)) {
              DAT_021e396e = DAT_021e396e + -1;
            }
            iVar6 = iVar6 + 1;
            puVar14 = puVar14 + 1;
          } while (iVar6 < DAT_021e37d0);
        }
        FUN_02067ab8((1 - DAT_0208d4e4) * 0x42 + 0x21e38a8);
        FUN_02052e50(0x13,0x9c,0x2c,0,0);
        DAT_021e3303 = 0x23;
      }
    }
    break;
  case 0x23:
    iVar6 = FUN_0204e9d8();
    if (iVar6 == 1) {
      DAT_021e3303 = 0x24;
    }
    break;
  case 0x24:
    if (DAT_0208d4e4 == 0x00) {
      iVar6 = 0;
      DAT_021e3929 = DAT_021e37d4[3];
      if (DAT_021e37d4[3] != 0x00) {
        puVar10 = &DAT_0208ebb0;
        do {
          puVar12 = &DAT_021e3926 + iVar6 * 0x10;
          iVar9 = 0;
          (&DAT_021e3946)[iVar6 * 8] = *(undefined2 *)(puVar10 + 0x197);
          do {
            iVar8 = iVar9 + 0x650;
            iVar9 = iVar9 + 1;
            puVar12[0x12] = *(undefined1 *)((int)puVar10 + iVar8);
            puVar12 = puVar12 + 1;
          } while (iVar9 < 0xb);
          iVar6 = iVar6 + 1;
          puVar10 = puVar10 + 0x65;
        } while (iVar6 < (int)(uint)(byte)puVar5[3]);
      }
      uVar11 = (uint)(byte)DAT_021e37d4[3];
      if (uVar11 != 0) {
        do {
          FUN_0206355c(&DAT_0208ebb0 + (uVar11 + 3) * 0x65);
          uVar11 = uVar11 - 1;
        } while (0 < (int)uVar11);
      }
    }
    else {
      iVar6 = 0;
      DAT_021e3929 = DAT_021e37d8[3];
      if (DAT_021e37d8[3] != 0x00) {
        puVar10 = &DAT_0208ebb0;
        do {
          puVar5 = &DAT_021e3926 + iVar6 * 0x10;
          iVar9 = 0;
          (&DAT_021e3946)[iVar6 * 8] = *(undefined2 *)(puVar10 + 3);
          do {
            puVar14 = (undefined1 *)((int)puVar10 + iVar9);
            iVar9 = iVar9 + 1;
            puVar5[0x12] = *puVar14;
            puVar5 = puVar5 + 1;
          } while (iVar9 < 0xb);
          iVar6 = iVar6 + 1;
          puVar10 = puVar10 + 0x65;
        } while (iVar6 < (int)(uint)(byte)puVar12[3]);
      }
      uVar11 = (uint)(byte)DAT_021e37d8[3];
      if (uVar11 != 0) {
        do {
          FUN_0206355c(&DAT_0208ebb0 + (uVar11 - 1) * 0x65);
          uVar11 = uVar11 - 1;
        } while (0 < (int)uVar11);
      }
    }
    DAT_021e37d0 = 0x00;
    DAT_021e3303 = 0x25;
    break;
  case 0x25:
    FUN_02054dc0(0x39);
    FUN_0204e89c();
    if (DAT_021e3929 == 0x00) {
      FUN_02197b08();
      FUN_02067ab8((1 - DAT_0208d4e4) * 0x42 + 0x21e38a8);
      FUN_02052b94(0x13,0x9c,0x2a);
      DAT_021e3303 = 0x28;
      DAT_021e3302 = 0x0f;
    }
    else {
      iVar6 = (int)DAT_021e37d0;
      DAT_021e3303 = 0x26;
      FUN_02067714(&DAT_021e3938 + iVar6 * 0x10,(&DAT_021e3946)[iVar6 * 8],
                   (&DAT_021e3943)[iVar6 * 0x10]);
      FUN_02067ab8((1 - DAT_0208d4e4) * 0x42 + 0x21e38a8);
      FUN_02067598((&DAT_021e3946)[DAT_021e37d0 * 8]);
      if (DAT_021e3929 == 0x01) {
        FUN_02052e50(0x13,0x9c,0x2e,0,0);
      }
      else {
        FUN_02052e50(0x13,0x9c,0x48,0,0);
      }
      DAT_021e37d0 = DAT_021e3929;
      DAT_021e3929 = 0x00;
    }
    break;
  case 0x26:
    iVar6 = FUN_0204e9d8();
    if (iVar6 == 1) {
      FUN_0204e89c();
      FUN_02054dc0(0x39);
      FUN_02052b24(0x13,0x9c,0x2f,0);
      DAT_021e3303 = 0x27;
    }
    break;
  case 0x27:
    iVar6 = FUN_0204e9d8();
    if (iVar6 == 1) {
      DAT_021e3303 = 0x25;
    }
    break;
  case 0x28:
    if (DAT_021e3302 == 0x00) {
      DAT_021e3928 = 5;
      iVar6 = FUN_021974a4();
      if (iVar6 != 0) {
        puVar5 = &DAT_021e38a2;
        if (DAT_021e38a4 == 0x05) {
          puVar5 = (undefined *)(uint)DAT_021e38e6;
        }
        if (DAT_021e38a4 == 0x05 && puVar5 == (undefined *)0x5) {
          FUN_02054dc0(0x39);
          DAT_021e3303 = 0x29;
        }
      }
    }
    else {
      DAT_021e3302 = DAT_021e3302 + -1;
    }
    break;
  case 0x29:
    DAT_021e3303 = 0x2a;
    FUN_0204e89c();
    FUN_02052b94(0x13,0x83,0x17);
    FUN_0205b9b4(9,4);
    break;
  case 0x2a:
    iVar6 = FUN_0205ba70();
    if (iVar6 == 0) {
      FUN_02051b8c();
    }
    else {
      FUN_0204e89c();
      iVar6 = FUN_0205bd88();
      if (iVar6 == 0) {
        FUN_02052b24(0x13,0xa8,0x38,0);
      }
      else {
        FUN_02052b24(0x13,0xb5,5,0);
        FUN_0205d2fc();
      }
      DAT_021e3303 = 0x2b;
      FUN_02054dc0(0x39);
    }
    break;
  case 0x2b:
    iVar6 = FUN_0205bd88();
    if (((iVar6 == 0) && (iVar6 = FUN_0204e9d8(), iVar6 == 1)) &&
       (iVar6 = FUN_0204cef4(), iVar6 == 1)) {
      FUN_0204e954();
      FUN_02054dc0(0x39);
      DAT_021e3303 = 0x2c;
      FUN_0204bb50(&DAT_021ddca0,0,0);
      FUN_02052b94(0x12,0x9c,0x30);
      FUN_02197b08();
      DAT_021e37d0 = 0x00;
      FUN_02055198(0,0,0);
    }
    break;
  case 0x2c:
    DAT_021e3928 = 1;
    iVar6 = FUN_021974a4();
    if ((iVar6 == 1) && ((&DAT_021e38a4)[(1 - DAT_0208d4e4) * 0x42] == 0x02))
    {
      DAT_021e3303 = 0x2f;
      FUN_02197b08();
    }
    else {
      DAT_021e32f8 = FUN_0204d5bc();
      if (DAT_021e32f8 == 0) {
        FUN_0204e804();
        FUN_02054dc0(0x39);
        FUN_02067ab8((1 - DAT_0208d4e4) * 0x42 + 0x21e38a8);
        FUN_02052b24(0x13,0x9c,0x25,0);
        DAT_021e3303 = 0x2d;
      }
      else if (DAT_021e32f8 == 1) {
        FUN_0204e804();
        FUN_02054dc0(0x39);
        FUN_02052b24(0x13,0x9c,0x36,0);
        DAT_021e3303 = 0x2e;
      }
    }
    break;
  case 0x2d:
    DAT_021e3928 = 3;
    iVar6 = FUN_021974a4();
    if (iVar6 != 0) {
      puVar5 = &DAT_021e38a2;
      if (DAT_021e38a4 == 0x03) {
        puVar5 = (undefined *)(uint)DAT_021e38e6;
      }
      if (DAT_021e38a4 != 0x03 || puVar5 != (undefined *)0x3) {
        if ((&DAT_021e38a4)[(1 - DAT_0208d4e4) * 0x42] == 0x02) {
          DAT_021e3303 = 0x2e;
          FUN_0204e89c();
          FUN_02067ab8((1 - DAT_0208d4e4) * 0x42 + 0x21e38a8);
          FUN_02052b24(0x13,0x9c,0x37,0);
        }
      }
      else {
        iVar6 = FUN_0204cef4();
        if (iVar6 == 1) {
          DAT_021e37d0 = 0x00;
          DAT_021e3929 = 0x00;
          FUN_0204e954();
          FUN_02054dc0(0x39);
          DAT_021e3303 = 0xe;
          FUN_0204bb50(&DAT_021ddc70,0,0);
          FUN_02052b94(0x12,0x9c,0xc);
          FUN_021972f0(&DAT_021e3926);
        }
      }
    }
    break;
  case 0x2e:
    DAT_021e3928 = 2;
    iVar6 = FUN_021974a4();
    if (iVar6 != 0) {
      puVar5 = &DAT_021e38a2;
      if (DAT_021e38a4 == 0x02) {
        puVar5 = (undefined *)(uint)DAT_021e38e6;
      }
      if (DAT_021e38a4 == 0x02 && puVar5 == (undefined *)0x2) {
        FUN_0205d360();
        DAT_021e3303 = 0x30;
      }
    }
    break;
  case 0x2f:
    DAT_021e3928 = 2;
    iVar6 = FUN_021974a4();
    if (iVar6 != 0) {
      puVar5 = &DAT_021e38a2;
      if (DAT_021e38a4 == 0x02) {
        puVar5 = (undefined *)(uint)DAT_021e38e6;
      }
      if (DAT_021e38a4 == 0x02 && puVar5 == (undefined *)0x2) {
        FUN_0205d360();
        FUN_0204e804();
        FUN_02054dc0(0x3a);
        FUN_02067ab8((1 - DAT_0208d4e4) * 0x42 + 0x21e38a8);
        FUN_02052b24(0x13,0x9c,0x37,0);
        DAT_021e3303 = 0x30;
      }
    }
    break;
  case 0x30:
    iVar6 = FUN_0205d3a4();
    if ((iVar6 != 0) && (iVar6 = FUN_0204e9d8(), iVar6 == 1)) {
      FUN_021972f0(&DAT_021e3926);
      FUN_02054dc0(0x39);
      DAT_021e3303 = 0;
      FUN_0204e954();
      FUN_02197b08();
      FUN_02055198(0,0,0);
      DAT_021e32fc = 0;
      DAT_021e32fe = 0;
      DAT_021e3300 = 0;
      iVar6 = FUN_0204cef4();
      if (iVar6 == 1) {
        FUN_0204bb50(&DAT_021ddc4c,0,0);
        FUN_02052b94(0x12,0x9c,0);
      }
    }
    break;
  case 0x31:
    break;
  case 0x32:
    iVar6 = FUN_0204e9d8();
    if (iVar6 != 0) {
      FUN_02008b00(0);
    }
  }
switchD_02194ae8_default:
  iVar6 = FUN_0205c8f8();
  if (iVar6 == 0) {
    FUN_0205d6c0();
  }
  iVar6 = FUN_0205d4dc();
  if (iVar6 == 1) {
    FUN_02050ccc(0xe4,2);
  }
  FUN_02038bf8();
  return 0;
}
