#pragma pseudocode raw

undefined4 FUN_020606f4(void)

{
  byte bVar1;
  char cVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  int extraout_r1;
  int iVar10;
  bool bVar11;
  
  switch(DAT_02180e03) {
  case 0:
    return 0;
  case 1:
    iVar5 = FUN_0204b88c();
    if (iVar5 != 0) {
      DAT_02180e03 = 0;
      FUN_02054dc0(0x3a);
      return 1;
    }
    FUN_0204d5bc();
    FUN_02064158();
    break;
  case 2:
    iVar5 = FUN_0204e9d8();
    if ((iVar5 == 1) && (iVar5 = FUN_0204d21c(), iVar5 == 1)) {
      FUN_0204e954();
      FUN_02054dc0(0x39);
      if (DAT_0208d4f8 == 1) {
        FUN_0204bb50(&DAT_020782c8,0,(int)DAT_02180e00);
        FUN_02052b94(0x12,0xa8,0x67);
      }
      else {
        FUN_0204bb50(&DAT_020782c8,0,(int)DAT_02180e00);
        FUN_02052b94(0x12,0xa8,0);
      }
      DAT_02180e03 = 1;
      FUN_02062e78();
    }
    break;
  case 3:
    FUN_020528d4(0x13,2);
    FUN_0204cd90(3,0);
    FUN_020518e4(1);
    if ((DAT_0208d4f8 == 0) &&
       (iVar5 = FUN_02051754((int)DAT_02180dfa,0), iVar5 == 1)) {
      FUN_0204ba30();
    }
    else {
      iVar5 = FUN_0204b88c();
      if ((iVar5 == 1) && (iVar5 = FUN_0204d21c(), iVar5 == 1)) {
        FUN_02054dc0(0x39);
        FUN_0204bb50(&DAT_020782c8,0,(int)DAT_02180e00);
        if (DAT_0208d4f8 == 1) {
          FUN_02052b94(0x12,0xa8,0x67);
        }
        else {
          FUN_02052b94(0x12,0xa8,0);
        }
        DAT_02180e03 = 1;
        FUN_02062e78();
      }
      else {
        DAT_02180e01 = FUN_0204d5bc();
        if (DAT_02180e01 != -1) {
          if (DAT_02180e01 == 0x00) {
            if (DAT_02180e02 == -1) {
              FUN_02054dc0(0x3a);
            }
            else {
              puVar7 = &DAT_0208d4f8;
              if (DAT_0208d4f8 == 0) {
                puVar7 = (undefined4 *)(uint)DAT_02099f30;
              }
              if (DAT_0208d4f8 != 0 || puVar7 != (undefined4 *)0x1) {
                if (DAT_0208d4f8 == 1) {
                  if (DAT_02099f30 == 1) {
                    FUN_02054dc0(0x39);
                    FUN_02048644();
                    FUN_0206774c(0,0,&DAT_0208f850 +
                                     (uint)(byte)(&DAT_02099f32)[DAT_02180e02] *
                                     0x65,*(undefined2 *)
                                           (&DAT_0208f85c +
                                           (uint)(byte)(&DAT_02099f32)
                                                       [DAT_02180e02] * 0x65));
                    FUN_02052b94(0x13,0xa8,0x5b);
                    return 1;
                  }
                  iVar5 = FUN_02064000();
                  if ((iVar5 == 1) &&
                     ((&DAT_0208f8d0)
                      [(uint)(byte)(&DAT_02099f32)[DAT_02180e02] * 0xca] != 0))
                  {
                    FUN_02054dc0(0x39);
                    FUN_02048644();
                    FUN_02052b94(0x13,0xa8,0x5c);
                    return 1;
                  }
                  if (DAT_0209a298 == 0x03) {
                    FUN_02054dc0(0x39);
                    FUN_02048644();
                    FUN_02052b94(0x13,0xa8,0x45);
                    return 1;
                  }
                }
                if (DAT_0208d4f8 == 0) {
                  FUN_0203b99c((&DAT_02099f32)[DAT_02180e02]);
                  FUN_02062e18((&DAT_02099f32)[DAT_02180e02]);
                }
                else {
                  FUN_02063ea4((&DAT_02099f32)[DAT_02180e02]);
                }
                FUN_0204e804();
                FUN_0206774c(0,0,&DAT_0208f850 +
                                 (uint)(byte)(&DAT_02099f32)[DAT_02180e02] *
                                 0x65,(&DAT_0208f860)
                                      [(uint)(byte)(&DAT_02099f32)[DAT_02180e02]
                                       * 0x65] & 0xffff);
                if (DAT_0208d4f8 == 0) {
                  FUN_02052b24(0x13,0xa8,5,0);
                }
                else {
                  FUN_02052b24(0x13,0xa8,0x60,0);
                }
                FUN_02064070(DAT_02180e02);
                DAT_02180e03 = 2;
                FUN_02054dc0(0x39);
                DAT_02180aa1 = 0x00;
              }
              else {
                FUN_02054dc0(0x39);
                FUN_0204e804();
                FUN_02052b94(0x13,0xa8,0x65);
                DAT_02180e03 = 4;
              }
            }
          }
          else {
            FUN_0204e804();
            if (DAT_02180e02 == -1) {
              cVar2 = DAT_02180e01 + -1;
              DAT_02180e01 = DAT_02180e01 + -1;
              FUN_0204b868(cVar2);
              FUN_02063ee4();
              uVar3 = FUN_0204b868(DAT_02180e01);
              (&DAT_02099f32)[DAT_02099f30] = uVar3;
              FUN_0206774c(0,0,&DAT_0208f850 +
                               (uint)(byte)(&DAT_02099f32)[DAT_02099f30] * 0x65,
                           *(undefined2 *)
                            (&DAT_0208f85c +
                            (uint)(byte)(&DAT_02099f32)[DAT_02099f30] * 0x65));
              FUN_02052b24(0x13,0xa8,6,0);
              DAT_02180aa1 = DAT_02099f30 + 1;
              DAT_02099f30 = DAT_02099f30 + 1;
            }
            else {
              DAT_02180e01 = DAT_02180e01 + -1;
              iVar5 = FUN_02064000();
              if (((iVar5 == 1) &&
                  (iVar5 = FUN_0204b868(DAT_02180e01),
                  (&DAT_0208f8d0)[iVar5 * 0xca] == 0)) &&
                 ((&DAT_0208f8d0)
                  [(uint)(byte)(&DAT_02099f32)[DAT_02180e02] * 0xca] != 0)) {
                FUN_02054dc0(0x39);
                FUN_02048644();
                FUN_02052b94(0x13,0xa8,0x5c);
                return 1;
              }
              FUN_0204b868(DAT_02180e01);
              FUN_02063ee4();
              if (DAT_0208d4f8 == 0) {
                FUN_02062e18((&DAT_02099f32)[DAT_02180e02]);
                FUN_0203b99c((&DAT_02099f32)[DAT_02180e02]);
              }
              else {
                FUN_02063ea4((&DAT_02099f32)[DAT_02180e02]);
              }
              FUN_0206774c(0,0,&DAT_0208f850 +
                               (uint)(byte)(&DAT_02099f32)[DAT_02180e02] * 0x65,
                           (&DAT_0208f860)
                           [(uint)(byte)(&DAT_02099f32)[DAT_02180e02] * 0x65] &
                           0xffff);
              if (DAT_0208d4f8 == 0) {
                FUN_02052b24(0x13,0xa8,7,0);
              }
              else {
                FUN_02052b24(0x13,0xa8,0x60,0);
              }
              iVar5 = FUN_0204b868(DAT_02180e01);
              iVar10 = FUN_0204b868(DAT_02180e01);
              FUN_0206774c(0,0,&DAT_0208f850 + iVar5 * 0x65,
                           (&DAT_0208f860)[iVar10 * 0x65] & 0xffff);
              FUN_02052e50(0x13,0xa8,8,0,2);
              uVar3 = FUN_0204b868(DAT_02180e01);
              (&DAT_02099f32)[DAT_02180e02] = uVar3;
            }
            DAT_02180e03 = 2;
            FUN_02054dc0(0x39);
          }
        }
      }
    }
    break;
  case 4:
    iVar5 = FUN_0204e9d8();
    if (iVar5 == 1) {
      FUN_02054dc0(0x39);
      FUN_0204e954();
      DAT_02180e03 = 3;
    }
    break;
  case 5:
    iVar5 = FUN_0204e9d8();
    if (iVar5 == 1) {
      FUN_02054dc0(0x39);
      FUN_0204e954();
      DAT_02180e03 = 1;
    }
    break;
  case 6:
    iVar5 = FUN_0204b88c();
    if (iVar5 == 0) {
      DAT_02180df6 = FUN_0204d5bc();
      FUN_02063ba4();
      if (DAT_02180df6 != -1) {
        FUN_02062ecc();
        FUN_02054dc0(0x39);
        if ((DAT_02180df8 == -1) &&
           ((&DAT_0208f8ef)[(uint)(byte)(&DAT_02099f32)[DAT_02180df6] * 0x194]
            == 0x00)) {
          FUN_0204e804();
          FUN_02052b94(0x13,0xa8,0x4c);
          DAT_02180e03 = 7;
        }
        else {
          iVar5 = FUN_0204cef4();
          if (iVar5 != 0) {
            DAT_02180a9c = 0;
            FUN_0206435c();
            FUN_0204bb50(&DAT_020782ec,(int)DAT_02180df8 + 2U & 0xff,0);
            FUN_02052b94(0x12,0xa8,0x1c);
            DAT_02180e03 = 8;
            FUN_02054eec();
            FUN_02054f10(&DAT_0208f850 +
                         (uint)(byte)(&DAT_02099f32)[DAT_02180df6] * 0x65);
          }
        }
      }
    }
    else {
      DAT_02180e03 = 0;
      FUN_02054dc0(0x3a);
    }
    break;
  case 7:
    iVar5 = FUN_0204e9d8();
    if (iVar5 != 0) {
      FUN_0204e954();
      FUN_02054dc0(0x39);
      DAT_02180e03 = 6;
    }
    break;
  case 8:
    iVar5 = FUN_02063d90((int)DAT_02180df8,0);
    if (iVar5 == 0) {
      iVar5 = FUN_0204b88c();
      if (iVar5 == 0) {
        DAT_02180aa1 = FUN_0204d5bc();
        if (DAT_02180aa1 != -1) {
          if (DAT_02180aa1 == 0x00) {
            if (DAT_02180df4 == 0xffff) {
              FUN_02054dc0(0x3a);
              return 1;
            }
            DAT_02180aa1 = (char)DAT_02180df4 + 0x01;
            uVar8 = FUN_0204b868(DAT_02180df4 & 0xff);
            if (*(byte *)((int)DAT_02180dfc + 0x9f) == uVar8) {
              FUN_02054dc0(0x44);
              DAT_02180e03 = 9;
              FUN_0204e804();
              FUN_02067454(*(undefined1 *)((int)DAT_02180dfc + 0x9f));
              FUN_02067820(0,DAT_02180dfc,*(undefined2 *)(DAT_02180dfc + 3));
              FUN_02052b94(0x13,0xa8,0x6d);
              return 1;
            }
          }
          DAT_02180dfc = &DAT_0208f850 +
                         (uint)(byte)(&DAT_02099f32)[DAT_02180df6] * 0x65;
          DAT_02180aa1 = DAT_02180aa1 + -1;
          uVar4 = FUN_0204b868(DAT_02180aa1);
          iVar5 = FUN_020484ec(DAT_02180dfc,uVar4);
          if (iVar5 == 0) {
            FUN_02054dc0(0x3a);
          }
          else {
            FUN_02054dc0(0x44);
            DAT_02180e03 = 9;
            FUN_0204e804();
            uVar8 = (uint)*(byte *)((int)DAT_02180dfc + 0x9f);
            if (uVar8 == 0) {
              FUN_0204b868(DAT_02180aa1);
              FUN_02067454();
              FUN_02067820(0,DAT_02180dfc,*(undefined2 *)(DAT_02180dfc + 3));
              FUN_02052b94(0x13,0xa8,0x6b);
              uVar3 = FUN_0204b868(DAT_02180aa1);
              *(undefined1 *)((int)DAT_02180dfc + 0x9f) = uVar3;
              FUN_0203da88(DAT_02180dfc);
              iVar5 = FUN_0204b868(DAT_02180aa1);
              (&DAT_02099e28)[iVar5] = (&DAT_02099e28)[iVar5] + -1;
            }
            else {
              uVar9 = FUN_0204b868(DAT_02180aa1);
              if (uVar8 == uVar9) {
                DAT_02180a94 = uVar8;
                FUN_02067454(*(undefined1 *)((int)DAT_02180dfc + 0x9f));
                FUN_02067820(0,DAT_02180dfc,*(undefined2 *)(DAT_02180dfc + 3));
                FUN_02052b24(0x13,0xa8,0x22,0);
                puVar7 = DAT_02180dfc;
                (&DAT_02099e28)[*(byte *)((int)DAT_02180dfc + 0x9f)] =
                     (&DAT_02099e28)[*(byte *)((int)DAT_02180dfc + 0x9f)] +
                     0x01;
                bVar1 = *(byte *)((int)puVar7 + 0x9f);
                if (99 < (byte)(&DAT_02099e28)[bVar1]) {
                  (&DAT_02099e28)[bVar1] = 99;
                }
                *(undefined1 *)((int)puVar7 + 0x9f) = 0;
                FUN_0203da88(DAT_02180dfc);
              }
              else {
                FUN_02067454(uVar8);
                FUN_02067820(0,DAT_02180dfc,*(undefined2 *)(DAT_02180dfc + 3));
                FUN_02052b24(0x13,0xa8,0x22,0);
                FUN_0204b868(DAT_02180aa1);
                FUN_02067454();
                FUN_02067820(0,DAT_02180dfc,*(undefined2 *)(DAT_02180dfc + 3));
                FUN_02052e50(0x13,0xa8,0x23,0,2);
                puVar7 = DAT_02180dfc;
                (&DAT_02099e28)[*(byte *)((int)DAT_02180dfc + 0x9f)] =
                     (&DAT_02099e28)[*(byte *)((int)DAT_02180dfc + 0x9f)] +
                     0x01;
                if (99 < (byte)(&DAT_02099e28)[*(byte *)((int)puVar7 + 0x9f)]) {
                  (&DAT_02099e28)[*(byte *)((int)puVar7 + 0x9f)] = 99;
                }
                uVar3 = FUN_0204b868(DAT_02180aa1);
                *(undefined1 *)((int)DAT_02180dfc + 0x9f) = uVar3;
                FUN_0203da88(DAT_02180dfc);
                iVar5 = FUN_0204b868(DAT_02180aa1);
                (&DAT_02099e28)[iVar5] = (&DAT_02099e28)[iVar5] + -1;
              }
            }
          }
        }
      }
      else if (DAT_0208d4f8 == 0) {
        iVar5 = FUN_0204cfbc();
        if (iVar5 != 0) {
          FUN_02054dc0(0x3a);
          DAT_02180e03 = 6;
          FUN_0204bb50(&DAT_020782e0,DAT_02099f30,(int)DAT_02180df6);
          FUN_02052b94(0x12,0xa8,0x1a);
          FUN_02062e78();
        }
      }
      else {
        DAT_02180e03 = 0;
      }
    }
    break;
  case 9:
    iVar5 = FUN_0204e9d8();
    if (iVar5 != 0) {
      FUN_02054dc0(0x39);
      if (DAT_0208d4f8 == 0) {
        puVar6 = (undefined1 *)(uint)*(byte *)((int)DAT_02180dfc + 0x9f);
        bVar11 = puVar6 == (undefined1 *)0x0;
        iVar5 = extraout_r1;
        if (bVar11) {
          puVar6 = &DAT_02180a90;
          iVar5 = DAT_02180aa8;
        }
        if (bVar11 && iVar5 == 0) {
          *(undefined4 *)(puVar6 + 0x18) = 1;
          FUN_0204e89c();
          FUN_02067454(DAT_02180a94);
          FUN_02052b94(0x13,0xa8,0x24);
          DAT_02180a94 = 0;
          return 1;
        }
        FUN_0204e954();
        DAT_02180aa8 = 0;
        iVar5 = FUN_0204cfbc();
        if (iVar5 != 0) {
          DAT_02180e03 = 6;
          FUN_0204bb50(&DAT_020782e0,DAT_02099f30,(int)DAT_02180df6);
          FUN_02052b94(0x12,0xa8,0x1a);
          FUN_02062e78();
        }
      }
      else {
        puVar6 = (undefined1 *)(uint)*(byte *)((int)DAT_02180dfc + 0x9f);
        bVar11 = puVar6 == (undefined1 *)0x0;
        iVar5 = extraout_r1;
        if (bVar11) {
          puVar6 = &DAT_02180a90;
          iVar5 = DAT_02180aa4;
        }
        if (bVar11 && iVar5 == 0) {
          *(undefined4 *)(puVar6 + 0x14) = 1;
          FUN_0204e89c();
          FUN_02067454(DAT_02180a94);
          FUN_02052b94(0x13,0xa8,0x24);
          DAT_02180a94 = 0;
          return 1;
        }
        DAT_02180e03 = 0;
        DAT_02180aa4 = 0;
        FUN_02057bb0();
      }
    }
    break;
  case 10:
    iVar5 = FUN_0204b88c();
    if (iVar5 == 0) {
      DAT_02180df6 = FUN_0204d5bc();
      FUN_02063ba4();
      if ((DAT_02180df6 != -1) && (iVar5 = FUN_0204cef4(), iVar5 != 0)) {
        DAT_02180a9c = 0;
        FUN_0206435c();
        FUN_0204bb50(&DAT_020782f8,0,
                     (int)(short)(&DAT_0208f8e4)
                                 [(uint)(byte)(&DAT_02099f32)[DAT_02180df6] *
                                  0x65]);
        FUN_02052b94(0x12,0xa8,0x2e);
        FUN_02054dc0(0x39);
        DAT_02180e03 = 0xb;
      }
    }
    else {
      DAT_02180e03 = 0;
      FUN_02054dc0(0x3a);
    }
    break;
  case 0xb:
    iVar5 = FUN_0204b88c();
    if (iVar5 == 0) {
      DAT_02180aa1 = FUN_0204d5bc();
      if (DAT_02180aa1 != -1) {
        DAT_02180dfc = &DAT_0208f850 +
                       (uint)(byte)(&DAT_02099f32)[DAT_02180df6] * 0x65;
        FUN_02054dc0(0x39);
        DAT_02180e03 = 0xc;
        FUN_0204e804();
        FUN_0206774c(0,0,DAT_02180dfc,*(undefined2 *)(DAT_02180dfc + 3));
        FUN_02052b24(0x13,0xa8,0x2f,0);
        FUN_02067a7c(DAT_02180aa1);
        FUN_02052e50(0x13,0xa8,0x30,0,2);
        DAT_02180dfc[0x25] = (int)DAT_02180aa1;
        if (DAT_0208d4f8 == 0) {
          func_0x0218ab54();
        }
      }
    }
    else if (DAT_0208d4f8 == 0) {
      iVar5 = FUN_0204cfbc();
      if (iVar5 != 0) {
        FUN_02054dc0(0x39);
        FUN_0204bb50(&DAT_020782e0,DAT_02099f30,(int)DAT_02180df6);
        FUN_02052b94(0x12,0xa8,0x1a);
        DAT_02180e03 = 10;
      }
    }
    else {
      FUN_02054dc0(0x3a);
      DAT_02180e03 = 0;
    }
    break;
  case 0xc:
    iVar5 = FUN_0204e9d8();
    if (iVar5 != 0) {
      FUN_0204e954();
      FUN_02054dc0(0x39);
      if (DAT_0208d4f8 == 0) {
        iVar5 = FUN_0204cfbc();
        if (iVar5 != 0) {
          FUN_0204bb50(&DAT_020782e0,DAT_02099f30,(int)DAT_02180df6);
          FUN_02052b94(0x12,0xa8,0x1a);
          DAT_02180e03 = 10;
        }
      }
      else {
        DAT_02180e03 = 0;
      }
    }
    break;
  case 0xd:
    FUN_0204e804();
    FUN_02052b24(0x13,0x89,0x8b,0);
    DAT_02180e03 = 0xf;
    break;
  case 0xe:
    FUN_0204e804();
    FUN_02052b24(0x13,0x89,0x8c,0);
    DAT_02180e03 = 0xf;
    break;
  case 0xf:
    iVar5 = FUN_0204e9d8();
    if (iVar5 == 1) {
      FUN_0204e954();
      DAT_02180e03 = 0x10;
      FUN_02054dc0(0x39);
    }
    break;
  case 0x10:
    iVar5 = FUN_0204eaa8();
    if (iVar5 != 0) {
      DAT_02180e03 = 0x14;
    }
    break;
  case 0x11:
    if (DAT_02099f31 == 0x64) {
      FUN_0204e804();
      DAT_02180e03 = 0x12;
      if ((*(char *)((int)DAT_02180dfc + 0xf) != 0x08) ||
         ((short)DAT_0208e88c == 0)) {
        *(undefined1 *)DAT_02180dfc = 0xff;
      }
      FUN_02052b24(0x13,0x89,0x23,0);
      DAT_02180dd4 = 1;
    }
    else {
      DAT_02180e03 = 0x13;
      DAT_02180dd4 = 0;
    }
    break;
  case 0x12:
    iVar5 = FUN_0204e9d8();
    if ((iVar5 == 1) && (iVar5 = FUN_0204cef4(), iVar5 == 1)) {
      FUN_0204e954();
      DAT_02180e03 = 0x14;
      FUN_02054dc0(0x39);
      if (DAT_02180de8 == 0) {
        FUN_02063418(0);
      }
      else {
        FUN_02063418(1);
      }
      FUN_0204bb50(&DAT_02078298,DAT_02180ddc + 0x02,0);
      FUN_02052b94(0x12,0x89,0x24);
    }
    break;
  case 0x13:
    iVar5 = 0;
    if ((short)DAT_0208e88c != 0) {
      iVar5 = DAT_02180df0;
    }
    if ((short)DAT_0208e88c == 0 || iVar5 == 0) {
      FUN_02054dc0(0x39);
      FUN_0204e804();
      FUN_0206774c(0,0,DAT_02180dfc,*(undefined2 *)(DAT_02180dfc + 3));
      FUN_02052b94(0x13,0x89,0x38);
      FUN_020096bc(DAT_02180dfc,0xff,8);
      FUN_02054f10(DAT_02180dfc);
      DAT_02180e03 = 0x19;
    }
    else {
      if (DAT_02180dd4 == 1) {
        FUN_0204cef4();
      }
      FUN_02054f10(DAT_02180dfc);
      if (DAT_02180dd8 == 0) {
        if (DAT_02180dec == 0) {
          if (DAT_02180df0 == 0) {
            FUN_0204e954();
            if (DAT_02180de8 == 0) {
              FUN_0204bb50(&DAT_020782b0,3,0);
            }
            else {
              FUN_0204bb50(&DAT_020782b0,2,0);
            }
          }
          else {
            FUN_0204bb50(&DAT_020782b0,3,0);
          }
          FUN_0206774c(0,0,DAT_02180dfc,*(undefined2 *)(DAT_02180dfc + 3));
          if (DAT_02180de8 == 0) {
            FUN_02052b24(0x12,0x89,0x50,0);
          }
          else {
            FUN_02052b24(0x12,0x89,199,0);
          }
          DAT_02180e03 = 0x18;
        }
        else {
          FUN_0204e804();
          FUN_0206774c(0,0,DAT_02180dfc,*(undefined2 *)(DAT_02180dfc + 3));
          FUN_02052b94(0x13,0x89,0x2f);
          DAT_02180e03 = 0x17;
          DAT_02180e04 = 1;
        }
      }
      else {
        FUN_0204e804();
        FUN_0206774c(0,0,DAT_02180dfc,*(undefined2 *)(DAT_02180dfc + 3));
        FUN_02052b94(0x13,0x89,0x20);
        DAT_02180e03 = 0x17;
        DAT_02180e04 = 2;
      }
    }
    break;
  case 0x14:
    if (DAT_02180de8 == 0) {
      iVar5 = FUN_02051754((int)DAT_02180ddc,DAT_02099f30);
      if (iVar5 == 1) {
        FUN_0204ba30();
        return 1;
      }
    }
    else {
      iVar5 = FUN_02051754((int)DAT_02180ddc,0);
      if (iVar5 == 1) {
        FUN_0204ba30();
        return 1;
      }
    }
    FUN_020518e4(1);
    FUN_02050f84(4);
    DAT_02180aa2 = FUN_0204d5bc();
    iVar5 = FUN_0204b88c();
    if (iVar5 == 1) {
      FUN_02054dc0(0x3a);
    }
    if (DAT_02180aa2 != -1) {
      iVar5 = FUN_0204e74c(DAT_02180aa2);
      if (iVar5 == 1) {
        if (DAT_02180aa2 < 1) {
          iVar5 = FUN_02047dd8(*(undefined2 *)(DAT_02180dfc + 3));
          if ((*(ushort *)(iVar5 + 4) & 0xff) >> 4 == 8) {
            DAT_02180e03 = 0xd;
          }
        }
        else {
          iVar5 = FUN_0204b868((int)DAT_02180aa2 - 1U & 0xff);
          iVar5 = FUN_02047dd8(*(undefined2 *)(&DAT_0208f85c + iVar5 * 0x65));
          if ((*(ushort *)(iVar5 + 4) & 0xff) >> 4 == 8) {
            DAT_02180e03 = 0xd;
          }
        }
        FUN_02054dc0(0x3a);
      }
      else {
        iVar5 = FUN_0204cef4();
        if (iVar5 == 1) {
          FUN_02054dc0(0x39);
          FUN_0204bb50(&DAT_020782a4,0,1);
          FUN_02052b24(0x12,0x89,0x25,0);
          DAT_02180e03 = 0x15;
          DAT_02180a9c = 0;
          FUN_02050f84(0xffffffff);
          FUN_02050e84(5);
        }
      }
    }
    break;
  case 0x15:
    DAT_02180aa1 = FUN_0204d5bc();
    if (DAT_02180aa1 == 0x00) {
      FUN_02054dc0(0x39);
      FUN_0204e804();
      if (DAT_02180aa2 < 1) {
        FUN_0206774c(0,0,*(undefined4 *)
                          (&DAT_021697bc +
                          (uint)*(ushort *)(DAT_02180dfc + 3) * 4));
        FUN_02052b94(0x13,0x89,0x2a);
      }
      else {
        cVar2 = FUN_0204b868((int)DAT_02180aa2 - 1U & 0xff);
        FUN_0206774c(0,0,&DAT_0208f850 + cVar2 * 0x65,
                     *(undefined2 *)(&DAT_0208f85c + cVar2 * 0x65));
        FUN_02052b94(0x13,0x89,0x2a);
        FUN_02062e18(cVar2);
        FUN_0203b77c(cVar2);
        if (DAT_02099f30 == 0) {
          DAT_02180dd8 = 1;
        }
      }
      DAT_02180e03 = 0x16;
    }
    else if ((DAT_02180aa1 == 0x01) && (iVar5 = FUN_0204cfbc(), iVar5 == 1)) {
      FUN_02054dc0(0x39);
      FUN_0204bb50(&DAT_02078298,DAT_02180ddc + 0x02,(int)DAT_02180aa2);
      FUN_02052b94(0x12,0x89,0x24);
      DAT_02180e03 = 0x14;
    }
    else {
      iVar5 = FUN_0204b88c();
      if ((iVar5 == 1) && (iVar5 = FUN_0204cfbc(), iVar5 == 1)) {
        FUN_02054dc0(0x3a);
        FUN_0204bb50(&DAT_02078298,DAT_02180ddc + 0x02,(int)DAT_02180aa2);
        FUN_02052b94(0x12,0x89,0x24);
        DAT_02180e03 = 0x14;
      }
    }
    break;
  case 0x16:
    iVar5 = FUN_0204e9d8();
    if (iVar5 == 1) {
      FUN_02054dc0(0x39);
      if (DAT_02180aa2 == 0x00) {
        FUN_02054dc0(0x3a);
        if (DAT_02180de4 == 0) {
          FUN_02047e18(0);
          FUN_02048320();
          DAT_02180e03 = 0x22;
        }
        else {
          FUN_0204e954();
          DAT_02180e03 = 0;
        }
      }
      else {
        if (DAT_02180df0 != 0) {
          FUN_0204e954();
        }
        DAT_02180e03 = 0x13;
      }
    }
    break;
  case 0x17:
    iVar5 = FUN_0204e9d8();
    if (iVar5 == 1) {
      switch(DAT_02180e04) {
      case 0:
        break;
      case 1:
        FUN_0206355c(DAT_02180dfc);
        break;
      case 2:
        FUN_0206355c(DAT_02180dfc);
        FUN_020640d8(0);
        break;
      case 3:
        FUN_0206355c(DAT_02180dfc);
        FUN_0203b99c((&DAT_02099f32)[DAT_02180aa1]);
        FUN_0219a7dc((&DAT_02099f32)[DAT_02180aa1]);
        (&DAT_02099f32)[DAT_02180aa1] = 0;
        break;
      case 4:
        FUN_0206355c(DAT_02180dfc);
        FUN_02063ea4(0);
        break;
      case 5:
        FUN_0206355c(DAT_02180dfc);
        FUN_0203b99c((&DAT_0209a29a)[DAT_02180aa1] & 0xff);
        FUN_0219a7dc((&DAT_0209a29a)[DAT_02180aa1] & 0xff);
        (&DAT_0209a29a)[DAT_02180aa1] = 0;
      }
      FUN_02054dc0(0x39);
      if (DAT_02180de4 == 0) {
        FUN_02047e18(0);
        FUN_02048320();
        DAT_02180e03 = 0x22;
      }
      else {
        FUN_0204e954();
        DAT_02180e03 = 0;
      }
    }
    break;
  case 0x18:
    DAT_02180aa1 = FUN_0204d5bc();
    if (DAT_02180aa1 != -1) {
      FUN_02054dc0(0x39);
    }
    if ((DAT_02180de8 != 0) && (-1 < DAT_02180aa1)) {
      DAT_02180aa1 = DAT_02180aa1 + 0x02;
    }
    switch(DAT_02180aa1) {
    case 0x00:
      if (DAT_02099f30 < 3) {
        FUN_0204e804();
        FUN_0206774c(0,0,DAT_02180dfc,*(undefined2 *)(DAT_02180dfc + 3));
        FUN_02052b94(0x13,0x89,0x20);
        DAT_02180e03 = 0x17;
        DAT_02180e04 = 2;
      }
      else {
        FUN_0204e804();
        FUN_02052b24(0x13,0x89,0x34,0);
        DAT_02180e03 = 0x1d;
      }
      break;
    case 0x01:
      if (DAT_0209a298 < 0x03) {
        DAT_02180e04 = 0;
        DAT_02180e03 = 0x21;
      }
      else {
        FUN_0204e804();
        FUN_02052b24(0x13,0x89,0xcb,0);
        DAT_02180e03 = 0x1f;
      }
      break;
    case 0x02:
      FUN_0204e804();
      FUN_0206774c(0,0,DAT_02180dfc,*(undefined2 *)(DAT_02180dfc + 3));
      FUN_02052b94(0x13,0x89,0x2f);
      DAT_02180e03 = 0x17;
      DAT_02180e04 = 1;
      break;
    case 0x03:
      FUN_0204e804();
      FUN_0206774c(0,0,DAT_02180dfc,*(undefined2 *)(DAT_02180dfc + 3));
      FUN_02052b24(0x13,0x89,0x30,0);
      DAT_02180e03 = 0x17;
      DAT_02180e04 = 0;
    }
    break;
  case 0x19:
    iVar5 = FUN_0204e9d8();
    if (iVar5 == 1) {
      FUN_0204e954();
      DAT_02180e03 = 0x1a;
      FUN_02054dc0(0x39);
    }
    break;
  case 0x1a:
    iVar5 = FUN_0204e9b0();
    if (iVar5 == 1) {
      FUN_02050680();
      DAT_02180e03 = 0x1c;
      FUN_02054f10(DAT_02180dfc);
    }
    break;
  case 0x1b:
    iVar5 = FUN_0205091c();
    if (iVar5 == 1) {
      FUN_02054dc0(0x39);
      FUN_020508d4(DAT_02180dfc);
      FUN_02053f2c(0x12);
      uVar4 = FUN_0204b118(2);
      FUN_02052700(0x12,uVar4,1,0,8,0,0x1e,1,2);
      if (DAT_02180dd8 == 0) {
        if (DAT_02180dec == 0) {
          FUN_0204cef4();
          if (DAT_02180df0 == 0) {
            if (DAT_02180de8 == 0) {
              FUN_0204bb50(&DAT_020782b0,4,0);
            }
            else {
              FUN_0204bb50(&DAT_020782b0,2,0);
            }
          }
          else {
            FUN_0204bb50(&DAT_020782b0,3,0);
          }
          FUN_0206774c(0,0,DAT_02180dfc,*(undefined2 *)(DAT_02180dfc + 3));
          if (DAT_02180de8 == 0) {
            FUN_02052b24(0x12,0x89,0x50,0);
          }
          else {
            FUN_02052b24(0x12,0x89,199,0);
          }
          DAT_02180e03 = 0x18;
        }
        else {
          FUN_0204e804();
          FUN_0206774c(0,0,DAT_02180dfc,*(undefined2 *)(DAT_02180dfc + 3));
          FUN_02052b94(0x13,0x89,0x2f);
          DAT_02180e03 = 0x17;
          DAT_02180e04 = 1;
        }
      }
      else {
        FUN_0204e804();
        FUN_0206774c(0,0,DAT_02180dfc,*(undefined2 *)(DAT_02180dfc + 3));
        FUN_02052b94(0x13,0x89,0x20);
        DAT_02180e03 = 0x17;
        DAT_02180e04 = 2;
      }
    }
    else {
      iVar5 = FUN_02050b34();
      if (iVar5 == 5) {
        FUN_02052b94(0x14,8,0);
        FUN_02052e50(0x14,0x88,0x40,1,0);
        FUN_02052e50(0x14,0x85,0x80,0xf,0);
        FUN_020508d4(DAT_02180dfc);
        FUN_02057bc4();
      }
    }
    break;
  case 0x1c:
    iVar5 = FUN_02050b34();
    if (iVar5 == 3) {
      FUN_02050720(0xf,8);
      uVar4 = FUN_0204b118(2);
      FUN_02052700(0x14,uVar4,1,1,8,0,0x1e,1,2);
      uVar4 = FUN_020508c8();
      FUN_020096bc(uVar4,0xff,0x11);
      FUN_02050794();
      FUN_02054b48();
      DAT_02180e03 = 0x1b;
    }
    break;
  case 0x1d:
    iVar5 = FUN_0204e9d8();
    if ((iVar5 == 1) && (iVar5 = FUN_0204cef4(), iVar5 == 1)) {
      FUN_0204e954();
      FUN_02054dc0(0x39);
      puVar6 = &DAT_02099e04;
      DAT_02180ddc = -1;
      iVar5 = 0;
      if (DAT_02099f30 != 0) {
        do {
          DAT_02180ddc = DAT_02180ddc + 0x01;
          *(undefined1 *)(DAT_02180de0 + DAT_02180ddc) = puVar6[0x12e];
          puVar6 = puVar6 + 1;
          iVar5 = (iVar5 + 1) * 0x1000000 >> 0x18;
        } while (iVar5 < (int)(uint)DAT_02099f30);
      }
      FUN_0204b824(DAT_02180de0);
      DAT_02180e03 = 0x1e;
      FUN_0204bb50(&DAT_020782bc,DAT_02180ddc + 0x02,0);
      FUN_02052b94(0x12,0x89,0x35);
    }
    break;
  case 0x1e:
    DAT_02180aa1 = FUN_0204d5bc();
    FUN_02050f84(4);
    FUN_02051be8(DAT_02099f30);
    iVar5 = FUN_0204b88c();
    if (iVar5 == 1) {
      iVar5 = FUN_0204cfbc();
      if (iVar5 == 1) {
        DAT_02180a9c = 0;
        FUN_02050f84(0xffffffff);
        FUN_02054dc0(0x3a);
        if (DAT_02180dec == 0) {
          if (DAT_02180df0 == 0) {
            if (DAT_02180de8 == 0) {
              FUN_0204bb50(&DAT_020782b0,4,0);
            }
            else {
              FUN_0204bb50(&DAT_020782b0,2,0);
            }
          }
          else {
            FUN_0204bb50(&DAT_020782b0,3,0);
          }
          FUN_0206774c(0,0,DAT_02180dfc,*(undefined2 *)(DAT_02180dfc + 3));
          if (DAT_02180de8 == 0) {
            FUN_02052b24(0x12,0x89,0x50,0);
          }
          else {
            FUN_02052b24(0x12,0x89,199,0);
          }
          DAT_02180e03 = 0x18;
          FUN_02054f10(DAT_02180dfc);
        }
        else {
          FUN_0204e804();
          FUN_0206774c(0,0,DAT_02180dfc,*(undefined2 *)(DAT_02180dfc + 3));
          FUN_02052b24(0x13,0x89,0x2f,0);
          DAT_02180e03 = 0x17;
          DAT_02180e04 = 1;
        }
      }
    }
    else if (DAT_02180aa1 != -1) {
      FUN_02054dc0(0x39);
      FUN_0203af20(*(undefined2 *)(DAT_02180dfc + 3));
      FUN_0203ba04(DAT_02180dfc);
      FUN_02062e34(DAT_02180dfc);
      FUN_0204e804();
      if ((int)DAT_02180aa1 == (uint)DAT_02099f30) {
        FUN_0206774c(0,0,DAT_02180dfc,*(undefined2 *)(DAT_02180dfc + 3));
        FUN_02052b24(0x13,0x89,0x2f,0);
        DAT_02180e03 = 0x17;
        DAT_02180e04 = 1;
        DAT_02180a9c = 0;
        FUN_02050f84(0xffffffff);
      }
      else {
        FUN_0206774c(0,0,&DAT_0208f850 +
                         (uint)(byte)(&DAT_02099f32)[DAT_02180aa1] * 0x65,
                     *(undefined2 *)
                      (&DAT_0208f85c +
                      (uint)(byte)(&DAT_02099f32)[DAT_02180aa1] * 0x65));
        FUN_02052b24(0x13,0x89,0x2f,0);
        DAT_02180e03 = 0x17;
        DAT_02180e04 = 3;
        DAT_02180a9c = 0;
        FUN_02050f84(0xffffffff);
      }
    }
    break;
  case 0x1f:
    iVar5 = FUN_0204e9d8();
    if ((iVar5 != 0) && (iVar5 = FUN_0204cef4(), iVar5 != 0)) {
      FUN_0204e954();
      FUN_02054dc0(0x39);
      iVar5 = 0;
      DAT_02180ddc = 0x00;
      if (0x00 < DAT_0209a298) {
        do {
          iVar10 = (int)DAT_02180ddc;
          DAT_02180ddc = DAT_02180ddc + 0x01;
          *(char *)(DAT_02180de0 + iVar10) = (char)(&DAT_0209a29a)[iVar5];
          iVar5 = (iVar5 + 1) * 0x1000000 >> 0x18;
        } while (iVar5 < DAT_0209a298);
      }
      FUN_0204b824(DAT_02180de0);
      FUN_0204bb50(&DAT_02078304,4,0);
      FUN_02052b94(0x12,0x89,0xcc);
      DAT_02180e03 = 0x20;
    }
    break;
  case 0x20:
    DAT_02180aa1 = FUN_0204d5bc();
    FUN_02050f84(4);
    iVar5 = FUN_0204b88c();
    if (iVar5 == 0) {
      if (-1 < DAT_02180aa1) {
        FUN_02054dc0(0x39);
        FUN_0203af20(*(undefined2 *)(DAT_02180dfc + 3));
        FUN_0203ba04(DAT_02180dfc);
        FUN_02062e34(DAT_02180dfc);
        FUN_0204e804();
        if ((int)DAT_02180aa1 == (int)DAT_0209a298) {
          FUN_0206774c(0,0,DAT_02180dfc,*(undefined2 *)(DAT_02180dfc + 3));
          FUN_02052b24(0x13,0x89,0x2f,0);
          DAT_02180e03 = 0x17;
          DAT_02180e04 = 1;
          DAT_02180a9c = 0;
          FUN_02050f84(0xffffffff);
        }
        else {
          FUN_0206774c(0,0,&DAT_0208f850 +
                           (short)(&DAT_0209a29a)[DAT_02180aa1] * 0x65,
                       *(undefined2 *)
                        (&DAT_0208f85c +
                        (short)(&DAT_0209a29a)[DAT_02180aa1] * 0x65));
          FUN_02052b24(0x13,0x89,0x2f,0);
          DAT_02180e03 = 0x17;
          DAT_02180e04 = 5;
          DAT_02180a9c = 0;
          FUN_02050f84(0xffffffff);
        }
      }
    }
    else {
      iVar5 = FUN_0204cfbc();
      if (iVar5 != 0) {
        DAT_02180a9c = 0;
        FUN_02050f84(0xffffffff);
        FUN_02054dc0(0x3a);
        if (DAT_02180dec == 0) {
          if (DAT_02180df0 == 0) {
            if (DAT_02180de8 == 0) {
              FUN_0204bb50(&DAT_020782b0,4,0);
            }
            else {
              FUN_0204bb50(&DAT_020782b0,2,0);
            }
          }
          else {
            FUN_0204bb50(&DAT_020782b0,3,0);
          }
          FUN_0206774c(0,0,DAT_02180dfc,*(undefined2 *)(DAT_02180dfc + 3));
          if (DAT_02180de8 == 0) {
            FUN_02052b24(0x12,0x89,0x50,0);
          }
          else {
            FUN_02052b24(0x12,0x89,199,0);
          }
          DAT_02180e03 = 0x18;
          FUN_02054f10(DAT_02180dfc);
        }
        else {
          FUN_0204e804();
          FUN_0206774c(0,0,DAT_02180dfc,*(undefined2 *)(DAT_02180dfc + 3));
          FUN_02052b24(0x13,0x89,0x2f,0);
          DAT_02180e03 = 0x17;
          DAT_02180e04 = 1;
        }
      }
    }
    break;
  case 0x21:
    FUN_0204e804();
    FUN_0206774c(0,0,DAT_02180dfc,*(undefined2 *)(DAT_02180dfc + 3));
    FUN_02052b24(0x13,0x89,0xca,0);
    DAT_02180e04 = 4;
    DAT_02180e03 = 0x17;
  }
  return 1;
}
