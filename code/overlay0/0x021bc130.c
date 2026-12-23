#pragma pseudocode raw

void FUN_021bc130(void)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  uVar6 = 0;
  uVar1 = *DAT_02208ab8;
  uVar2 = DAT_02208ab8[1];
  uVar3 = uVar1 & 0xf0;
  if ((uVar1 & 0xf0) == 0) {
    if ((uVar2 & 2) == 0) {
      if (DAT_02208c40 != 0x04) {
        DAT_02208c40 = 0x01;
      }
    }
    else {
      FUN_021abc1c(DAT_02208b4c + 0xb4000);
    }
    goto LAB_021bc2b4;
  }
  if (uVar3 < 0x51) {
    if (uVar3 < 0x50) {
      if (uVar3 < 0x21) {
        if (uVar3 < 0x20) {
          if (uVar3 != 0x10) goto LAB_021bc218;
          iVar4 = -0x2800;
          iVar5 = 0x5a000;
        }
        else {
          iVar5 = -0x5a000;
          iVar4 = 0x2800;
        }
      }
      else {
        if (uVar3 != 0x40) goto LAB_021bc218;
        iVar4 = 0;
        iVar5 = 0xb4000;
      }
    }
    else {
      iVar4 = -0x1400;
      iVar5 = 0x87000;
    }
  }
  else if (uVar3 < 0x81) {
    if (uVar3 < 0x80) {
      if (uVar3 != 0x60) goto LAB_021bc218;
      iVar5 = -0x87000;
      iVar4 = 0x1400;
    }
    else {
      iVar5 = 0;
      iVar4 = 0;
    }
  }
  else if (uVar3 < 0x91) {
    if (uVar3 == 0x90) {
      iVar5 = 0x2d000;
      iVar4 = -0x1400;
    }
    else {
LAB_021bc218:
      iVar5 = 0;
      iVar4 = 0;
    }
  }
  else {
    if (uVar3 != 0xa0) goto LAB_021bc218;
    iVar5 = -0x2d000;
    iVar4 = 0x1400;
  }
  if (iVar4 != 0) {
    FUN_021abc50();
  }
  iVar4 = FUN_021abbe4(0);
  iVar5 = FUN_0203ea68(iVar5 - (DAT_02208b4c - *(int *)(iVar4 + 0x4c)));
  if (iVar5 < -0x1e000) {
    iVar5 = -0x1e000;
  }
  else if (0x1e000 < iVar5) {
    iVar5 = 0x1e000;
  }
  DAT_02208b4c = DAT_02208b4c + iVar5;
  DAT_02208b4c = FUN_0203ea68();
  DAT_02208ac9 = 1;
  DAT_02208c40 = 0x02;
LAB_021bc2b4:
  if ((uVar1 & 0x300) == 0x100) {
    FUN_021abc50(0xffffb000);
  }
  else if ((uVar1 & 0x300) == 0x200) {
    FUN_021abc50(0x5000);
  }
  if ((uVar2 & 1) != 0) {
    uVar6 = FUN_021bb498();
  }
  if (DAT_02208c40 == 0x01) {
    DAT_02208cf0 = DAT_02208cf0 + 1;
    if (0x708 < DAT_02208cf0) {
      DAT_02208c40 = 0x04;
    }
  }
  else {
    DAT_02208cf0 = 0;
  }
  FUN_021ab878(&DAT_02208b30);
  DAT_02208cf8 = 1;
  FUN_021bc06c(uVar6);
  return;
}
