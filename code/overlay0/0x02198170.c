#pragma pseudocode raw

undefined4 FUN_02198170(void)

{
  short *psVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  bool bVar7;
  
  switch(DAT_021e3990) {
  case 0:
    iVar2 = FUN_02038c3c();
    if (iVar2 != 1) {
      iVar2 = FUN_0204b88c();
      if (iVar2 == 1) {
        FUN_02054dc0(0x3a);
        FUN_02047e18(4);
        FUN_02048320();
        DAT_021e3990 = 0x16;
        DAT_0208d4e3 = 7;
      }
      else {
        DAT_021e3970 = FUN_0204d5bc();
        if (DAT_021e3970 == 0x00) {
          iVar2 = FUN_0204cef4();
          if (iVar2 == 1) {
            FUN_02054dc0(0x39);
            FUN_0204bb50(&DAT_021ddd1c,0,0);
            FUN_02052b24(0x12,0x8b,0xe,0);
            DAT_021e3990 = 2;
          }
        }
        else if ((DAT_021e3970 == 0x01) &&
                (iVar2 = FUN_0204cef4(), iVar2 == 1)) {
          FUN_02054dc0(0x39);
          FUN_0204bb50(&DAT_021ddd10,0,0);
          FUN_02052b94(0x12,0xa3,0x26);
          DAT_021e3990 = 1;
        }
      }
    }
    break;
  case 1:
    DAT_021e3970 = FUN_0204d5bc();
    if (((DAT_021e3970 != -1) || (iVar2 = FUN_0204b88c(), iVar2 == 1)) &&
       (iVar2 = FUN_0204cfbc(), iVar2 == 1)) {
      if (DAT_021e3970 == -1) {
        FUN_02054dc0(0x3a);
      }
      else {
        FUN_02054dc0(0x39);
      }
      FUN_0204bb50(&DAT_021ddd04,0,1);
      FUN_02052b94(0x12,0xa3,0);
      DAT_021e3990 = 0;
    }
    break;
  case 2:
    DAT_021e3970 = FUN_0204d5bc();
    if (((DAT_021e3970 == 0x01) || (iVar2 = FUN_0204b88c(), iVar2 == 1)) &&
       (iVar2 = FUN_0204cfbc(), iVar2 == 1)) {
      if (DAT_021e3970 == -1) {
        FUN_02054dc0(0x3a);
      }
      else {
        FUN_02054dc0(0x39);
      }
      FUN_0204bb50(&DAT_021ddd04,0,0);
      FUN_02052b94(0x12,0xa3,0);
      DAT_021e3990 = 0;
    }
    if (DAT_021e3970 == 0x00) {
      FUN_02054dc0(0x39);
      FUN_0204e7dc();
      DAT_021e3990 = 3;
      FUN_02052b24(0x13,0xa3,10,0);
    }
    break;
  case 3:
    FUN_0203e650();
    iVar2 = FUN_0204e9d8();
    if (iVar2 == 1) {
      FUN_02054dc0(0x39);
      DAT_021e3990 = 4;
      FUN_0204e954();
      FUN_02054d84(0);
      FUN_020425cc(5);
      FUN_02038a48(1,2,0x1e);
      FUN_02038a9c(1,2,0x1e);
    }
    break;
  case 4:
    iVar2 = FUN_02038c3c();
    if (iVar2 != 1) {
      iVar2 = 0;
      DAT_021e398c = 0;
      DAT_021e3988 = 0;
      if (DAT_0209a050 % 0x14 == 0x13) {
        DAT_021e3988 = 1;
        if (DAT_02099f31 != 0) {
          puVar5 = &DAT_0208f850;
          do {
            psVar1 = (short *)(puVar5 + 3);
            iVar2 = iVar2 + 1;
            puVar5 = puVar5 + 0x65;
            if (*psVar1 == 0xaa) {
              DAT_021e3988 = 0;
            }
          } while (iVar2 < (int)(uint)DAT_02099f31);
        }
      }
      if (DAT_021e3988 == 1) {
        DAT_021e3990 = 5;
      }
      else {
        DAT_021e3990 = 0xe;
        FUN_02038a9c(0,2,8);
        FUN_0204e7dc();
        FUN_02052b24(0x13,0xa3,0xb,0);
      }
    }
    break;
  case 5:
    iVar2 = FUN_02042600();
    if (iVar2 == 0) {
      DAT_0208d4e4 = 0;
      FUN_0204e804();
      DAT_021e3990 = 5;
      FUN_02052b24(0x13,0xa3,0x17,0);
      DAT_021e3990 = 6;
      FUN_020425cc(0xe);
      FUN_02038a9c(0,2,8);
      FUN_02003e78(&DAT_04001050,7,0xfffffff1);
    }
    break;
  case 6:
    iVar2 = FUN_0204e9d8();
    if (iVar2 == 1) {
      FUN_02054dc0(0x39);
      FUN_0204e89c();
      DAT_0209a050 = DAT_0209a050 + 1;
      DAT_021e3990 = 7;
      FUN_0205b9b4(0,3);
    }
    break;
  case 7:
    FUN_02051b8c();
    iVar2 = FUN_0205ba70();
    if (iVar2 != 0) {
      FUN_02054dc0(0x39);
      FUN_0204e89c();
      iVar2 = FUN_0205bd88();
      if (iVar2 == 0) {
        FUN_02052b94(0x13,0x83,0x18);
      }
      else {
        FUN_02052b94(0x13,0x83,0x19);
      }
      DAT_021e3990 = 8;
    }
    break;
  case 8:
    iVar2 = FUN_0205bd88();
    if ((iVar2 == 0) && (iVar2 = FUN_0204e9d8(), iVar2 == 1)) {
      FUN_0204e954();
      DAT_021e3990 = 9;
    }
    break;
  case 9:
    iVar2 = FUN_0204eaa8();
    if (iVar2 != 0) {
      DAT_021e3990 = 10;
    }
    break;
  case 10:
    FUN_020549c8(1,6);
    FUN_021b932c(2);
    FUN_021b90d0(0xc);
    FUN_0203dc60();
    break;
  case 0xb:
    FUN_0204e954();
    FUN_02054dc0(0x3a);
    FUN_02038a48(1,2,8);
    FUN_02038a9c(1,2,8);
    DAT_021e3990 = 0xc;
    break;
  case 0xc:
    iVar2 = FUN_02038c3c();
    if ((iVar2 != 1) && (iVar2 = FUN_0204cef4(), iVar2 == 1)) {
      FUN_0204bb50(&DAT_021ddd28,0,0);
      FUN_02052b24(0x12,0xa3,0x11,0);
      DAT_021e3990 = 0xd;
      FUN_02038a48(0,2,8);
      FUN_02038a9c(0,2,8);
    }
    break;
  case 0xd:
    DAT_021e3970 = FUN_0204d5bc();
    iVar2 = FUN_0204b88c();
    if (iVar2 == 1) {
      FUN_02054dc0(0x3a);
    }
    else if (DAT_021e3970 == 0x00) {
      FUN_02038a48(1,2,0x1e);
      FUN_02038a9c(1,2,0x1e);
      DAT_021e3990 = 4;
      FUN_020425cc(5);
    }
    else if ((DAT_021e3970 == 0x01) && (iVar2 = FUN_0204cfbc(), iVar2 == 1)) {
      FUN_02189f4c();
      DAT_0208d4e3 = 0;
      FUN_02054dc0(0x39);
      FUN_02048320();
      DAT_021e3990 = 0x16;
      FUN_02038a48(0,2,10);
      FUN_02054ccc(0x23);
    }
    break;
  case 0xe:
    DAT_0208d4e3 = 6;
    DAT_021e3990 = 0xf;
    FUN_02199034();
    break;
  case 0xf:
    iVar2 = FUN_02042600();
    if (iVar2 == 0) {
      iVar2 = FUN_02038c3c();
      if ((iVar2 == 1) || (iVar2 = FUN_0204e9d8(), iVar2 != 1)) {
        if (DAT_021e3984 == 1) {
          DAT_021e3990 = 0x10;
        }
      }
      else {
        DAT_021e3990 = 0xb;
        FUN_02189fec();
        DAT_0208d4e3 = 9;
      }
    }
    break;
  case 0x10:
    if (DAT_021e3978 == 0) {
      DAT_021e3990 = 0x11;
    }
    else {
      iVar2 = FUN_02198e08(&DAT_021e3994);
      if (DAT_021e3ff8 == iVar2) {
        iVar2 = FUN_02198f04();
        if (iVar2 == 1) {
          DAT_021e3990 = 0x11;
        }
        else {
          FUN_02189f4c();
          FUN_0204e89c();
          FUN_02067ab8(&DAT_021e399a);
          FUN_02052b94(0x13,0xa3,0xe);
          DAT_0208d4e3 = 0;
          DAT_021e3990 = 0x12;
        }
      }
      else {
        DAT_021e3990 = 0x11;
      }
    }
    break;
  case 0x11:
    iVar2 = FUN_02189f3c();
    if (iVar2 == 2) {
      DAT_021e3990 = 0xf;
      FUN_02199034();
    }
    break;
  case 0x12:
    iVar2 = FUN_02042600();
    if (((iVar2 == 0) && (iVar2 = FUN_0204e9d8(), iVar2 == 1)) &&
       (iVar2 = FUN_0204cef4(), iVar2 == 1)) {
      FUN_020425cc(4);
      FUN_0204e954();
      FUN_0204bb50(&DAT_021ddd34,0,0);
      FUN_02052b24(0x12,0xa3,0x16,0);
      DAT_021e3990 = 0x13;
    }
    break;
  case 0x13:
    iVar2 = FUN_02042600();
    if (iVar2 == 0) {
      DAT_021e3970 = FUN_0204d5bc();
      iVar2 = FUN_0204b88c();
      if (iVar2 == 1) {
        FUN_02054dc0(0x3a);
      }
      else if (DAT_021e3970 == 0x00) {
        FUN_02054dc0(0x39);
        iVar2 = 0;
        DAT_0209a050 = DAT_0209a050 + 1;
        puVar6 = &DAT_021e3994;
        do {
          iVar4 = iVar2 + (uint)DAT_0209a2cc * 6;
          iVar2 = iVar2 + 1;
          (&DAT_0209a2cd)[iVar4] = *puVar6;
          puVar6 = puVar6 + 1;
        } while (iVar2 < 6);
        bVar7 = DAT_0209a2cc == 2;
        DAT_0209a2cc = DAT_0209a2cc + 1;
        if (bVar7) {
          DAT_0209a2cc = 0;
        }
        FUN_0205b9b4(0,3);
        FUN_0204e804();
        FUN_02052b94(0x13,0x83,0x17);
        DAT_021e3990 = 0x14;
      }
      else if ((DAT_021e3970 == 0x01) && (iVar2 = FUN_0204cfbc(), iVar2 == 1))
      {
        FUN_02054dc0(0x39);
        FUN_02054ccc(0x23);
        FUN_02047e18(4);
        FUN_02048320();
        DAT_021e3990 = 0x16;
        FUN_02038a48(0,2,10);
      }
    }
    break;
  case 0x14:
    FUN_02051b8c();
    iVar2 = FUN_0205ba70();
    if (iVar2 != 0) {
      FUN_02054dc0(0x39);
      FUN_0204e89c();
      iVar2 = FUN_0205bd88();
      if (iVar2 == 0) {
        FUN_02052b94(0x13,0x83,0x18);
      }
      else {
        FUN_02052b94(0x13,0xb5,4);
      }
      DAT_021e3990 = 0x15;
    }
    break;
  case 0x15:
    iVar2 = FUN_0205bd88();
    if ((iVar2 == 0) && (iVar2 = FUN_0204e9d8(), iVar2 == 1)) {
      DAT_0208d4e4 = 0;
      FUN_02009550(&DAT_021e4010,&DAT_0208ebb0,0x650);
      FUN_02009550(&DAT_021e39a8,&DAT_0208f200,0x650);
      FUN_02054dc0(0x39);
      FUN_021ab824();
      FUN_020543e8(0,0,0);
      FUN_020549c8(1,6);
      FUN_021b932c(2);
      FUN_021b90d0(0xc);
    }
  }
  switch(DAT_0208d4e3) {
  case 0:
    goto LAB_02198d14;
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
    goto LAB_02198c28;
  case 7:
    goto LAB_02198c28;
  case 8:
LAB_02198d14:
    if (DAT_021e398c == 1) {
      piVar3 = (int *)FUN_0203e628();
      if (*piVar3 == 1) {
        FUN_0200f91c(0,1);
      }
      if (piVar3[1] == 1) {
        FUN_0200f91c(1,1);
      }
      _DAT_04000304 = _DAT_04000304 & 0xfdf1 | 0x20e;
      DAT_021e398c = 0;
    }
    break;
  case 9:
LAB_02198c28:
    if (DAT_021e398c == 0) {
      if ((int)(_DAT_027fffa8 & 0x8000) >> 0xf == 1) {
        iVar2 = FUN_0203e628();
        FUN_0200fa18(iVar2,iVar2 + 4);
        FUN_0200f91c(2,0);
        _DAT_04000304 = _DAT_04000304 & 0xfdf1;
        DAT_021e398c = 1;
      }
    }
    else {
      iVar2 = FUN_02011de4();
      if (iVar2 != 0) {
        FUN_0200f9f0();
      }
      if ((int)(_DAT_027fffa8 & 0x8000) >> 0xf == 0) {
        piVar3 = (int *)FUN_0203e628();
        if (*piVar3 == 1) {
          FUN_0200f91c(0,1);
        }
        if (piVar3[1] == 1) {
          FUN_0200f91c(1,1);
        }
        _DAT_04000304 = _DAT_04000304 & 0xfdf1 | 0x20e;
        DAT_021e398c = 0;
      }
    }
  }
  FUN_02038bf8();
  return 0;
}
