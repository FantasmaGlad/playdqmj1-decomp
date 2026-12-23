#pragma pseudocode raw

undefined4 FUN_0218dcc0(void)

{
  char cVar1;
  longlong lVar2;
  uint uVar3;
  short *psVar4;
  ushort *puVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  char local_28 [4];
  int local_24;
  int local_20 [2];
  int local_18;
  
  if (DAT_0208d4f4 == 0) {
    uVar3 = FUN_0218ed94();
    if (DAT_021ddafe != uVar3) {
      DAT_021ddafe = (ushort)uVar3;
      FUN_02052b94(0x12,0x93);
    }
  }
  else {
    DAT_021ddafe = 0xff;
  }
  switch(DAT_0208d4e5) {
  case 0x00:
    if (DAT_0208d4f8 != 0) {
      DAT_0208d4e5 = 0x01;
    }
    break;
  case 0x01:
    DAT_021e3086 = DAT_02099f30 != 0;
    DAT_0208d4e5 = 0x02;
    FUN_020521dc();
    break;
  case 0x02:
    switch(DAT_021ddafc) {
    case 0x00:
      DAT_021e3086 = 0x01;
      break;
    case 0x01:
      DAT_021e3086 = 0x02;
      break;
    case 0x02:
      DAT_021e3086 = 0x03;
      break;
    case 0x03:
    default:
      DAT_021e3086 = FUN_0218d9a0();
      DAT_021e306d = 0x00;
      break;
    case 0x04:
      DAT_021e3086 = 0x00;
    }
    iVar6 = FUN_0204b88c();
    if (iVar6 == 0) {
      iVar6 = (int)DAT_021e3086;
      if (iVar6 != -1) {
        if (iVar6 == 0) {
          iVar6 = FUN_0204d070();
          if (iVar6 != 0) {
            FUN_0204bb50(&DAT_021ddb0c,0,(int)DAT_021e306d);
            FUN_02052b94(0x12,0x93,DAT_021ddafe);
            DAT_0208d4e5 = 0x05;
            DAT_021ddafc = 0x04;
            FUN_02054dc0(0x39);
          }
        }
        else {
          iVar6 = FUN_0218f2f8(iVar6 + -1);
          if (iVar6 == 0) {
            DAT_021ddafc = DAT_021e3086 + -1;
            DAT_021e306c = 5;
            DAT_0208d4e5 = 0x08;
          }
          else {
            iVar6 = FUN_0204d070();
            if (iVar6 != 0) {
              FUN_0204bb50(&DAT_021ddb18,0,(int)DAT_021e306d);
              FUN_02052b94(0x12,0x93,DAT_021ddafe);
              DAT_021ddafc = DAT_021e3086 + -1;
              DAT_0208d4e5 = 0x06;
              FUN_02054dc0(0x39);
            }
          }
        }
      }
    }
    else {
      FUN_020510f8(0);
      DAT_0208d4f8 = 0;
      FUN_02052b94(0x19,8);
      FUN_02054dc0(0x3a);
      DAT_0208d4e5 = 0x04;
      DAT_021ddafc = -1;
      FUN_02050e84(10);
      FUN_02055818();
    }
    break;
  case 0x03:
    break;
  case 0x04:
    iVar6 = FUN_02057bf0();
    if (iVar6 != 0) {
      DAT_0208d4e5 = 0x00;
      DAT_0208d4f8 = 0;
    }
    break;
  case 0x05:
    iVar6 = FUN_0204b88c();
    if (iVar6 == 0) {
      iVar6 = FUN_0204d5bc();
      if (-1 < iVar6) {
        DAT_0208d4e5 = 0x07;
        FUN_02054dc0(0x39);
        cVar1 = (char)iVar6;
        switch(iVar6) {
        case 0:
          iVar6 = FUN_0218ef78();
          if (iVar6 == 0) {
            DAT_021e306c = 0;
            DAT_0208d4e5 = 0x08;
          }
          else {
            FUN_02047e18(0xd);
            FUN_02048320();
            DAT_021e306d = cVar1;
          }
          break;
        case 1:
          iVar6 = FUN_0218ef90();
          if (iVar6 == 0) {
            DAT_021e306c = 1;
            DAT_0208d4e5 = 0x08;
          }
          else {
            FUN_02047e18(0x10);
            FUN_02048320();
            DAT_021e306d = cVar1;
          }
          break;
        case 2:
          FUN_02047e18(0x1c);
          FUN_02048320();
          DAT_021e306d = cVar1;
          FUN_02064138(0);
          break;
        case 3:
          FUN_02047e18(0x1f);
          FUN_02048320();
          DAT_021e306d = cVar1;
          break;
        case 4:
          DAT_0208d4e5 = 0x0e;
          break;
        case 5:
          FUN_021b6370();
          iVar6 = FUN_021ac72c();
          if ((*(uint *)(iVar6 + 0xc) & 0x20) == 0) {
            DAT_021e306c = 3;
            DAT_0208d4e5 = 0x08;
          }
          else if ((DAT_0209a042 & 7) >> 2 == 0) {
            FUN_02047e18(0x16);
            FUN_02048320();
            DAT_021e306d = cVar1;
          }
          else {
            DAT_021e306c = 3;
            DAT_0208d4e5 = 0x08;
          }
        }
      }
    }
    else {
      iVar6 = FUN_0204d21c();
      if (iVar6 != 0) {
        FUN_02054dc0(0x3a);
        DAT_0208d4e5 = 0x02;
        DAT_021ddafc = -1;
        DAT_021e306d = 0x00;
        DAT_021ddafe = 0xff;
        FUN_0218da70();
      }
    }
    break;
  case 0x06:
    iVar6 = FUN_0204b88c();
    if (iVar6 == 0) {
      iVar6 = FUN_0204d5bc();
      if (-1 < iVar6) {
        DAT_0208d4e5 = 0x07;
        FUN_02054dc0(0x39);
        cVar1 = (char)iVar6;
        switch(iVar6) {
        case 0:
          iVar6 = FUN_0218efac();
          if (iVar6 == 0) {
            DAT_021e306c = 6;
            DAT_0208d4e5 = 0x08;
          }
          else {
            FUN_02047e18(0x10);
            FUN_02048320();
            DAT_021e306d = cVar1;
          }
          break;
        case 1:
          FUN_02047e18(0xe);
          FUN_02048320();
          DAT_021e306d = cVar1;
          break;
        case 2:
          iVar6 = FUN_0218f078();
          if (iVar6 == 0) {
            DAT_021e306c = 8;
            DAT_0208d4e5 = 0x08;
          }
          else {
            if (DAT_021e3086 == 0x01) {
              FUN_020543e8(1,0,0);
            }
            else if (DAT_021e3086 == 0x02) {
              FUN_020543e8(0,1,0);
            }
            else if (DAT_021e3086 == 0x03) {
              FUN_020543e8(0,0,1);
            }
            FUN_02047e18(6);
            FUN_02048320();
            DAT_021e306d = cVar1;
          }
          break;
        case 3:
          iVar6 = FUN_0218f004();
          if (iVar6 == 0) {
            DAT_021e306c = 7;
            DAT_0208d4e5 = 0x08;
          }
          else {
            FUN_02047e18(0x1a);
            FUN_02048320();
            DAT_021e306d = cVar1;
          }
          break;
        case 4:
          FUN_02047e18(0x1c);
          FUN_02048320();
          DAT_021e306d = cVar1;
          FUN_02064138(DAT_021ddafc + 1);
        }
      }
    }
    else {
      iVar6 = FUN_0204d21c();
      if (iVar6 != 0) {
        FUN_02054dc0(0x3a);
        DAT_0208d4e5 = 0x02;
        DAT_021ddafc = -1;
        DAT_021e306d = 0x00;
        DAT_021ddafe = 0xff;
      }
    }
    break;
  case 0x07:
    break;
  case 0x08:
    DAT_0208d4e5 = FUN_0218f0a4();
    break;
  case 0x09:
    FUN_02003e78(&DAT_04000050,1,0xfffffffb);
    iVar6 = FUN_0204b800();
    if (iVar6 == 3) {
      psVar4 = (short *)FUN_0204b814();
      if ((*psVar4 != 0) && (iVar6 = FUN_0204b814(), *(short *)(iVar6 + 2) != 0)
         ) {
        puVar5 = (ushort *)FUN_0204b814();
        DAT_021e3078 = ((uint)*puVar5 - (int)DAT_021e3080) * 0x100;
        iVar6 = FUN_0204b814();
        DAT_021e3074 = ((uint)*(ushort *)(iVar6 + 2) - (int)DAT_021e307e) *
                       0x100;
      }
    }
    else {
      DAT_0208d4e5 = 0x0a;
    }
    break;
  case 0x0a:
    iVar6 = FUN_0204b7f4();
    if ((*(short *)(iVar6 + 2) != 0) || (iVar6 = FUN_0204b800(), iVar6 == 1)) {
      FUN_02054dc0(0x3d);
      DAT_021e307c = 8;
      DAT_0208d4e5 = 0x0b;
    }
    break;
  case 0x0b:
    DAT_021e307c = DAT_021e307c + -1;
    DAT_021e3078 = DAT_021e3078 >> 1;
    DAT_021e3074 = DAT_021e3074 >> 1;
    if (DAT_021e307c == 0) {
      DAT_021e3078 = 0;
      DAT_021e3074 = 0;
      DAT_0208d4e5 = 0x00;
      DAT_0208d4f8 = 0;
      DAT_0208d4f4 = 0;
      FUN_02003e78(&DAT_04000050,1);
      FUN_02050e84(10);
      FUN_0218d958();
    }
    break;
  case 0x0c:
    iVar6 = FUN_02038c3c();
    if (iVar6 != 1) {
      DAT_021e3087 = FUN_021b6370();
      FUN_0218eab8((int)DAT_021e3087);
      DAT_0208d4e5 = 0xd;
      FUN_02038a9c(0,2,10);
      DAT_0208d4e5 = 0x00;
    }
    break;
  case 0x0d:
    break;
  case 0x0e:
    iVar6 = FUN_0218f318();
    if ((iVar6 != 0) && (iVar6 = FUN_0204d21c(), iVar6 != 0)) {
      FUN_02054dc0(0x3a);
      DAT_021ddafc = -1;
      DAT_021e306d = 0x00;
      FUN_0218da70();
      FUN_02052b94(0x12,0x93,DAT_021ddafe);
    }
  }
  if ((DAT_0208d4f4 == 0) && (uVar3 = 0, DAT_02099f30 != 0xffffffff)) {
    do {
      FUN_02050b44(0,uVar3 & 0xff);
      uVar3 = uVar3 + 1;
    } while ((int)uVar3 < (int)(DAT_02099f30 + 1));
  }
  FUN_0218dae0();
  iVar6 = FUN_021b63a8(0xffffffff);
  if (iVar6 == 1) {
    FUN_020546f8(local_28,0,local_20,&local_24);
  }
  else if (iVar6 == 2) {
    FUN_020547e8(local_28,0,local_20,&local_24);
  }
  else {
    local_28[0] = FUN_021b6370();
    FUN_021bb248(local_20);
    local_24 = FUN_021bcc80();
  }
  iVar7 = FUN_021ac72c((int)local_28[0]);
  bVar12 = *(char *)(iVar7 + 3) != 0x00;
  cVar1 = 0x00;
  if (bVar12) {
    cVar1 = DAT_0208d4e5;
  }
  if (bVar12 && cVar1 != 0x0c) {
    iVar11 = *(int *)(iVar7 + 8);
    lVar2 = (longlong)local_20[0] * (longlong)iVar11 + 0x800;
    uVar8 = FUN_02026ccc((uint)lVar2 >> 0xc |
                         (int)((ulonglong)lVar2 >> 0x20) * 0x100000);
    FUN_0202681c(uVar8,0x45800000);
    iVar9 = FUN_02026c58();
    lVar2 = (longlong)local_18 * (longlong)iVar11 + 0x800;
    uVar8 = FUN_02026ccc((uint)lVar2 >> 0xc |
                         (int)((ulonglong)lVar2 >> 0x20) * 0x100000);
    FUN_0202681c(uVar8,0x45800000);
    iVar11 = FUN_02026c58();
    iVar10 = 0;
    uVar3 = (((iVar9 + *(short *)(iVar7 + 4)) - (DAT_021e3078 >> 8)) + -0x88) -
            (int)DAT_021e3084;
    if (0xc0 < (int)uVar3) {
      iVar10 = uVar3 - 0xc0;
    }
    if ((int)uVar3 < 0xc1) {
      if ((int)uVar3 < iVar10 + -0xc0) {
        iVar10 = uVar3 + 0xc0;
        uVar3 = 0xffffff40;
      }
    }
    else {
      uVar3 = 0xc0;
    }
    FUN_0203f150(uVar3 & 0xffff,
                 (((iVar11 + *(short *)(iVar7 + 6)) - (DAT_021e3074 >> 8)) +
                 -0x70) - (int)DAT_021e3082 & 0xffff);
    FUN_02004b14(DAT_021e30e8,0,0x2000);
    if (DAT_0208d4e5 == 0x00 || DAT_0208d4e5 == 0x09) {
      uVar3 = FUN_02001fe4(local_24 + 0xca800,0x2d000);
      if (iVar6 == 0) {
        FUN_0204a984(&DAT_021e3088,(uVar3 & 7) + 0x31);
      }
      else {
        FUN_0204abf0(&DAT_021e3088,
                     (iVar10 + DAT_021e3084 + 0x84 + (DAT_021e3078 >> 8)) *
                     0x10000 >> 0x10,
                     (DAT_021e3082 + 0x70 + (DAT_021e3074 >> 8)) * 0x10000 >>
                     0x10);
      }
    }
  }
  return 0;
}
