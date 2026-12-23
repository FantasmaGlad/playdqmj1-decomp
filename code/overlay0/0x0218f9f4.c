#pragma pseudocode raw

undefined4 FUN_0218f9f4(void)

{
  byte bVar1;
  ushort uVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 in_r3;
  uint uVar8;
  int iVar9;
  int iVar10;
  
  iVar7 = DAT_021e3104;
  switch(DAT_021e310d) {
  case 0:
    DAT_021e3109 = 0x00;
    FUN_0204e804();
    FUN_0206774c(0,0,&DAT_0208f850 +
                     (uint)(byte)(&DAT_02099f32)[DAT_021e30ec] * 0x65,
                 *(undefined2 *)
                  (&DAT_0208f85c +
                  (uint)(byte)(&DAT_02099f32)[DAT_021e30ec] * 0x65),in_r3);
    FUN_02052b94(0x13,0x89,0xf);
    DAT_021e310d = 1;
    break;
  case 1:
    iVar7 = FUN_0204e9d8();
    if (iVar7 == 1) {
      FUN_0204e954();
      FUN_02054dc0(0x39);
      DAT_021e310d = 2;
      FUN_02056584(0xfffffffb);
      DAT_021e30ee = 0;
      DAT_021e310c = 0;
    }
    break;
  case 2:
    DAT_021e310a = 0x00;
    DAT_021ddb58 = FUN_0204d5bc();
    DAT_021e30ed = DAT_021ddb58;
    iVar7 = FUN_0204e780(2);
    if (*(char *)(iVar7 + 4) == 0x01) {
      iVar7 = FUN_0204e780(2);
      DAT_021e30ee = (byte)*(undefined2 *)(iVar7 + 0xe);
    }
    iVar7 = FUN_0204b88c();
    if ((iVar7 == 1) || (DAT_021e30ed == DAT_021e310b)) {
      FUN_02054dc0(0x3a);
      iVar7 = FUN_0218f880();
      if (iVar7 == 0) {
        FUN_02047e18(0);
      }
      FUN_02048320();
      DAT_021e310d = 0xd;
    }
    else {
      iVar7 = (int)(char)DAT_021e30ee;
      DAT_0208bca5 = *(undefined1 *)(DAT_021e3104 + iVar7 + 0xa6);
      if ((iVar7 != (char)DAT_021e310c) &&
         (DAT_021e310c = DAT_021e30ee,
         *(char *)(DAT_021e3104 + iVar7 + 0xa0) == 0x00 || iVar7 == 3)) {
        FUN_02056584(0xfffffffb);
      }
      if (DAT_021e30ed != -1) {
        if (*(char *)(DAT_021e3104 + DAT_021e30ed + 0xa0) == 0x00) {
          FUN_02054dc0(0x3a);
        }
        else if (*(short *)(DAT_021e3104 + 0xaa) == 0) {
          FUN_02054dc0(0x3a);
        }
        else {
          iVar7 = FUN_020492f8(*(undefined1 *)
                                (DAT_021e3104 + (char)DAT_021e310c + 0xa0));
          if ((ushort)*(byte *)(DAT_021e3104 + (char)DAT_021e310c + 0xa3) ==
              *(ushort *)(iVar7 + 2)) {
            FUN_02054dc0(0x3a);
          }
          else {
            FUN_02054dc0(0x39);
            iVar6 = DAT_021e3104;
            iVar10 = (int)DAT_021e30ed;
            iVar7 = FUN_020492f8(*(undefined1 *)(DAT_021e3104 + iVar10 + 0xa0));
            iVar10 = iVar6 + iVar10;
            iVar7 = (int)(((int)*(short *)(iVar7 + (uint)*(byte *)(iVar10 + 0xa6
                                                                  ) * 4 + 6) -
                          (uint)*(byte *)(iVar10 + 0xa3)) * 0x1000000) >> 0x18;
            iVar10 = (int)*(short *)(iVar6 + 0xaa);
            if (iVar7 < *(short *)(iVar6 + 0xaa)) {
              iVar10 = iVar7;
            }
            FUN_0204ed5c((int)*(char *)(iVar6 + (char)DAT_021e310c + 0xa3),iVar7
                         ,(int)(char)iVar10);
            DAT_021e310d = 3;
          }
        }
      }
    }
    break;
  case 3:
    DAT_021e310a = FUN_0204edf4();
    DAT_021e3109 = FUN_0204ee04();
    if (DAT_021e310a == -1) {
      FUN_02054dc0(0x3a);
      DAT_021e310d = 2;
      DAT_021e3109 = 0x00;
      DAT_021e310a = 0x00;
      FUN_0218f574(DAT_021e310c);
    }
    else if (DAT_021e310a < 0x01) {
      if (DAT_021e30ef != DAT_021e3109) {
        FUN_020534d8(1);
        FUN_02052e50(0x19,8,0,0,0x10);
        iVar6 = DAT_021e3104;
        uVar8 = (uint)DAT_021e310c;
        iVar7 = FUN_020492f8(*(undefined1 *)(DAT_021e3104 + uVar8 + 0xa0));
        iVar10 = DAT_021e3104;
        iVar6 = iVar6 + uVar8;
        uVar8 = (uint)DAT_021e310c;
        iVar7 = (((int)(((int)*(short *)(iVar7 + (uint)*(byte *)(iVar6 + 0xa6) *
                                                 4 + 6) -
                        (uint)*(byte *)(iVar6 + 0xa3)) * 0x1000000) >> 0x18) -
                (int)DAT_021e3109) * 0x1000000 >> 0x18;
        iVar9 = (int)DAT_021e310a;
        iVar6 = FUN_020492f8(*(undefined1 *)(iVar6 + 0xa0));
        if (((uint)*(byte *)(iVar10 + uVar8 + 0xa3) ==
             *(short *)(iVar6 + 2) - iVar9) ||
           (iVar6 = FUN_020492f8(*(undefined1 *)(iVar10 + uVar8 + 0xa0)),
           (int)DAT_021e3109 +
           (uint)*(byte *)(DAT_021e3104 + (uint)DAT_021e310c + 0xa3) ==
           *(short *)(iVar6 + 2) - iVar9)) {
          FUN_02052e50(0x19,0x89,0x95,0,0x10);
        }
        else if (iVar7 == 0) {
          FUN_02052e50(0x19,0x89,6,0,0x10);
        }
        else {
          FUN_02053458(0x19,iVar7 - iVar9,0,8,0x10);
          FUN_020679d0(iVar7 - DAT_021e310a,0x20);
          FUN_02052e50(0x19,0x89,0xce,9,0x10);
        }
        FUN_020534d8(0);
      }
      DAT_021e30ef = DAT_021e3109;
    }
    else {
      FUN_02054dc0(0x39);
      DAT_021e310d = 4;
      FUN_0204e804();
      uVar5 = FUN_0204ee04();
      FUN_020679d0(uVar5,0x20);
      FUN_0206774c(0,0,DAT_021e3104,*(undefined2 *)(DAT_021e3104 + 0xc));
      FUN_02067a94(*(undefined1 *)(DAT_021e3104 + (char)DAT_021e310c + 0xa0));
      FUN_02052b94(0x13,0x89,7);
      DAT_021e3109 = 0x00;
    }
    break;
  case 4:
    iVar7 = FUN_0204e9d8();
    if (iVar7 == 1) {
      DAT_021e310d = 5;
    }
    break;
  case 5:
    if ((DAT_021e310a < 0x01) || (*(short *)(DAT_021e3104 + 0xaa) == 0)) {
LAB_021909f0:
      DAT_021e310a = 0;
      DAT_021e3109 = 0;
      DAT_021e310d = 8;
      FUN_0218f574(DAT_021e310c);
      return 0;
    }
    iVar10 = (int)(char)DAT_021e310c;
    iVar6 = FUN_020492f8(*(undefined1 *)(DAT_021e3104 + iVar10 + 0xa0));
    if (*(short *)(iVar6 + 2) <= (short)(ushort)*(byte *)(iVar7 + iVar10 + 0xa3)
       ) goto LAB_021909f0;
    DAT_021e310a = DAT_021e310a + -1;
    *(short *)(iVar7 + 0xaa) = *(short *)(iVar7 + 0xaa) + -1;
    *(char *)(DAT_021e3104 + 0xa3 + iVar10) =
         *(char *)(DAT_021e3104 + 0xa3 + iVar10) + 0x01;
    iVar7 = DAT_021e3104;
    iVar10 = (int)(char)DAT_021e310c;
    DAT_021e3109 = DAT_021e3109 + -1;
    iVar6 = FUN_020492f8(*(undefined1 *)(DAT_021e3104 + iVar10 + 0xa0));
    iVar10 = iVar7 + iVar10;
    bVar1 = *(byte *)(iVar10 + 0xa3);
    uVar2 = *(ushort *)(iVar6 + (uint)*(byte *)(iVar10 + 0xa6) * 4 + 6);
    FUN_0204a5e8(iVar7,(int)DAT_021e30ec);
    FUN_02049fec();
    FUN_0203da88(DAT_021e3104);
    FUN_0203d85c(DAT_021e3104);
    FUN_02190e0c();
    if (bVar1 != uVar2) {
      FUN_02054dc0(0x3c);
      return 0;
    }
    DAT_021e310a = 0x00;
    DAT_021e3109 = 0x00;
    FUN_02057bb0();
    FUN_0203b0a0(*(undefined1 *)(DAT_021e3104 + (char)DAT_021e310c + 0xa0),
                 *(undefined1 *)(DAT_021e3104 + (char)DAT_021e310c + 0xa6));
    DAT_021e310d = 6;
    FUN_0204a594(DAT_021e3104,DAT_021e310c);
    FUN_0204a46c(DAT_021e3104);
    FUN_0204a5c4(&DAT_021e30f0);
    if ((DAT_021e30f2 != 0) &&
       (iVar7 = FUN_020584dc((int)DAT_021e30f2), iVar7 == 1)) {
      FUN_02190df4(0);
      FUN_02067994(DAT_021e30f2);
      FUN_0206774c(0,0,&DAT_0208f850 +
                       (uint)(byte)(&DAT_02099f32)[DAT_021e30ec] * 0x65,
                   *(undefined2 *)
                    (&DAT_0208f85c +
                    (uint)(byte)(&DAT_02099f32)[DAT_021e30ec] * 0x65));
      FUN_02052b94(0x13,0x89,0x66);
      DAT_021e310d = 10;
      return 0;
    }
    FUN_02058480();
    if (DAT_021e30f2 != 0) {
      iVar7 = FUN_020584dc((int)DAT_021e30f2);
      if (iVar7 == 0) {
        FUN_02190df4(0);
        FUN_02067994(DAT_021e30f2);
        FUN_0206774c(0,0,&DAT_0208f850 +
                         (uint)(byte)(&DAT_02099f32)[DAT_021e30ec] * 0x65,
                     *(undefined2 *)
                      (&DAT_0208f85c +
                      (uint)(byte)(&DAT_02099f32)[DAT_021e30ec] * 0x65));
        FUN_02052b94(0x13,0x89,0x66);
        DAT_021e310d = 9;
        return 0;
      }
      if (DAT_021e30f0 == 0) {
        FUN_02190df4(0);
        FUN_02067994(DAT_021e30f2);
        FUN_0206774c(0,0,&DAT_0208f850 +
                         (uint)(byte)(&DAT_02099f32)[DAT_021e30ec] * 0x65,
                     *(undefined2 *)
                      (&DAT_0208f85c +
                      (uint)(byte)(&DAT_02099f32)[DAT_021e30ec] * 0x65));
        FUN_02052b94(0x13,0x89,0x66);
        return 0;
      }
      FUN_02190df4(1);
      FUN_02067994(DAT_021e30f2);
      FUN_0206774c(0,0,&DAT_0208f850 +
                       (uint)(byte)(&DAT_02099f32)[DAT_021e30ec] * 0x65,
                   *(undefined2 *)
                    (&DAT_0208f85c +
                    (uint)(byte)(&DAT_02099f32)[DAT_021e30ec] * 0x65));
      FUN_02052b94(0x13,0x89,0x66);
      return 0;
    }
    switch(DAT_021e30f8) {
    case 0:
      break;
    case 1:
      break;
    case 2:
      break;
    case 3:
      break;
    case 4:
      break;
    case 5:
      break;
    case 6:
      FUN_02190df4(0);
      uVar4 = FUN_02190e5c(DAT_021e30f4);
      FUN_02067994(uVar4);
      FUN_0206774c(0,0,&DAT_0208f850 +
                       (uint)(byte)(&DAT_02099f32)[DAT_021e30ec] * 0x65,
                   *(undefined2 *)
                    (&DAT_0208f85c +
                    (uint)(byte)(&DAT_02099f32)[DAT_021e30ec] * 0x65));
      FUN_02052b94(0x13,0x89,0xa0);
      return 0;
    case 7:
      if (DAT_021e30f4 < 0x10) {
        if (DAT_021e30f4 < 0xe) {
          if (DAT_021e30f4 == 6) {
            FUN_02190df4(0);
            FUN_020679ac(DAT_021e30f4);
            FUN_0206774c(0,0,&DAT_0208f850 +
                             (uint)(byte)(&DAT_02099f32)[DAT_021e30ec] * 0x65,
                         *(undefined2 *)
                          (&DAT_0208f85c +
                          (uint)(byte)(&DAT_02099f32)[DAT_021e30ec] * 0x65));
            FUN_02052b94(0x13,0x89,0x66);
            if (((&DAT_0209a2e8)[DAT_021e30ec] & 4) == 0) {
              return 0;
            }
            DAT_021e310d = 0xb;
            return 0;
          }
        }
        else {
          if (DAT_021e30f4 == 0xe) {
            FUN_02190df4(1);
            FUN_0206774c(0,0,&DAT_0208f850 +
                             (uint)(byte)(&DAT_02099f32)[DAT_021e30ec] * 0x65,
                         *(undefined2 *)
                          (&DAT_0208f85c +
                          (uint)(byte)(&DAT_02099f32)[DAT_021e30ec] * 0x65));
            FUN_02052b94(0x13,0x89,0x9a);
            if (((&DAT_0209a2e8)[DAT_021e30ec] & 0x10) == 0) {
              return 0;
            }
            DAT_021e310d = 0xb;
            return 0;
          }
          if (DAT_021e30f4 == 0xf) {
            FUN_02190df4(1);
            FUN_0206774c(0,0,&DAT_0208f850 +
                             (uint)(byte)(&DAT_02099f32)[DAT_021e30ec] * 0x65,
                         *(undefined2 *)
                          (&DAT_0208f85c +
                          (uint)(byte)(&DAT_02099f32)[DAT_021e30ec] * 0x65));
            FUN_02052b94(0x13,0x89,0x9b);
            if (((&DAT_0209a2e8)[DAT_021e30ec] & 8) == 0) {
              return 0;
            }
            DAT_021e310d = 0xb;
            return 0;
          }
        }
      }
      else if (DAT_021e30f4 < 0x19) {
        if (DAT_021e30f4 == 0x18) {
          FUN_02190df4(0);
          FUN_0206774c(0,0,&DAT_0208f850 +
                           (uint)(byte)(&DAT_02099f32)[DAT_021e30ec] * 0x65,
                       *(undefined2 *)
                        (&DAT_0208f85c +
                        (uint)(byte)(&DAT_02099f32)[DAT_021e30ec] * 0x65));
          FUN_02052b94(0x13,0x89,0x99);
          if (((&DAT_0209a2e8)[DAT_021e30ec] & 0x20) == 0) {
            return 0;
          }
          DAT_021e310d = 0xb;
          return 0;
        }
      }
      else if ((DAT_021e30f4 < 0x1c) && (0x18 < DAT_021e30f4)) {
        if (DAT_021e30f4 == 0x19) {
          FUN_0206774c(0,0,&DAT_0208f850 +
                           (uint)(byte)(&DAT_02099f32)[DAT_021e30ec] * 0x65,
                       *(undefined2 *)
                        (&DAT_0208f85c +
                        (uint)(byte)(&DAT_02099f32)[DAT_021e30ec] * 0x65));
          FUN_02052b94(0x13,0x89,0x96);
          return 0;
        }
        if (DAT_021e30f4 == 0x1a) {
          FUN_0206774c(0,0,&DAT_0208f850 +
                           (uint)(byte)(&DAT_02099f32)[DAT_021e30ec] * 0x65,
                       *(undefined2 *)
                        (&DAT_0208f85c +
                        (uint)(byte)(&DAT_02099f32)[DAT_021e30ec] * 0x65));
          FUN_02052b94(0x13,0x89,0x9d);
          return 0;
        }
        if (DAT_021e30f4 == 0x1b) {
          FUN_02190df4(0);
          FUN_0206774c(0,0,&DAT_0208f850 +
                           (uint)(byte)(&DAT_02099f32)[DAT_021e30ec] * 0x65,
                       *(undefined2 *)
                        (&DAT_0208f85c +
                        (uint)(byte)(&DAT_02099f32)[DAT_021e30ec] * 0x65));
          FUN_02052b94(0x13,0x89,0x97);
          if (((&DAT_0209a2e8)[DAT_021e30ec] & 0x40) == 0) {
            return 0;
          }
          DAT_021e310d = 0xb;
          return 0;
        }
      }
      FUN_02190df4(0);
      FUN_02052e50(0x13,10,DAT_021e30f4,0,1);
      uVar3 = FUN_0205243c();
      FUN_02052e50(0x13,0x89,0x6a,uVar3,1);
      return 0;
    case 8:
      if (((&DAT_0209a2e8)[DAT_021e30ec] & 2) != 0) {
        FUN_02190df4(1);
        FUN_0206774c(0,0,&DAT_0208f850 +
                         (uint)(byte)(&DAT_02099f32)[DAT_021e30ec] * 0x65,
                     *(undefined2 *)
                      (&DAT_0208f85c +
                      (uint)(byte)(&DAT_02099f32)[DAT_021e30ec] * 0x65));
        FUN_02052b94(0x13,0x89,0xbe);
        DAT_021e310d = 0xc;
        return 0;
      }
      if (((&DAT_0209a2e8)[DAT_021e30ec] & 1) == 0) {
        FUN_02190df4(1);
        FUN_0206774c(0,0,&DAT_0208f850 +
                         (uint)(byte)(&DAT_02099f32)[DAT_021e30ec] * 0x65,
                     *(undefined2 *)
                      (&DAT_0208f85c +
                      (uint)(byte)(&DAT_02099f32)[DAT_021e30ec] * 0x65));
        FUN_02052b94(0x13,0x89,0xbe);
        return 0;
      }
      FUN_02190df4(1);
      FUN_0206774c(0,0,&DAT_0208f850 +
                       (uint)(byte)(&DAT_02099f32)[DAT_021e30ec] * 0x65,
                   *(undefined2 *)
                    (&DAT_0208f85c +
                    (uint)(byte)(&DAT_02099f32)[DAT_021e30ec] * 0x65));
      FUN_02052b94(0x13,0x89,0xbe);
      DAT_021e310d = 0xb;
      return 0;
    case 9:
      if (((&DAT_0209a2e8)[DAT_021e30ec] & 2) == 0) {
        if (((&DAT_0209a2e8)[DAT_021e30ec] & 1) == 0) {
          FUN_02190df4(1);
          FUN_0206774c(0,0,&DAT_0208f850 +
                           (uint)(byte)(&DAT_02099f32)[DAT_021e30ec] * 0x65,
                       *(undefined2 *)
                        (&DAT_0208f85c +
                        (uint)(byte)(&DAT_02099f32)[DAT_021e30ec] * 0x65));
          FUN_02052b94(0x13,0x89,0x9d);
        }
        else {
          FUN_02190df4(1);
          FUN_0206774c(0,0,&DAT_0208f850 +
                           (uint)(byte)(&DAT_02099f32)[DAT_021e30ec] * 0x65,
                       *(undefined2 *)
                        (&DAT_0208f85c +
                        (uint)(byte)(&DAT_02099f32)[DAT_021e30ec] * 0x65));
          FUN_02052b94(0x13,0x89,0x9e);
        }
      }
      else {
        FUN_02190df4(1);
        FUN_0206774c(0,0,&DAT_0208f850 +
                         (uint)(byte)(&DAT_02099f32)[DAT_021e30ec] * 0x65,
                     *(undefined2 *)
                      (&DAT_0208f85c +
                      (uint)(byte)(&DAT_02099f32)[DAT_021e30ec] * 0x65));
        FUN_02052b94(0x13,0x89,0x9d);
        DAT_021e310d = 0xb;
      }
    default:
      goto switchD_0218fa04_default;
    }
    FUN_02190df4(1);
    FUN_0206774c(0,0,&DAT_0208f850 +
                     (uint)(byte)(&DAT_02099f32)[DAT_021e30ec] * 0x65,
                 *(undefined2 *)
                  (&DAT_0208f85c +
                  (uint)(byte)(&DAT_02099f32)[DAT_021e30ec] * 0x65));
    FUN_020679d0(DAT_021e30fe,0x20);
    FUN_02052b94(0x13,0x89,DAT_021e30f8 + 0x6cU & 0xffff);
    break;
  case 6:
    iVar7 = FUN_0204e9d8();
    if (iVar7 == 1) {
      DAT_021e310d = 5;
      iVar7 = FUN_020492f8(*(undefined1 *)
                            (DAT_021e3104 + (char)DAT_021e310c + 0xa0));
      if ((ushort)*(byte *)(DAT_021e3104 + (char)DAT_021e310c + 0xa3) ==
          *(ushort *)(iVar7 + 2)) {
        FUN_0204e89c();
        DAT_021e310d = 7;
        FUN_02190df4(0);
        FUN_0206774c(0,0,&DAT_0208f850 +
                         (uint)(byte)(&DAT_02099f32)[DAT_021e30ec] * 0x65,
                     *(undefined2 *)
                      (&DAT_0208f85c +
                      (uint)(byte)(&DAT_02099f32)[DAT_021e30ec] * 0x65));
        FUN_02067a94(*(undefined1 *)(DAT_021e3104 + (char)DAT_021e310c + 0xa0));
        FUN_02052b94(0x13,0x89,9);
        FUN_02054dc0(0x39);
      }
    }
    break;
  case 7:
    iVar7 = FUN_0204e9d8();
    if (iVar7 == 1) {
      DAT_021e310d = 8;
    }
    break;
  case 8:
    FUN_0204e954();
    FUN_02054dc0(0x39);
    DAT_021e310d = 2;
    if (*(short *)(DAT_021e3104 + 0xaa) == 0) {
      iVar7 = FUN_0204e780();
      *(short *)(iVar7 + 0xe) = (short)DAT_021e310b;
      FUN_02052b94(0x19,8,0);
      FUN_02050f84(0xffffffff);
    }
    FUN_02190d84();
    break;
  case 9:
    iVar7 = FUN_0204e9d8();
    if (iVar7 == 1) {
      FUN_02054dc0(0x39);
      FUN_0204e89c();
      DAT_021e310d = 6;
      FUN_02067994(DAT_021e30f2);
      FUN_0206774c(0,0,&DAT_0208f850 +
                       (uint)(byte)(&DAT_02099f32)[DAT_021e30ec] * 0x65,
                   *(undefined2 *)
                    (&DAT_0208f85c +
                    (uint)(byte)(&DAT_02099f32)[DAT_021e30ec] * 0x65));
      FUN_02052b94(0x13,0x89,0xa4);
    }
    break;
  case 10:
    iVar7 = FUN_0204e9d8();
    if (iVar7 == 1) {
      FUN_02054dc0(0x39);
      FUN_0204e89c();
      FUN_02067994(DAT_021e30f2);
      FUN_0206774c(0,0,&DAT_0208f850 +
                       (uint)(byte)(&DAT_02099f32)[DAT_021e30ec] * 0x65,
                   *(undefined2 *)
                    (&DAT_0208f85c +
                    (uint)(byte)(&DAT_02099f32)[DAT_021e30ec] * 0x65));
      FUN_02052b94(0x13,0x89,0xa3);
      DAT_021e310d = 6;
    }
    break;
  case 0xb:
    iVar7 = FUN_0204e9d8();
    if (iVar7 == 1) {
      FUN_02054dc0(0x39);
      FUN_0204e89c();
      FUN_02067994(DAT_021e30f2);
      FUN_0206774c(0,0,&DAT_0208f850 +
                       (uint)(byte)(&DAT_02099f32)[DAT_021e30ec] * 0x65,
                   *(undefined2 *)
                    (&DAT_0208f85c +
                    (uint)(byte)(&DAT_02099f32)[DAT_021e30ec] * 0x65));
      FUN_02052b94(0x13,0x89,0xa3);
      DAT_021e310d = 6;
    }
    break;
  case 0xc:
    iVar7 = FUN_0204e9d8();
    if (iVar7 == 1) {
      FUN_02054dc0(0x39);
      FUN_0204e89c();
      FUN_0206774c(0,0,&DAT_0208f850 +
                       (uint)(byte)(&DAT_02099f32)[DAT_021e30ec] * 0x65,
                   *(undefined2 *)
                    (&DAT_0208f85c +
                    (uint)(byte)(&DAT_02099f32)[DAT_021e30ec] * 0x65));
      FUN_02052b94(0x13,0x89,0xbf);
      DAT_021e310d = 6;
    }
  }
switchD_0218fa04_default:
  return 0;
}
