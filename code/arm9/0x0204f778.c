#pragma pseudocode raw

void FUN_0204f778(void)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 in_r3;
  
  uVar3 = (uint)DAT_0216e3d9;
  uVar2 = DAT_0216e3da - 1;
  switch((int)DAT_0216e4bc) {
  case 0x32:
    break;
  case 0x33:
    break;
  case 0x34:
    goto LAB_0204f82c;
  case 0x35:
LAB_0204f82c:
    DAT_0216e4c4 = 0;
    DAT_0216e4c6 = 8;
    FUN_02054dc0(0x3d);
    bVar1 = DAT_0216e3d9;
    if (DAT_02077a08 == 0x00) {
      DAT_02077a08 = 0x02;
    }
    else if (DAT_02077a08 == 0x01) {
      DAT_02077a08 = 0x02;
    }
    else if (DAT_02077a08 == 0x02) {
      DAT_02077a08 = 0x01;
    }
    goto LAB_0204fa9c;
  case 0x36:
    goto LAB_0204f88c;
  case 0x37:
LAB_0204f88c:
    FUN_02054dc0(0x39);
    uVar2 = (uint)DAT_0216e3da;
    uVar3 = (uint)DAT_0216e3d9;
    (&DAT_0216ee30)[uVar3] = 10;
    if (uVar3 == uVar2 - 1) {
      DAT_0216e4bc = 0x3a;
    }
    bVar1 = DAT_0216e3d9 + 1;
    if ((int)(uVar2 - 1) < (int)(uint)(byte)(DAT_0216e3d9 + 1)) {
      bVar1 = DAT_0216e3d9;
    }
    goto LAB_0204fa9c;
  case 0x38:
    goto LAB_0204f8e8;
  case 0x39:
LAB_0204f8e8:
    bVar1 = DAT_0216e3d9;
    if (uVar3 != 0) {
      if ((uVar3 != uVar2) ||
         ((&DAT_0216ee30)[uVar3] == 0x0a || (&DAT_0216ee30)[uVar3] == -1)) {
        DAT_0216e3d9 = DAT_0216e3d9 - 1;
      }
      uVar2 = (uint)DAT_0216e3d9;
      (&DAT_0216ee30)[uVar2] = 10;
      (&DAT_0216ee31)[uVar2] = 0xff;
      (&DAT_0216ee14)[uVar2] = 0;
      FUN_02054dc0(0x3a);
      bVar1 = DAT_0216e3d9;
    }
    goto LAB_0204fa9c;
  case 0x3a:
    if (uVar3 != 0) {
      FUN_020507e8();
      iVar4 = FUN_0205c4c0();
      if (iVar4 == 0) {
        FUN_02054dc0(0x3a);
        FUN_0204e804();
        FUN_02052b24(0x13,0xa8,0x3a,0);
        DAT_0216e4c6 = 9;
        bVar1 = DAT_0216e3d9;
      }
      else {
        FUN_020506d4();
        bVar1 = DAT_0216e3d9;
      }
      goto LAB_0204fa9c;
    }
    iVar4 = FUN_02047e34();
    if (iVar4 < 0x13) {
      if (iVar4 < 0x12) {
        if (iVar4 < 10) {
          if (4 < iVar4) {
            if (iVar4 == 5) goto LAB_0204fa0c;
            if (iVar4 == 7) goto LAB_0204fa1c;
            if (iVar4 == 9) {
              FUN_021d1a88();
            }
          }
        }
        else if (iVar4 == 0xf) goto LAB_0204fa1c;
      }
      else {
        iVar4 = func_0x0218ac60();
        if (*(short *)(iVar4 + 0xc) != 0) {
          FUN_02063708();
        }
      }
    }
    else if (iVar4 < 0x1a) {
      if (iVar4 < 0x19) {
        if (iVar4 == 0x17) {
LAB_0204fa0c:
          FUN_02063e68();
        }
      }
      else {
LAB_0204fa1c:
        FUN_020636c8();
      }
    }
    else if (iVar4 == 0x20) goto LAB_0204fa1c;
    FUN_02054dc0(0x3a);
    bVar1 = DAT_0216e3d9;
    goto LAB_0204fa9c;
  default:
    (&DAT_0216ee30)[uVar3] =
         *(undefined1 *)
          (*(int *)(&DAT_02182d44 + DAT_02077a08 * 4) + (int)DAT_0216e4bc);
    (&DAT_0216ee14)[uVar3] = 0;
    if (uVar3 == uVar2) {
      DAT_0216e4bc = 0x3a;
    }
    if ((int)uVar3 < (int)uVar2) {
      DAT_0216e3d9 = DAT_0216e3d9 + 1;
    }
    FUN_02054dc0(0x39);
    bVar1 = DAT_0216e3d9;
    goto LAB_0204fa9c;
  }
  DAT_0216e4c4 = 0;
  DAT_0216e4c6 = 8;
  FUN_02054dc0(0x3d);
  bVar1 = DAT_0216e3d9;
  if (DAT_02077a08 == 0x00) {
    DAT_02077a08 = 0x01;
  }
  else if (DAT_02077a08 == 0x01) {
    DAT_02077a08 = 0x00;
  }
  else if (DAT_02077a08 == 0x02) {
    DAT_02077a08 = 0x00;
  }
LAB_0204fa9c:
  DAT_0216e3d9 = bVar1;
  iVar4 = (int)DAT_0216e4bc;
  uVar2 = (iVar4 % 10) * 0x18 + 8;
  FUN_0204f660(uVar2 & 0xff,(iVar4 / 10) * 0x18 + 0x28U & 0xff,iVar4,uVar2,in_r3
              );
  return;
}
