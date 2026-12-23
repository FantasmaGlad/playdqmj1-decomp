#pragma pseudocode raw

void FUN_020558bc(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  switch(DAT_021710be) {
  case 0:
    FUN_020582ac();
    break;
  case 1:
    if (DAT_021710b1 == -6) {
      FUN_02056384();
      DAT_021710a8 = 1;
      DAT_021710b1 = -8;
      FUN_020483e4(2);
      FUN_020562d4(5);
      FUN_02057e20();
      DAT_021710be = 0;
      FUN_02038a48(0,2,4);
    }
    break;
  case 2:
    break;
  case 3:
    return;
  case 4:
    FUN_0205a5a0();
    break;
  case 5:
    _DAT_04000000 = _DAT_04000000 & 0xffffe0ff | 0x700;
    break;
  case 6:
    switch(DAT_021710bd) {
    case 0:
      iVar1 = FUN_0203e5e8();
      if (iVar1 == 1) {
        FUN_021cbe0c();
        FUN_021cbe38(0,0x3000,0x1000,0);
      }
      else {
        FUN_0206483c(0,0x1000);
        FUN_020647ec(0,0x3000,0x1000,0);
      }
      FUN_02056594();
      break;
    case 1:
      iVar1 = FUN_0203e5e8();
      if (iVar1 == 1) {
        if (DAT_021710ac == 0) {
          DAT_021710ac = 1;
          FUN_021cbf48(0,2);
          FUN_021cbfe8(0,0,0x1000,0);
        }
        FUN_021cbe38(0,0,0x1000,0);
      }
      break;
    case 2:
      break;
    case 3:
      iVar1 = FUN_0203e5e8();
      if (iVar1 == 1) {
        if (DAT_021710ac == 0) {
          DAT_021710ac = 1;
          FUN_021cbf48(0,DAT_02171050);
          FUN_021cbf48(1,DAT_02171054);
          FUN_021cbfe8(0,0xffffd000,0x1000,0);
          FUN_021cbfe8(1,0x3000,0x1000,0);
        }
        FUN_021cbe38(0,0xffffd000,0x1000,0);
        FUN_021cbe38(1,0x3000,0x1000,0);
      }
      break;
    case 4:
      FUN_020594d4();
      break;
    case 5:
      break;
    case 6:
      FUN_020595bc();
      break;
    case 7:
      FUN_02058da8();
      FUN_021cbe0c(0,0x1000);
      FUN_021cbe38(0,0,0x2000,0);
      break;
    case 8:
      FUN_02059cc8();
      FUN_02064814(0,0);
      FUN_02064814(1,0);
      FUN_02064814(2,0);
      FUN_020647ec(0,0xffffc000,0x2000,0);
      FUN_020647ec(1,0,0x2000,0);
      FUN_020647ec(2,0x4000,0x2000,0);
      break;
    case 9:
      break;
    case 10:
      break;
    case 0xb:
      break;
    case 0xc:
      break;
    case 0xd:
      break;
    case 0xe:
      break;
    case 0xf:
      break;
    case 0x10:
      FUN_020647ec(0,0,0,0);
      func_0x021852e0();
    }
    break;
  case 7:
    FUN_02059e38();
    DAT_021710be = 4;
    break;
  case 8:
    DAT_021710be = 6;
    func_0x02185108();
    break;
  case 9:
    FUN_0205a728();
    DAT_021710be = 5;
    break;
  case 10:
    break;
  case 0xb:
    _DAT_04000000 = _DAT_04000000 & 0xffffe0ff | 0x100;
    DAT_021710be = 0xc;
    iVar1 = FUN_02038cf8();
    if (iVar1 < -0xe) {
      FUN_02038cc0(2);
    }
    else {
      FUN_02038a48(1,2,4);
    }
    break;
  case 0xc:
    iVar1 = FUN_02038c28();
    if (iVar1 == 1) {
      return;
    }
    DAT_021710be = 0xd;
    iVar1 = FUN_0203e5e8();
    if (iVar1 == 1) {
      iVar1 = FUN_021cbc88(DAT_021710c0,DAT_021710c4);
      if (iVar1 == 1) {
        FUN_021cbf48(0,0);
        FUN_021cbf48(0,0);
        return;
      }
      return;
    }
    iVar1 = FUN_0203e5e8();
    if (iVar1 == 8) {
      FUN_0200e930(2);
      FUN_0200e8c4(DAT_021710c0,DAT_021710c4,DAT_021710c8,DAT_021710cc);
      return;
    }
    if (DAT_021710bd < 0x10) {
      uVar2 = 2;
    }
    else {
      uVar2 = 3;
    }
    func_0x02184d44(uVar2);
    func_0x02184fe0(DAT_021710c0,DAT_021710c4,DAT_021710c8,DAT_021710cc);
    return;
  case 0xd:
    FUN_02038a48(0,2,4);
    FUN_02056384();
    goto LAB_02055ae8;
  case 0xe:
    iVar1 = FUN_0203e5e8();
    if (iVar1 == 1) {
      FUN_021cbd20(DAT_021710c0,DAT_021710c4);
      FUN_021cbf48(0,0);
      FUN_021cbf48(0,0);
      DAT_021710be = 0xf;
    }
    else {
      iVar1 = FUN_0203e5e8();
      if (iVar1 == 8) {
        FUN_0200e930(2);
        FUN_0200e8c4(DAT_021710c0,DAT_021710c4,DAT_021710c8,DAT_021710cc);
      }
      else {
        if (DAT_021710bd < 0x10) {
          uVar2 = 2;
        }
        else {
          uVar2 = 3;
        }
        func_0x02184d44(uVar2);
        func_0x02184fe0(DAT_021710c0,DAT_021710c4,DAT_021710c8,DAT_021710cc);
      }
      DAT_021710be = 0xf;
    }
    break;
  case 0xf:
LAB_02055ae8:
    DAT_021710be = 6;
    DAT_021710ac = 0;
    DAT_021710a8 = 1;
    FUN_020483e4(2);
    switch(DAT_021710bd) {
    case 0:
      FUN_0205697c();
      FUN_02040f18(0x34e9);
      break;
    case 1:
      FUN_02040f18(0);
      FUN_02057c0c(1);
      _DAT_04000000 = _DAT_04000000 & 0xffffe0ff | 0x300;
      break;
    case 2:
      break;
    case 3:
      FUN_02040f18(0);
      FUN_02057c0c(0);
      _DAT_04000000 = _DAT_04000000 & 0xffffe0ff | 0x300;
      break;
    case 4:
      FUN_020593e8();
      FUN_02040f18(0x34e9);
      DAT_021710a8 = 0;
      break;
    case 5:
      FUN_02040f18(0x34e9);
      break;
    case 6:
      FUN_02038a48(0,2,4);
      goto LAB_02055bf0;
    case 7:
      FUN_02058cd8();
      FUN_02040f18(0x34e9);
      DAT_021710a8 = 0;
      break;
    case 8:
      FUN_020595bc();
      FUN_02040f18(0x34e9);
      FUN_02064864(0,0x4000,0x10800);
      FUN_02064870(0,0x4000,0);
      FUN_02056584(0);
      break;
    case 9:
      break;
    case 10:
      break;
    case 0xb:
      break;
    case 0xc:
      break;
    case 0xd:
      break;
    case 0xe:
      break;
    case 0xf:
      break;
    case 0x10:
      FUN_02040f18(0x34e9);
      DAT_021710a8 = 0;
      func_0x02185108();
      FUN_02064864(0,0x2000,0x6000);
      FUN_02064870(0,0x2000,0);
      FUN_02038a48(0,2,8);
      break;
    case 0x11:
      FUN_02040f18(0x34e9);
      FUN_02064864(0,0x2000,0x6000);
      FUN_02064870(0,0x2000,0);
      FUN_02038a48(0,2,0x10);
      break;
    case 0x12:
LAB_02055bf0:
      FUN_02040f18(0x34e9);
      DAT_021710a8 = 0;
      _DAT_04000000 = _DAT_04000000 & 0xffffe0ff | 0x100;
      FUN_02056584();
      FUN_02064864(0,0x4000,0x10800);
      FUN_02064870(0,0x4000,0);
      FUN_020595bc();
    }
    break;
  case 0x10:
    iVar1 = FUN_02038c28();
    if (iVar1 != 1) {
      FUN_0203f024();
      _DAT_04000000 = _DAT_04000000 & 0xffffe0ff | 0x100;
      DAT_021710be = 0x11;
    }
    break;
  case 0x11:
    DAT_021710be = 0x12;
    iVar1 = FUN_0203e5e8();
    if ((iVar1 == 1) || (DAT_0208d4e3 != 0x00)) {
      FUN_021cbdac();
      FUN_021bd828();
      FUN_02046bdc();
      uVar3 = _DAT_04000000 & 0xffffe0ff;
      _DAT_04000000 = uVar3 | 0x100;
      if (DAT_021710bd == 5) {
        _DAT_04000000 = uVar3 | 0x100;
        FUN_02054e08();
        DAT_021710be = 1;
        DAT_021710b0 = -8;
        DAT_021710b1 = -4;
      }
      else {
        FUN_02054e08();
        FUN_020483e4(1);
        _DAT_04000000 = _DAT_04000000 & 0xffffe0ff | 0x100;
        FUN_0203f024();
        DAT_021710be = 0x12;
      }
    }
    else {
      FUN_0200e930(1);
    }
    break;
  case 0x12:
    iVar1 = FUN_02047e34();
    if ((iVar1 != 0x20) || (iVar1 = FUN_02047e34(), iVar1 != 0x22)) {
      FUN_02040f18(0);
      FUN_02038a48(0,2,4);
    }
    goto LAB_02056130;
  case 0x13:
LAB_02056130:
    iVar1 = FUN_02047e34();
    if ((iVar1 != 0x20) || (iVar1 = FUN_02047e34(), iVar1 != 0x22)) {
      FUN_02040f18(0);
    }
    _DAT_04000050 = 0;
    _DAT_0400000e = _DAT_0400000e & 0x43 | 0x200;
    _DAT_04000008 = _DAT_04000008 & 0xfffc | 3;
    _DAT_0400000a = _DAT_0400000a & 0x40 | 1;
    _DAT_0400000c = _DAT_0400000c & 0x40 | 0x102;
    FUN_021cbdac();
    FUN_021bd828();
    FUN_02046bdc();
    _DAT_04000000 = _DAT_04000000 & 0xffffe0ff | 0x700;
    DAT_021710be = 3;
    DAT_021710b1 = 0x00;
    FUN_02003e78(&DAT_04000050,1);
    break;
  case 0x14:
    iVar1 = FUN_02038c28();
    if (iVar1 != 1) {
      DAT_021710be = 0xe;
    }
  }
  if (DAT_021710b0 < DAT_021710b1) {
    DAT_021710b1 = DAT_021710b1 + -1;
  }
  if (DAT_021710b1 < DAT_021710b0) {
    DAT_021710b1 = DAT_021710b1 + 0x01;
  }
  FUN_02003e78(&DAT_04000050,1,(int)DAT_021710b1);
  return;
}
