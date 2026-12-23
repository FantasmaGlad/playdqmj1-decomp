#pragma pseudocode raw

void FUN_0218cd50(undefined4 param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  FUN_020414a8(5,0x66800,param_3,param_4,param_4);
  FUN_021edecc();
  FUN_0204b178();
  FUN_020425cc(0xe);
  FUN_0204e7dc();
  DAT_022140ac = 0;
  FUN_02184d9c(1);
  FUN_02184d60(1);
  DAT_022140b0 = FUN_02189ac0();
  iVar3 = *(int *)(DAT_022140b0 + 4);
  if (iVar3 == 1 || iVar3 == 2) {
    DAT_022140ac = 1;
    FUN_02052b94(0x13,0xaa,0xd);
    return;
  }
  if (iVar3 == 7) {
    if (*(int *)(DAT_022140b0 + 8) == 0x186e6) {
      uVar2 = 0xe;
    }
    else {
      uVar2 = 0xc;
    }
    FUN_02052b94(0x13,0xaa,uVar2);
    return;
  }
  iVar3 = *(int *)(DAT_022140b0 + 8);
  if (0xc79f < iVar3) {
    if (iVar3 < 0xcb86) {
      if (iVar3 < 0xcb85) {
        if (0xcb22 < iVar3) {
          if (iVar3 < 0xcb24) {
            if (iVar3 == 0xcb23) goto LAB_0218d018;
          }
          else if (iVar3 == 0xcb84) goto LAB_0218d018;
          goto LAB_0218d068;
        }
        if (iVar3 < 0xcb22) {
          if (iVar3 < 0xcb21) {
            if (iVar3 == 52000) goto LAB_0218d018;
          }
          else if (iVar3 == 0xcb21) goto LAB_0218d018;
          goto LAB_0218d068;
        }
      }
    }
    else {
      if (0xcbe8 < iVar3) {
        if (iVar3 < 0xcbeb) {
          if ((0xcbe9 < iVar3) || (iVar3 == 0xcbe9)) goto LAB_0218d018;
        }
        else if (iVar3 == 0xcbeb) goto LAB_0218d018;
        goto LAB_0218d068;
      }
      if (iVar3 < 0xcbe8) {
        if (iVar3 < 0xcb87) {
          if (iVar3 == 0xcb86) goto LAB_0218d018;
        }
        else if (iVar3 == 0xcb87) goto LAB_0218d018;
        goto LAB_0218d068;
      }
    }
LAB_0218d018:
    FUN_02052b94(0x13,0xaa,9);
    return;
  }
  if (-1 < iVar3 + -0xc79c) {
    (*(code *)((iVar3 + -0xc79c) * 4 + 0x218ce24))();
    return;
  }
  if (iVar3 < 0x2739) {
    if (iVar3 < 0x2738) {
      if (0x271a < iVar3) {
        if (iVar3 < 0x2725) {
          if (iVar3 == 0x2724) goto LAB_0218cfdc;
        }
        else if (iVar3 == 0x272e) goto LAB_0218cfdc;
        goto LAB_0218d068;
      }
      if (iVar3 < 0x271a) {
        if (iVar3 < 1) {
          if (iVar3 == 0) goto LAB_0218cfdc;
        }
        else if (iVar3 < 0x2712) {
          iVar4 = 10000;
          if (9999 < iVar3) {
            if (iVar3 != 10000) {
              iVar4 = 0x2711;
            }
            if (iVar3 == 10000 || iVar3 == iVar4) goto LAB_0218cfdc;
          }
        }
        goto LAB_0218d068;
      }
    }
    goto LAB_0218cfdc;
  }
  if (iVar3 < 0x4e86) {
    if (0x4e84 < iVar3) {
      FUN_02052b94(0x13,0xaa,6);
      return;
    }
    if (iVar3 < 0x2743) {
      if (iVar3 == 0x2742) {
LAB_0218cfdc:
        FUN_02052b94(0x13,0xaa,0xd);
        return;
      }
    }
    else if (iVar3 == 0x274c) goto LAB_0218cfdc;
  }
  else if (iVar3 < 0x4e8f) {
    if (0x4e8d < iVar3) {
      FUN_02052b94(0x13,0xaa,2);
      return;
    }
    if (iVar3 == 0x4e8c) {
      FUN_02052b94(0x13,0xaa,3);
      return;
    }
  }
  else if (iVar3 == 0xc79b) {
    FUN_02052b94(0x13,0xaa,8);
    return;
  }
LAB_0218d068:
  iVar4 = *(int *)(DAT_022140b0 + 8) / 100;
  iVar1 = *(int *)(DAT_022140b0 + 8) / 1000;
  if (iVar4 == 0x200) {
    FUN_02052b94(0x13,0xaa,7);
    return;
  }
  if (iVar4 == 500) {
    FUN_02052b94(0x13,0xaa,5);
    return;
  }
  if (iVar1 == 0x17) {
    FUN_02052b94(0x13,0xaa,6);
    return;
  }
  if ((((iVar1 == 0x18 || iVar1 == 0x19) || iVar1 == 0x1f) || iVar4 == 0x21c) ||
     (59999 < iVar3)) {
    FUN_02052b94(0x13,0xaa,1);
    return;
  }
  if ((0xc79f < iVar3) && (iVar3 < 0xc7ff)) {
    FUN_02052b94(0x13,0xaa,8);
    return;
  }
  if ((iVar3 < 0xc864) || (0xc8c6 < iVar3)) {
    FUN_02052b94(0x13,0xaa,4);
    return;
  }
  FUN_02052b94(0x13,0xaa,8);
  return;
}
