#pragma pseudocode raw

undefined4 FUN_021a5138(void)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  undefined2 uVar4;
  ushort uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined *puVar8;
  short sVar9;
  undefined *puVar10;
  undefined1 *puVar11;
  uint uVar12;
  char *pcVar13;
  undefined1 unaff_r9;
  int iVar14;
  bool bVar15;
  int local_2c [2];
  
  iVar6 = FUN_02051e00();
  if ((iVar6 == 1) && (iVar6 = FUN_02048694(), iVar6 == 1)) {
    uVar12 = 0;
    iVar6 = FUN_0205cf6c(DAT_021f292d + 0x1000);
    while (iVar6 == 0) {
      uVar7 = FUN_02050d68();
      FUN_0205cef8(DAT_021f292d + 0x1000,uVar7,0x1e);
      FUN_0205d298();
      uVar12 = uVar12 + 1;
      if (30000 < uVar12) {
        iVar6 = FUN_0203ddf4();
        if (iVar6 == 0) {
          FUN_0205d2fc();
          FUN_0205d448(4);
        }
        _DAT_04000208 = 1;
        FUN_02008b00(1);
      }
      iVar6 = FUN_0205cf6c(DAT_021f292d + 0x1000);
    }
    DAT_021f2930 = FUN_0205cf5c(0);
    FUN_02050e00();
    DAT_021f292d = DAT_021f292d + 1;
  }
  switch(DAT_021f2919) {
  case 0:
    iVar6 = FUN_02038c3c();
    if (iVar6 == 1) break;
    iVar6 = FUN_0205bba8(0,3);
    if (iVar6 == 0) {
      FUN_02054dc0(0x3a);
      FUN_0204e804();
      iVar6 = FUN_0205bd88();
      if (iVar6 == 2) {
        FUN_02052b24(0x13,0xa8,0x69,0);
        DAT_021f2919 = 0x3c;
      }
      else {
        FUN_02052b24(0x13,0xa8,0x6a,0);
        FUN_0205c214(0);
        DAT_021f2919 = 0x3d;
      }
      break;
    }
    FUN_021a798c();
    goto LAB_021a5558;
  case 1:
LAB_021a5558:
    iVar6 = 0;
    DAT_0208d4e0 = 0;
    puVar11 = &DAT_02099e04;
    DAT_021f3178 = 0x00;
    DAT_021f3179 = 0x00;
    DAT_021f317a = 0x00;
    do {
      iVar6 = iVar6 + 1;
      puVar11[0x4db] = 0;
      puVar11 = puVar11 + 1;
    } while (iVar6 < 6);
    FUN_021a7798(&DAT_021f312a);
    DAT_021f2919 = 2;
    DAT_0208d4e3 = 0x00;
    FUN_020421d8(0x23);
    FUN_020423d8(0x23);
    break;
  case 2:
    iVar6 = FUN_0204b88c();
    if (iVar6 == 1) {
      FUN_02042234();
      FUN_02054dc0(0x3a);
      FUN_02047e18(0x14);
      FUN_02048320();
      DAT_021f2919 = 0x38;
      DAT_0208d4e3 = 0x00;
      FUN_0200e774(0xffffffff);
      FUN_0200e930(1);
    }
    else {
      DAT_021f2909 = FUN_0204d5bc();
      if (DAT_021f2909 == 0x00) {
        iVar6 = FUN_0204cef4();
        if (iVar6 == 1) {
          DAT_0208d4e3 = 0x01;
          FUN_0204bb50(&DAT_021de3ac,0,0);
          DAT_021f2919 = 3;
          FUN_02054dc0(0x39);
          FUN_02052b94(0x12,0x8b,0xb);
        }
      }
      else if (DAT_021f2909 == 0x01) {
        iVar6 = FUN_0204cef4();
        if (iVar6 == 1) {
          DAT_0208d4e3 = 0x02;
          FUN_0204bb50(&DAT_021de448,0,0);
          DAT_021f2919 = 0x36;
          FUN_02054dc0(0x39);
          FUN_02052b94(0x12,0x8b,0x80);
          FUN_02050e84(5);
          DAT_021f3178 = 0x01;
          DAT_021f3179 = 0x01;
          DAT_021f317a = 0x01;
        }
      }
      else if (DAT_021f2909 == 0x02) {
        FUN_02054dc0(0x3a);
      }
    }
    break;
  case 3:
    DAT_0208d4e4 = FUN_0204d5bc();
    if ((DAT_0208d4e4 == -1) || (iVar6 = FUN_0204cef4(), iVar6 != 1)) {
      iVar6 = FUN_0204b88c();
      if ((iVar6 == 1) && (iVar6 = FUN_0204cfbc(), iVar6 == 1)) {
        FUN_02054dc0(0x3a);
        FUN_0204bb50(&DAT_021de3a0,0,0);
        FUN_02052b94(0x12,0x8b,0);
        DAT_021f2919 = 2;
        FUN_02054e08();
      }
    }
    else {
      FUN_0204bb50(&DAT_021de3b8,0,0);
      DAT_021f2919 = 4;
      FUN_02054dc0(0x39);
      FUN_02052b94(0x12,0x8b,0xe);
    }
    break;
  case 4:
    DAT_021f2909 = FUN_0204d5bc();
    if (DAT_021f2909 == 0x00) {
      if (DAT_0208d4e4 == 0x00) {
        FUN_02054dc0(0x39);
        FUN_0205c77c(1);
        FUN_0205cc04(&DAT_021f312a,0x52);
        FUN_0205cc44();
        DAT_021f2919 = 0xe;
        FUN_0204e804();
        FUN_02052b24(0x13,0x8b,0x17,0);
      }
      else {
        iVar6 = FUN_0204cef4();
        if (iVar6 == 1) {
          DAT_021f317c = 0;
          DAT_021f317d = 0;
          DAT_021f317e = 0;
          FUN_02054dc0(0x39);
          FUN_0205c77c(1);
          FUN_0204bb50(&DAT_021de3d0,0,0);
          FUN_02052b94(0x12,0x8b,0x1d);
          DAT_021f2919 = 8;
          FUN_0205cccc(0);
        }
      }
    }
    else {
      iVar6 = FUN_0204b88c();
      cVar2 = 0x01;
      if (iVar6 != 1) {
        cVar2 = DAT_021f2909;
      }
      if ((iVar6 == 1 || cVar2 == 0x01) &&
         (iVar6 = FUN_0204cfbc(), iVar6 == 1)) {
        FUN_02054dc0(0x3a);
        FUN_0204bb50(&DAT_021de3ac,0,(int)DAT_0208d4e4);
        DAT_021f2919 = 3;
        FUN_02052b94(0x12,0x8b,0xb);
      }
    }
    break;
  case 5:
    iVar6 = FUN_02038c3c();
    if (iVar6 != 1) {
      FUN_0204e804();
      FUN_0205b9b4(9,3);
      DAT_021f2919 = 6;
    }
    break;
  case 6:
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
      }
      FUN_021a7798(&DAT_021f312a);
      DAT_021f2919 = 7;
      FUN_02054dc0(0x39);
    }
    break;
  case 7:
    iVar6 = FUN_0205bd88();
    if ((iVar6 == 0) && (iVar6 = FUN_0204e9d8(), iVar6 == 1)) {
      FUN_02054dc0(0x39);
      if (DAT_0208d4e3 == 0x02) {
        if (DAT_0208d4e0 == 5) {
          FUN_0204e954();
          FUN_0200e930(0);
          DAT_021f2919 = 0x39;
          FUN_02038a48(1,2,10);
        }
        else {
          FUN_0204e954();
          FUN_0204bb50(&DAT_021de460,0,0);
          FUN_02052b94(0x12,0x8b,0xe);
          DAT_021f2919 = 0x2d;
          FUN_021a7798(&DAT_021f312a);
          DAT_021f3178 = 0x01;
          DAT_021f3179 = 0x01;
          DAT_021f317a = 0x01;
          FUN_020421d8(0x23);
          FUN_020423d8(0x23);
        }
      }
      else {
        FUN_0204e954();
        FUN_0204bb50(&DAT_021de3a0,0,0);
        FUN_02052b94(0x12,0x8b,0);
        DAT_021f2919 = 1;
      }
    }
    break;
  case 8:
    uVar12 = 0;
    pcVar13 = &DAT_021f317c;
    puVar8 = &DAT_021f2f90;
    do {
      if (*pcVar13 == 0x00) {
        iVar6 = FUN_0205d474(uVar12 & 0xff);
        if (iVar6 == 1) {
          FUN_02054dc0(0x39);
          *pcVar13 = 0x01;
          FUN_0205cd5c(uVar12 & 0xff,puVar8);
          FUN_020521dc();
          FUN_0204ba30();
        }
      }
      else {
        iVar6 = FUN_0205d474(uVar12 & 0xff);
        if (iVar6 == 0) {
          FUN_02054dc0(0x3a);
          *pcVar13 = 0x00;
          FUN_020521dc();
          FUN_0204ba30();
        }
      }
      FUN_021a477c(DAT_021f2918 + uVar12 & 0xff,uVar12 & 0xff);
      uVar12 = uVar12 + 1;
      pcVar13 = pcVar13 + 1;
      puVar8 = puVar8 + 0x52;
    } while ((int)uVar12 < 3);
    DAT_021f2909 = FUN_0204d5bc();
    iVar6 = FUN_0204b88c();
    cVar2 = 0x01;
    if (iVar6 != 1) {
      cVar2 = DAT_021f2909;
    }
    if ((iVar6 != 1 && cVar2 != 0x03) || (iVar6 = FUN_0204cfbc(), iVar6 != 1))
    {
      if (DAT_021f2909 != -1) {
        if ((&DAT_021f317c)[DAT_021f2909] == 0x00) {
          FUN_02054dc0(0x3a);
        }
        else {
          FUN_02054dc0(0x39);
          DAT_021f292a = DAT_021f2909;
          FUN_0205cdac(DAT_021f2909);
          FUN_0204e804();
          FUN_02052b24(0x13,0x8b,0x25,0);
          DAT_021f2919 = 9;
        }
      }
    }
    else {
      FUN_0205d2fc();
      FUN_0205d448(4);
      FUN_0204bb50(&DAT_021de3ac,0,1);
      DAT_021f2919 = 3;
      FUN_02054dc0(0x3a);
      FUN_02052b94(0x12,0x8b,0xb);
    }
    break;
  case 9:
    iVar6 = FUN_0205ce14();
    if (iVar6 == 1) {
      FUN_0204e89c();
      FUN_02054dc0(0x39);
      FUN_02052b24(0x13,0x8b,0x18,0);
      DAT_021f2919 = 10;
      FUN_0205d024(0x101,&DAT_021f312a,0x52,&DAT_021f3086,&DAT_021f30d8);
    }
    break;
  case 10:
    iVar6 = FUN_0205d0d8();
    if (iVar6 == 1) {
      DAT_021f2f8c = &DAT_021f3086;
      DAT_021f2f88 = &DAT_021f30d8;
      DAT_021f2919 = 0xb;
      DAT_021f313a = 4;
    }
    break;
  case 0xb:
    iVar6 = FUN_021a7a78();
    if ((iVar6 != 0) &&
       (DAT_021f2f8c[0x10] == 0x04 || DAT_021f2f8c[0x10] == 0x05)) {
      DAT_021f313a = 4;
      DAT_021f2919 = 0x12;
    }
    break;
  case 0xc:
    iVar6 = FUN_0204e9d8();
    if (iVar6 == 1) {
      FUN_0204e954();
      iVar6 = FUN_0204cfbc();
      if (iVar6 == 1) {
        FUN_0204bb50(&DAT_021de3ac,0,0);
        DAT_021f2919 = 3;
        FUN_02054dc0(0x39);
        FUN_02052b94(0x12,0x8b,0xb);
      }
    }
    break;
  case 0xd:
    break;
  case 0xe:
    iVar6 = FUN_0204ea48();
    if ((iVar6 == 1) && (iVar6 = FUN_0204cfbc(), iVar6 == 1)) {
      FUN_0204e954();
      FUN_0205d2fc();
      FUN_0205d448(4);
      FUN_0204bb50(&DAT_021de3ac,0,0);
      DAT_021f2919 = 3;
      FUN_02054dc0(0x3a);
      FUN_02052b94(0x12,0x8b,0xb);
    }
    else {
      iVar6 = FUN_0205d48c(0);
      if (iVar6 == 1) {
        FUN_0204e954();
        FUN_0205cc8c();
        DAT_021f2919 = 0xf;
        DAT_021f292b = unaff_r9;
      }
    }
    break;
  case 0xf:
    iVar6 = FUN_0205ccb0();
    if (iVar6 == 1) {
      FUN_0205d024(0x101,&DAT_021f312a,0x52,&DAT_021f3086,&DAT_021f30d8);
      DAT_021f2919 = 0x10;
    }
    break;
  case 0x10:
    iVar6 = FUN_0205d0d8();
    if (iVar6 != 0) {
      DAT_021f2f8c = &DAT_021f3086;
      DAT_021f2f88 = &DAT_021f30d8;
      iVar6 = FUN_0204cef4();
      if (iVar6 == 1) {
        FUN_0204bb50(&DAT_021de3dc,0,0);
        FUN_02054dc0(0x39);
        DAT_021f2919 = 0x11;
        FUN_02052b94(0x12,0x8b,0x22);
        DAT_021f313a = 0;
      }
    }
    break;
  case 0x11:
    iVar6 = FUN_021a7a78();
    if ((iVar6 != 0) && (DAT_021f290a = FUN_0204d5bc(), DAT_021f290a != -1)) {
      DAT_021f2919 = 0x12;
      if (DAT_021f290a == 0x01) {
        DAT_021f313a = 5;
      }
      else {
        DAT_021f313a = 4;
      }
    }
    break;
  case 0x12:
    iVar6 = FUN_021a7a78();
    if ((iVar6 != 0) && (DAT_021f2f88[0x10] == 0x04)) {
      if (DAT_021f2f8c[0x10] == 0x04) {
        if (DAT_0208d4e4 == 0x01) {
          FUN_0204e954();
        }
        DAT_021f2919 = 0x14;
      }
      else if (DAT_021f2f8c[0x10] == 0x05) {
        FUN_02054dc0(0x3a);
        DAT_021f2919 = 0x13;
      }
    }
    break;
  case 0x13:
    DAT_021f313a = 0xb;
    iVar6 = FUN_021a7a78();
    if (((iVar6 != 0) && (DAT_021f2f8c[0x10] == 0x0b)) &&
       (DAT_021f2f88[0x10] == 0x0b)) {
      FUN_0205d2fc();
      FUN_0205d448(4);
      if (DAT_0208d4e4 == 0x00) {
        FUN_0204e804();
        FUN_02052b24(0x13,0x8b,0x23,0);
      }
      else {
        FUN_0204e89c();
        FUN_02052b24(0x13,0x8b,0x24,0);
      }
      DAT_021f2919 = 0xc;
    }
    break;
  case 0x14:
    iVar6 = FUN_021a7a78();
    if ((iVar6 != 0) && (iVar6 = FUN_0204eaa8(), iVar6 != 0)) {
      puVar8 = &DAT_021f3086;
      DAT_021f313a = 6;
      if (DAT_021f3096 == 6) {
        puVar8 = (undefined *)(uint)DAT_021f30e8;
      }
      if ((DAT_021f3096 == 6 && puVar8 == (undefined *)0x6) &&
         (iVar6 = FUN_0204cef4(), iVar6 == 1)) {
        FUN_02054dc0(0x39);
        FUN_0204bb50(&DAT_021de3e8,0,0);
        if (DAT_0208d4e4 == 0x00) {
          FUN_02052b94(0x12,0x8b,0x26);
        }
        else {
          FUN_02052b94(0x12,0x8b,0x35);
        }
        DAT_021f2919 = 0x15;
        DAT_021f292d = 0;
        DAT_021f292c = 0xff;
        FUN_02048684(1);
      }
    }
    break;
  case 0x15:
    iVar6 = FUN_02051e00();
    if (iVar6 != 0) {
      DAT_0208d4e2 = FUN_0204d5bc();
      iVar6 = FUN_0204b88c();
      bVar1 = 1;
      if (iVar6 != 1) {
        bVar1 = DAT_0208d4e2;
      }
      if (iVar6 != 1 && bVar1 != 3) {
        if (bVar1 < 2) {
          iVar6 = FUN_0204cef4();
          if (iVar6 == 1) {
            FUN_02054dc0(0x39);
            FUN_0204bb50(&DAT_021de3f4,0,0);
            FUN_02052b94(0x12,0x8b,0x3e);
            DAT_021f2919 = 0x16;
            FUN_02003e5c(&DAT_04001050,2,1,0x18,7);
            FUN_02048684(0);
          }
        }
        else if ((bVar1 == 2) && (iVar6 = FUN_0204cef4(), iVar6 == 1)) {
          FUN_02054dc0(0x39);
          FUN_0204bb50(&DAT_021de400,0,0);
          if (DAT_0208d4e4 == 0x00) {
            FUN_02052b94(0x12,0x8b,99);
          }
          else {
            FUN_02052b94(0x12,0x8b,0x42);
          }
          DAT_021f2919 = 0x1d;
        }
      }
      else {
        FUN_02054dc0(0x3a);
        FUN_0204e804();
        if (DAT_0208d4e4 == 0x00) {
          FUN_02052b24(0x13,0x8b,0x23,0);
        }
        else {
          FUN_02052b24(0x13,0x8b,0x24,0);
        }
        DAT_021f2919 = 0xc;
        FUN_0205d2fc();
        FUN_0205d448(4);
        FUN_02048684(0);
      }
    }
    break;
  case 0x16:
    iVar6 = FUN_021a7a78();
    if (iVar6 != 0) {
      iVar6 = FUN_0204ba04();
      if ((iVar6 != -1) && (iVar6 = FUN_0204ba04(), iVar6 < 3)) {
        FUN_021a4154(&DAT_021f3086 + (1 - DAT_0208d4e4) * 0x52);
      }
      DAT_021f2909 = FUN_0204d5bc();
      iVar6 = FUN_0204b88c();
      if (iVar6 == 1) {
        FUN_02054dc0(0x3a);
      }
      if (DAT_021f2909 == 0x00) {
        FUN_02054dc0(0x39);
        FUN_0204e804();
        FUN_02052b24(0x13,0x8b,0x43,0);
        DAT_021f2919 = 0x18;
      }
      else if (DAT_021f2909 == 0x01) {
        iVar6 = FUN_0206013c(0);
        if (iVar6 == 1) {
          DAT_021f2919 = 0x23;
        }
      }
      else if (DAT_021f2909 == 0x02) {
        iVar6 = FUN_02051850();
        if (iVar6 == 0) {
          FUN_02054dc0(0x39);
          FUN_0204e804();
          DAT_021f2919 = 0x17;
          FUN_02052e50(0x13,0xa8,0x4c,0,0);
        }
        else {
          iVar6 = FUN_0206013c(1);
          if (iVar6 == 1) {
            DAT_021f2919 = 0x1c;
          }
        }
      }
    }
    break;
  case 0x17:
    iVar6 = FUN_021a7a78();
    if ((iVar6 != 0) && (iVar6 = FUN_0204e9d8(), iVar6 == 1)) {
      FUN_02054dc0(0x39);
      FUN_0204e954();
      DAT_021f2919 = 0x16;
    }
    break;
  case 0x18:
    iVar6 = FUN_021a7a78();
    if (iVar6 != 0) {
      bVar1 = DAT_021f3096;
      if (DAT_021f3096 == 7) {
        bVar1 = DAT_021f30e8;
      }
      if (DAT_021f3096 != 7 || bVar1 != 7) {
        DAT_021f313a = 7;
      }
      else {
        DAT_021f2919 = 0x19;
        FUN_0205d024(0x110,&DAT_021f312a,0x52,&DAT_021f3086,&DAT_021f30d8);
      }
    }
    break;
  case 0x19:
    iVar6 = FUN_0205d0d8();
    if (iVar6 == 1) {
      DAT_0208dee4 = DAT_021f2f8c[0x4e];
      DAT_0208dee5 = DAT_021f2f8c[0x4f];
      DAT_0208dee6 = DAT_021f2f8c[0x50];
      DAT_0208dee7 = DAT_021f2f8c[0x51];
      FUN_021a78f0();
      FUN_0204e89c();
      FUN_02054dc0(0x39);
      FUN_02052b24(0x13,0x8b,0x44,0);
      DAT_021f2919 = 0x1a;
      FUN_021a7798(&DAT_021f312a);
      FUN_0205d024(0x111,&DAT_021f2938,0x650,&DAT_0208ebb0,&DAT_0208f200);
      FUN_02038a48(1,2,0xf);
    }
    break;
  case 0x1a:
    iVar6 = FUN_0205d0d8();
    if (iVar6 == 1) {
      FUN_02042234();
      FUN_02047e18(0x7e);
      FUN_02048348();
      DAT_021f2919 = 0x1b;
    }
    break;
  case 0x1b:
    break;
  case 0x1c:
    if (DAT_0208d4e3 == 0x01) {
      FUN_021a7a78();
    }
    iVar6 = FUN_020606f4();
    if ((iVar6 == 0) && (iVar6 = FUN_0204cfbc(), iVar6 == 1)) {
      if (DAT_0208d4e3 == 0x01) {
        FUN_0204bb50(&DAT_021de3f4,0,2);
        FUN_02052b94(0x12,0x8b,0x3e);
        DAT_021f2919 = 0x16;
      }
      else {
        FUN_0204bb50(&DAT_021de448,0,2);
        FUN_02052b94(0x12,0x8b,0x80);
        DAT_021f2919 = 0x36;
      }
      FUN_02050f84(0xffffffff);
    }
    break;
  case 0x1d:
    iVar6 = FUN_02051e00();
    if (iVar6 != 0) {
      iVar6 = FUN_0204b88c();
      if (iVar6 == 1) {
        iVar6 = FUN_0204cfbc();
        if (iVar6 == 1) {
          FUN_02054dc0(0x3a);
          FUN_0204bb50(&DAT_021de3e8,0,2);
          if (DAT_0208d4e4 == 0x00) {
            FUN_02052b94(0x12,0x8b,0x26);
          }
          else {
            FUN_02052b94(0x12,0x8b,0x35);
          }
          DAT_021f2919 = 0x15;
        }
      }
      else {
        DAT_021f290b = FUN_0204d5bc();
        switch(DAT_021f290b) {
        case 0x00:
          iVar6 = FUN_0204d070();
          if (iVar6 == 1) {
            FUN_0204bb50(&DAT_021de40c,0,0);
            if (DAT_0208d4e4 == 0x00) {
              FUN_02052b94(0x12,0x8b,99);
            }
            else {
              FUN_02052b94(0x12,0x8b,0x42);
            }
            DAT_021f2919 = 0x1e;
            FUN_02054dc0(0x39);
          }
          break;
        case 0x01:
          iVar6 = FUN_0204d070();
          if (iVar6 == 1) {
            FUN_0204bb50(&DAT_021de418,0,0);
            if (DAT_0208d4e4 == 0x00) {
              FUN_02052b94(0x12,0x8b,99);
            }
            else {
              FUN_02052b94(0x12,0x8b,0x42);
            }
            DAT_021f2919 = 0x1f;
            FUN_02054dc0(0x39);
          }
          break;
        case 0x02:
          iVar6 = FUN_0204d070();
          if (iVar6 == 1) {
            FUN_0204bb50(&DAT_021de424,0,0);
            if (DAT_0208d4e4 == 0x00) {
              FUN_02052b94(0x12,0x8b,99);
            }
            else {
              FUN_02052b94(0x12,0x8b,0x42);
            }
            DAT_021f2919 = 0x22;
            FUN_02054dc0(0x39);
          }
          break;
        case 0x03:
          iVar6 = FUN_0204cef4();
          if (iVar6 == 1) {
            FUN_02054dc0(0x39);
            FUN_02048684(0);
            FUN_0204bb50(&DAT_021de3f4,0,0);
            FUN_02052b94(0x12,0x8b,0x3e);
            DAT_021f2919 = 0x16;
            FUN_02003e5c(&DAT_04001050,2,1,0x18,7);
          }
        }
      }
    }
    break;
  case 0x1e:
    goto LAB_021a6670;
  case 0x1f:
    goto LAB_021a6670;
  case 0x20:
    goto LAB_021a6670;
  case 0x21:
    goto LAB_021a6670;
  case 0x22:
LAB_021a6670:
    iVar6 = FUN_02051e00();
    if (iVar6 != 0) {
      DAT_021f2909 = FUN_0204d5bc();
      iVar6 = FUN_0204b88c();
      if (iVar6 == 1) {
        iVar6 = FUN_0204d21c();
        if (iVar6 == 1) {
          FUN_02054dc0(0x3a);
          if (DAT_0208d4e4 == 0x00) {
            FUN_02052b94(0x12,0x8b,99);
          }
          else {
            FUN_02052b94(0x12,0x8b,0x42);
          }
          DAT_021f2919 = 0x1d;
        }
      }
      else if ((DAT_021f2909 != -1) && (iVar6 = FUN_0204d21c(), iVar6 == 1)) {
        FUN_02054dc0(0x39);
        if (DAT_021f290b == 0x00) {
          DAT_021f3178 = DAT_021f2909;
          DAT_0209a080 = DAT_021f2909;
        }
        else if (DAT_021f290b == 0x01) {
          DAT_021f3179 = DAT_021f2909;
          DAT_0209a081 = DAT_021f2909;
        }
        else if (DAT_021f290b == 0x02) {
          DAT_021f317a = DAT_021f2909;
          DAT_0209a082 = DAT_021f2909;
        }
        FUN_0204bdd8(&DAT_021de400,0);
        if (DAT_0208d4e4 == 0x00) {
          FUN_02052b94(0x12,0x8b,99);
        }
        else {
          FUN_02052b94(0x12,0x8b,0x42);
        }
        DAT_021f2919 = 0x1d;
      }
    }
    break;
  case 0x23:
    if (DAT_0208d4e3 == 0x01) {
      FUN_021a7a78();
    }
    iVar6 = FUN_020606f4();
    if ((iVar6 == 0) && (iVar6 = FUN_0204cfbc(), iVar6 == 1)) {
      FUN_021a7798(&DAT_021f312a);
      if (DAT_0208d4e3 == 0x01) {
        FUN_0204bb50(&DAT_021de3f4,0,1);
        FUN_02052b94(0x12,0x8b,0x3e);
        DAT_021f2919 = 0x16;
      }
      else {
        FUN_0204bb50(&DAT_021de448,0,1);
        FUN_02052b94(0x12,0x8b,0x80);
        DAT_021f2919 = 0x36;
      }
      FUN_021a7798(&DAT_021f312a);
    }
    break;
  case 0x24:
    FUN_02051b8c();
    iVar6 = FUN_0205ba70();
    if (iVar6 != 0) {
      FUN_0204e89c();
      FUN_02054dc0(0x39);
      iVar6 = FUN_0205bd88();
      if (iVar6 == 0) {
        FUN_02052b24(0x13,0xa8,0x38,0);
      }
      else {
        FUN_02052b24(0x13,0xb5,5,0);
      }
      DAT_021f2919 = 0x25;
    }
    break;
  case 0x25:
    iVar6 = FUN_0205bd88();
    if (((iVar6 == 0) && (iVar6 = FUN_0204e9d8(), iVar6 == 1)) &&
       (iVar6 = FUN_0204cef4(), iVar6 == 1)) {
      FUN_0204e954();
      FUN_0204bb50(&DAT_021de3c4,0,0);
      DAT_021f2919 = 0x37;
      FUN_02054dc0(0x39);
      FUN_02052b94(0x12,0x8b,0xe);
    }
    break;
  case 0x26:
    iVar6 = FUN_0205ce14();
    if (iVar6 == 1) {
      DAT_021f2919 = 0x28;
    }
    break;
  case 0x27:
    iVar6 = FUN_0205ccb0();
    if (iVar6 == 1) {
      DAT_021f2919 = 0x28;
    }
    break;
  case 0x28:
    FUN_0205d024(0x112,&DAT_021f312a,0x52,&DAT_021f3086,&DAT_021f30d8);
    DAT_021f2919 = 0x29;
    break;
  case 0x29:
    iVar6 = FUN_0205d0d8();
    if (iVar6 == 1) {
      puVar8 = &DAT_021f3086;
      iVar6 = 0;
      do {
        puVar10 = &DAT_021f3086 + (1 - iVar6) * 0x52;
        iVar14 = 0;
        local_2c[iVar6] = 1;
        do {
          iVar3 = iVar14 + 2;
          pcVar13 = puVar10 + 8;
          iVar14 = iVar14 + 1;
          puVar10 = puVar10 + 1;
          if (puVar8[iVar3] != *pcVar13) {
            local_2c[iVar6] = 0;
          }
        } while (iVar14 < 6);
        iVar6 = iVar6 + 1;
        puVar8 = puVar8 + 0x52;
      } while (iVar6 < 2);
      iVar6 = 1;
      if (local_2c[0] != 1) {
        iVar6 = local_2c[1];
      }
      if (local_2c[0] != 1 && iVar6 != 1) {
        DAT_021f2924 = 0;
        DAT_021f2920 = 0;
        FUN_02054dc0(0x39);
        FUN_0204e89c();
        FUN_02052b24(0x13,0x8b,0x83,0);
        DAT_021f2919 = 0x2a;
      }
      else {
        FUN_0205d2fc();
        FUN_0205d448(4);
        FUN_0204e89c();
        FUN_02052b24(0x13,0x8b,0x82,0);
        DAT_021f2919 = 0x32;
      }
    }
    break;
  case 0x2a:
    FUN_021a7a14();
    iVar6 = FUN_0204e9d8();
    if ((iVar6 == 1) || ((&DAT_021f3096)[(1 - DAT_0208d4e4) * 0x52] == 0x09)) {
      FUN_0204e954();
      FUN_02054dc0(0x39);
      DAT_021f2919 = 0x2b;
      DAT_021f2f8c = &DAT_021f3086;
      DAT_021f2f88 = &DAT_021f30d8;
      if ((&DAT_021f3096)[(1 - DAT_0208d4e4) * 0x52] != 0x09) {
        FUN_0204cef4();
        FUN_0204bb50(&DAT_021de454,0,0);
        FUN_02052b94(0x12,0x8b,0x3e);
      }
    }
    break;
  case 0x2b:
    FUN_021a7a14();
    if ((&DAT_021f3096)[(1 - DAT_0208d4e4) * 0x52] == 0x09) {
      DAT_021f2919 = 0x2f;
    }
    else {
      DAT_021f2909 = FUN_0204d5bc();
      if (DAT_021f2909 == 0x00) {
        FUN_02054dc0(0x39);
        FUN_0204e804();
        FUN_02052b24(0x13,0x8b,0x43,0);
        puVar8 = &DAT_021f3086 + (1 - DAT_0208d4e4) * 0x52;
        DAT_021f2919 = 0x31;
        puVar11 = &DAT_02099e04;
        iVar6 = 0;
        do {
          iVar6 = iVar6 + 1;
          puVar11[0x4db] = puVar8[2];
          puVar8 = puVar8 + 1;
          puVar11 = puVar11 + 1;
        } while (iVar6 < 6);
      }
      else if ((DAT_021f2909 == 0x01) && (iVar6 = FUN_0204cef4(), iVar6 == 1))
      {
        FUN_02054dc0(0x39);
        FUN_0204bb50(&DAT_021de46c,0,0);
        FUN_02052b94(0x12,0x8b,0x9e);
        DAT_021f2919 = 0x2e;
      }
    }
    break;
  case 0x2c:
    FUN_0205d360();
    FUN_0204e954();
    iVar6 = FUN_0204cef4();
    if (iVar6 == 1) {
      FUN_02054dc0(0x3a);
      FUN_0204bb50(&DAT_021de460,0,0);
      FUN_02052b94(0x12,0x8b,0xe);
      DAT_021f2919 = 0x2d;
    }
    break;
  case 0x2d:
    iVar6 = FUN_0205d3a4();
    if (iVar6 != 0) {
      DAT_021f2909 = FUN_0204d5bc();
      if (DAT_021f2909 == 0x00) {
        FUN_0204e804();
        FUN_02052b24(0x13,0x8b,0x82,0);
        DAT_021f2919 = 0x32;
      }
      else if ((DAT_021f2909 == 0x01) && (iVar6 = FUN_0204cfbc(), iVar6 == 1))
      {
        DAT_0208d4e0 = 0;
        DAT_0208d4e3 = 0x02;
        FUN_0204bb50(&DAT_021de448,0,0);
        DAT_021f2919 = 0x36;
        FUN_02054dc0(0x39);
        FUN_02052b94(0x12,0x8b,0x80);
        FUN_02050e84(5);
        DAT_0208d4e0 = 0;
        DAT_021f3178 = 0x00;
        DAT_021f3179 = 0x00;
        DAT_021f317a = 0x00;
        FUN_021a798c();
      }
    }
    break;
  case 0x2e:
    FUN_021a7a14();
    if ((&DAT_021f3096)[(1 - DAT_0208d4e4) * 0x52] == 0x09) {
      DAT_021f2919 = 0x2f;
    }
    else {
      DAT_021f2909 = FUN_0204d5bc();
      if (DAT_021f2909 == 0x00) {
        iVar6 = FUN_0204cfbc();
        if (iVar6 == 1) {
          FUN_02054dc0(0x39);
          DAT_021f2919 = 0x2b;
          FUN_0204bb50(&DAT_021de454,0,0);
          FUN_02052b94(0x12,0x8b,0x80);
        }
      }
      else if (DAT_021f2909 == 0x01) {
        DAT_021f2920 = 1;
        DAT_021f2919 = 0x2f;
      }
    }
    break;
  case 0x2f:
    DAT_021f313a = 9;
    FUN_021a7a14();
    bVar1 = DAT_021f3096;
    if (DAT_021f3096 == 9) {
      bVar1 = DAT_021f30e8;
    }
    if (DAT_021f3096 == 9 && bVar1 == 9) {
      DAT_021f3096 = 0;
      DAT_021f30e8 = 0;
      FUN_02054dc0(0x39);
      FUN_0205d2fc();
      FUN_0205d448(4);
      FUN_0204e804();
      if (DAT_021f2920 == 1) {
        FUN_02052b24(0x13,0x8b,0x91,0);
      }
      else {
        FUN_02052b24(0x13,0x8b,0x92,0);
      }
      DAT_021f2919 = 0x30;
    }
    break;
  case 0x30:
    iVar6 = FUN_0204e9d8();
    if (iVar6 == 1) {
      if (DAT_021f2920 == 1) {
        iVar6 = FUN_0204cfbc();
        if (iVar6 == 1) {
          FUN_02054dc0(0x39);
          FUN_0204e954();
          DAT_0208d4e0 = 0;
          FUN_0204bb50(&DAT_021de3a0,0,0);
          FUN_02052b94(0x12,0x8b,0);
          DAT_021f2919 = 2;
          FUN_02050e84(0);
        }
      }
      else {
        DAT_021f2919 = 0x2c;
        DAT_021f2924 = 0;
      }
    }
    break;
  case 0x31:
    DAT_021f313a = 10;
    FUN_021a7a14();
    if ((&DAT_021f3096)[(1 - DAT_0208d4e4) * 0x52] == 0x09) {
      DAT_021f2919 = 0x2f;
    }
    else {
      puVar8 = &DAT_021f3086;
      if (DAT_021f3096 == 10) {
        puVar8 = (undefined *)(uint)DAT_021f30e8;
      }
      if (DAT_021f3096 == 10 && puVar8 == (undefined *)0xa) {
        FUN_02054dc0(0x39);
        FUN_0205d024(0x110,&DAT_021f312a,0x52,&DAT_021f3086,&DAT_021f30d8);
        DAT_021f2919 = 0x19;
      }
    }
    break;
  case 0x32:
    FUN_02050ccc(0xe4,2);
    FUN_0205c77c(0x301);
    FUN_0205cc04(&DAT_021f312a,0x52);
    FUN_0205cc44();
    DAT_021f2919 = 0x33;
    uVar5 = FUN_0203e650();
    DAT_021f2928 = (uVar5 & 0x1f) + 0x10;
    DAT_0208d4e4 = 0x00;
    DAT_021f2924 = 1;
    DAT_021f313a = 8;
    break;
  case 0x33:
    FUN_02050ccc(0xe4,2);
    iVar6 = FUN_0204e9d8();
    if (iVar6 == 1) {
      DAT_021f2919 = 0x2c;
      DAT_021f2924 = 0;
    }
    else {
      iVar6 = FUN_0205d48c(0);
      if (iVar6 == 1) {
        FUN_0205cc8c();
        DAT_021f2919 = 0x27;
      }
      else {
        sVar9 = DAT_021f2928 + -1;
        bVar15 = DAT_021f2928 == 0;
        DAT_021f2928 = sVar9;
        if (bVar15) {
          FUN_0205d2fc();
          FUN_0205d448(4);
          DAT_021f2919 = 0x34;
        }
      }
    }
    break;
  case 0x34:
    FUN_02050ccc(0xe4,2);
    FUN_0205c77c(0x301);
    FUN_0205cccc(0);
    DAT_021f317c = 0;
    DAT_021f2928 = 0x14;
    DAT_021f2919 = 0x35;
    DAT_0208d4e4 = 0x01;
    DAT_021f317d = 0;
    DAT_021f317e = 0;
    break;
  case 0x35:
    FUN_02050ccc(0xe4,2);
    iVar6 = FUN_0204e9d8();
    if (iVar6 == 1) {
      DAT_021f2919 = 0x2c;
      DAT_021f2924 = 0;
    }
    else {
      iVar6 = FUN_0205d474(0);
      if (iVar6 == 1) {
        FUN_0205cdac(0);
        DAT_021f317c = 1;
        DAT_021f2919 = 0x26;
      }
      else {
        sVar9 = DAT_021f2928 + -1;
        bVar15 = DAT_021f2928 == 0;
        DAT_021f2928 = sVar9;
        if (bVar15) {
          FUN_0205d2fc();
          FUN_0205d448(4);
          DAT_021f2919 = 0x32;
        }
      }
    }
    break;
  case 0x36:
    DAT_021f3178 = 0x01;
    DAT_021f3179 = 0x01;
    DAT_021f317a = 0x01;
    FUN_0203e650();
    DAT_021f2909 = FUN_0204d5bc();
    iVar6 = FUN_0204b88c();
    if ((iVar6 == 1) && (iVar6 = FUN_0204cfbc(), iVar6 == 1)) {
      FUN_02054dc0(0x3a);
      FUN_0204bb50(&DAT_021de3a0,0,1);
      FUN_02052b94(0x12,0x8b,0);
      DAT_021f2919 = 2;
      FUN_02050e84(0);
      FUN_02054e08();
    }
    else if (DAT_021f2909 == 0x00) {
      FUN_0204e804();
      FUN_02052b94(0x13,0x83,0x17);
      DAT_021f2919 = 0x24;
      FUN_02054dc0(0x39);
      FUN_0205b9b4(9,3);
    }
    else if (DAT_021f2909 == 0x01) {
      iVar6 = FUN_0206013c(0);
      if (iVar6 == 1) {
        DAT_021f2919 = 0x23;
      }
    }
    else if (DAT_021f2909 == 0x02) {
      iVar6 = FUN_02051850();
      if (iVar6 == 0) {
        FUN_02048644();
        FUN_02052e50(0x13,0xa8,0x4c,0,0);
      }
      else {
        iVar6 = FUN_0206013c(1);
        if (iVar6 == 1) {
          DAT_021f2919 = 0x1c;
        }
      }
    }
    break;
  case 0x37:
    DAT_021f2909 = FUN_0204d5bc();
    if (DAT_021f2909 == 0x00) {
      FUN_02054dc0(0x39);
      FUN_0204e804();
      FUN_02052b24(0x13,0x8b,0x82,0);
      DAT_021f2919 = 0x32;
    }
    else {
      iVar6 = FUN_0204b88c();
      cVar2 = 0x01;
      if (iVar6 != 1) {
        cVar2 = DAT_021f2909;
      }
      if ((iVar6 == 1 || cVar2 == 0x01) &&
         (iVar6 = FUN_0204cfbc(), iVar6 == 1)) {
        if (DAT_021f2909 == 0x01) {
          FUN_02054dc0(0x39);
        }
        else {
          FUN_02054dc0(0x3a);
        }
        FUN_0204bb50(&DAT_021de448,0,0);
        FUN_02052b94(0x12,0x8b,0x80);
        DAT_021f2919 = 0x36;
        DAT_0208d4e0 = 0;
        FUN_021a78f0();
        DAT_021f292b = 0;
      }
    }
    break;
  case 0x38:
    break;
  case 0x39:
    FUN_02038bf8();
    iVar6 = FUN_02038c28();
    if (iVar6 != 1) {
      FUN_021a7ae0();
      FUN_021a7b38(0);
      _DAT_04000000 = _DAT_04000000 & 0xffffe0ff | 0x100;
      DAT_021f2919 = 0x3a;
      FUN_02038a48(0,2,0x1e);
      FUN_020425cc(9);
      DAT_0208d4e3 = 0x00;
      FUN_0204e804();
      FUN_02052e50(0x13,0x8b,0x95,0,0);
    }
    break;
  case 0x3a:
    FUN_02038bf8();
    iVar6 = FUN_02042600();
    if ((iVar6 == 0) && (iVar6 = FUN_0205167c(), iVar6 == 1)) {
      FUN_02054eec();
      FUN_021a798c();
      FUN_0204e954();
      DAT_0208d4e3 = 0x02;
      FUN_0204bb50(&DAT_021de448,0,0);
      DAT_021f2919 = 0x36;
      FUN_02054dc0(0x39);
      FUN_02052b94(0x12,0x8b,0x80);
      FUN_02050e84(5);
      DAT_021f3178 = 0x01;
      DAT_021f3179 = 0x01;
      DAT_021f317a = 0x01;
      DAT_0208d4e0 = 0;
      FUN_020421d8(0x23);
      FUN_020423d8(0x23);
    }
    break;
  case 0x3b:
    iVar6 = FUN_02042600();
    if (iVar6 == 0) {
      DAT_0208d4e3 = 0x00;
      iVar6 = FUN_0205167c();
      if (iVar6 == 1) {
        FUN_02054dc0(0x39);
        if (DAT_0208d4e3 == 0x05) {
          iVar6 = FUN_0205bba8(0,3);
          if (iVar6 == 0) {
            FUN_02008db0();
          }
          FUN_021a7798(&DAT_021f312a);
          FUN_0204e89c();
          FUN_02052b24(0x13,0x8b,0x82,0);
          DAT_021f2919 = 0x32;
          FUN_021a798c();
          DAT_0208d4e3 = 0x02;
          FUN_020421d8(0x23);
          FUN_020423d8(0x23);
          DAT_021f3178 = 0x01;
          DAT_021f3179 = 0x01;
          DAT_021f317a = 0x01;
        }
        else {
          FUN_020643dc(1);
          FUN_02047e18(0x14);
          FUN_02048320();
          DAT_021f2919 = 0x38;
          DAT_0208d4e3 = 0x00;
          FUN_021d74d4();
          FUN_0200e774();
          FUN_0200e930(1);
        }
      }
    }
    break;
  case 0x3c:
    break;
  case 0x3d:
    iVar6 = FUN_0204e9d8();
    if (iVar6 != 0) {
      FUN_02008b00(0);
    }
  }
  iVar6 = FUN_0205c8f8();
  if (iVar6 == 0) {
    iVar6 = FUN_0203ddf4();
    if (iVar6 == 0) {
      FUN_0205d2fc();
      FUN_0205d448(0);
    }
    uVar4 = _DAT_04000208;
    if (DAT_021f2924 == 1) {
      iVar6 = FUN_0203ddf4();
      if (iVar6 == 0) {
        FUN_0204e804();
        FUN_02052b24(0x13,0x8b,0x82,0);
        DAT_021f2919 = 0x32;
      }
      else {
        FUN_0205d448(4);
        _DAT_04000208 = 1;
        FUN_02008b00(DAT_0208d4e0 + 0x10);
      }
    }
    else if (DAT_0208d4e3 == 0x02) {
      _DAT_04000208 = 1;
      FUN_02008b00(DAT_0208d4e0 + 0x10);
    }
    else {
      _DAT_04000208 = 1;
      FUN_02008b00(1,uVar4);
    }
  }
  iVar6 = FUN_0205d4dc();
  if (iVar6 == 1) {
    FUN_02050ccc(0xe4,2);
  }
  FUN_02038bf8();
  return 0;
}
