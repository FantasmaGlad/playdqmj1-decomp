#pragma pseudocode raw

undefined4 FUN_02191148(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  
  switch(DAT_021e3194) {
  case 0:
    FUN_02050e84(0);
    DAT_021e3110 = FUN_0204d5bc();
    switch(DAT_021e3110) {
    case 0x00:
      iVar2 = FUN_0204cef4();
      if (iVar2 == 1) {
        FUN_0204bb50(&DAT_021ddbac,0,0);
        DAT_021e3194 = 1;
        FUN_02054dc0(0x39);
        FUN_02052b94(0x12,0x83,0x16);
        DAT_021e3190 = FUN_0205bc64(0,&DAT_021e3120);
        FUN_02050e84(5);
      }
      break;
    case 0x01:
      uVar3 = FUN_0203ad74(0);
      if (uVar3 < 7) {
        FUN_02054dc0(0x3a);
        DAT_021e3194 = 0xc;
      }
      else {
        iVar2 = FUN_0204cef4();
        if (iVar2 == 1) {
          FUN_0204bb50(&DAT_021ddbb8,0,0);
          DAT_021e3194 = 5;
          FUN_02054dc0(0x39);
          FUN_02052b94(0x12,0x83,0xf);
          FUN_02050e84(5);
        }
      }
      break;
    case 0x02:
      FUN_02054dc0(0x39);
      iVar2 = FUN_02191944();
      if (iVar2 == 1) {
        FUN_02048644();
        FUN_02052b94(0x13,0x83,0x22);
      }
      else {
        iVar2 = FUN_0219199c();
        if (iVar2 == 1) {
          FUN_02048644();
          FUN_02052b94(0x13,0xa3,0x25);
        }
        else {
          FUN_02047e18(0x1e);
          FUN_02048320();
          DAT_021e3194 = 0xb;
        }
      }
      break;
    case 0x03:
      iVar2 = FUN_0204cef4();
      if (iVar2 == 1) {
        FUN_0204bb50(&DAT_021ddbc4,0,0);
        DAT_021e3194 = 10;
        FUN_02054dc0(0x39);
        FUN_02052b94(0x12,0x83,0x1a);
        FUN_02050e84(5);
      }
    }
    iVar2 = FUN_0204b88c();
    cVar1 = 0x01;
    if (iVar2 != 1) {
      cVar1 = DAT_021e3110;
    }
    if (iVar2 == 1 || cVar1 == 0x04) {
      FUN_02054dc0(0x3a);
      FUN_02047e18(0);
      FUN_02048320();
      DAT_021e3194 = 0xb;
    }
    break;
  case 1:
    DAT_021e3110 = FUN_0204d5bc();
    iVar2 = FUN_0204ba04();
    if (iVar2 == 0) {
      FUN_021919fc(0x19,7,0x10);
    }
    if (DAT_021e3110 == 0x00) {
      FUN_0204e804();
      iVar2 = FUN_0205c110();
      if (iVar2 == 0) {
        FUN_02052b94(0x13,0xa8,0x6e);
        DAT_021e3194 = 0x13;
      }
      else {
        DAT_021e3194 = 2;
        FUN_02054dc0(0x39);
        FUN_0205c15c(0,1);
      }
    }
    else {
      iVar2 = FUN_0204b88c();
      cVar1 = 0x01;
      if (iVar2 != 1) {
        cVar1 = DAT_021e3110;
      }
      if ((iVar2 == 1 || cVar1 == 0x01) &&
         (iVar2 = FUN_0204cfbc(), iVar2 == 1)) {
        FUN_0204bb50(&DAT_021ddba0,0,0);
        FUN_02054dc0(0x3a);
        DAT_021e3194 = 0;
        FUN_02052b94(0x12,0x83,0xd);
      }
    }
    break;
  case 2:
    FUN_02051b8c();
    FUN_021919fc(0x19,7,0x10);
    iVar2 = FUN_0205ba70();
    if (iVar2 != 0) {
      FUN_0204e89c();
      iVar2 = FUN_0205bd88();
      if (iVar2 == 0) {
        FUN_02052b94(0x13,0x83,0x18);
        FUN_02054dc0(0x39);
      }
      else {
        FUN_02052b94(0x13,0x83,0x19);
        FUN_02054dc0(0x3a);
      }
      DAT_021e3194 = 3;
    }
    break;
  case 3:
    iVar2 = FUN_0204e9d8();
    if (iVar2 == 1) {
      FUN_0204e954();
      FUN_02054dc0(0x39);
      DAT_021e3194 = 4;
    }
    break;
  case 4:
    iVar2 = FUN_0204cef4();
    if (iVar2 == 1) {
      FUN_0204bb50(&DAT_021ddbd0,0,0);
      FUN_02054dc0(0x39);
      DAT_021e3194 = 0;
      FUN_02052b94(0x12,0x84,0xe);
      DAT_021e3194 = 0xf;
    }
    break;
  case 5:
    DAT_021e3110 = FUN_0204d5bc();
    if (DAT_021e3110 == 0x00) {
      FUN_02038a48(1,2,0x20);
      DAT_021e3194 = 7;
      FUN_02054d84(0);
      FUN_020425cc(0xb);
    }
    else {
      iVar2 = FUN_0204b88c();
      cVar1 = 0x01;
      if (iVar2 != 1) {
        cVar1 = DAT_021e3110;
      }
      if ((iVar2 == 1 || cVar1 == 0x01) &&
         (iVar2 = FUN_0204cfbc(), iVar2 == 1)) {
        FUN_0204bb50(&DAT_021ddba0,0,1);
        FUN_02054dc0(0x3a);
        DAT_021e3194 = 0;
        FUN_02052b94(0x12,0x83,0xd);
      }
    }
    break;
  case 6:
    iVar2 = FUN_02038bf8();
    if (iVar2 != 0) {
      DAT_021e3194 = 9;
    }
    break;
  case 7:
    FUN_02038bf8();
    iVar2 = FUN_02042600();
    if (iVar2 == 0) {
      DAT_021e3194 = 8;
      FUN_021b9344(0xffffffff);
      FUN_02054ccc(0x23);
      uVar3 = FUN_0205461c();
      FUN_0204e804();
      if (uVar3 < 0x3ca5) {
        FUN_02052b94(0x13,0x83,0x1f);
      }
      else {
        FUN_02052b94(0x13,0x83,0x1e);
      }
      FUN_02054dc0(0x39);
    }
    break;
  case 8:
    iVar2 = FUN_0204e9d8();
    if (iVar2 == 1) {
      FUN_0204e954();
      DAT_021e3194 = 6;
      FUN_02054dc0(0x39);
      FUN_02038a48(0,2,0x20);
    }
    break;
  case 9:
    iVar2 = FUN_0204cfbc();
    if (iVar2 == 1) {
      FUN_0204bb50(&DAT_021ddba0,0,1);
      DAT_021e3194 = 0;
      FUN_02052b94(0x12,0x83,0xd);
    }
    break;
  case 10:
    DAT_021e3110 = FUN_0204d5bc();
    iVar2 = FUN_0204b88c();
    if (iVar2 == 1) {
      DAT_021e3110 = 0x00;
      FUN_02054dc0(0x3a);
    }
    else if (DAT_021e3110 != -1) {
      FUN_02054dc0(0x39);
    }
    if ((DAT_021e3110 != -1) && (iVar2 = FUN_0204cfbc(), iVar2 == 1)) {
      FUN_0204bb50(&DAT_021ddba0,0,3);
      DAT_021e3194 = 0;
      FUN_02052b94(0x12,0x83,0xd);
    }
    break;
  case 0xb:
    break;
  case 0xc:
    FUN_0204e804();
    FUN_02052b24(0x13,0x83,0x1c,0);
    DAT_021e3194 = 0xd;
    break;
  case 0xd:
    iVar2 = FUN_0204e9d8();
    if (iVar2 == 1) {
      FUN_0204e954();
      DAT_021e3194 = 0xe;
      FUN_02054dc0(0x39);
    }
    break;
  case 0xe:
    iVar2 = FUN_0204eaa8();
    if (iVar2 != 0) {
      DAT_021e3194 = 0;
    }
    break;
  case 0xf:
    DAT_021e3110 = FUN_0204d5bc();
    if (DAT_021e3110 == 0x00) {
      DAT_021e3194 = 0x10;
    }
    else if (DAT_021e3110 == 0x01) {
      FUN_0204e804();
      FUN_02052b24(0x13,0x84,0x11,0);
      DAT_021e3194 = 0x11;
    }
    else {
      iVar2 = FUN_0204b88c();
      if (iVar2 != 0) {
        DAT_021e3194 = 0x10;
      }
    }
    break;
  case 0x10:
    FUN_02054dc0(0x39);
    FUN_02047e18(0);
    FUN_02048320();
    DAT_021e3194 = 0xb;
    break;
  case 0x11:
    iVar2 = FUN_0204e9d8();
    if (iVar2 != 0) {
      FUN_02054dc0(0x39);
      FUN_0204e954();
      FUN_02038a48(1,2,0x1e);
      FUN_02038a9c(1,2,0x1e);
      DAT_021e3194 = 0x12;
    }
    break;
  case 0x12:
    iVar2 = FUN_02038c28();
    if (iVar2 != 1) {
      FUN_02008b00(0);
    }
    break;
  case 0x13:
  }
  return 0;
}
