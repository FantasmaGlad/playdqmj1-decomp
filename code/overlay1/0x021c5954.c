#pragma pseudocode raw

void FUN_021c5954(void)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 local_30;
  int local_2c;
  int local_28;
  undefined4 local_24;
  int local_20;
  uint local_1c;
  
  if (DAT_0221bc9c != 0) {
    DAT_0221bc9c = 0;
  }
  iVar2 = FUN_021c6480(&DAT_0221bcf4 + (uint)DAT_0221bca4 * 0x26c,&local_30);
  if (iVar2 == 0) {
    iVar2 = (uint)DAT_0221bca4 * 0x26c;
    local_30 = *(undefined4 *)(&DAT_0221beb4 + iVar2);
    local_2c = *(int *)(&DAT_0221beb8 + iVar2);
    local_28 = *(int *)(&DAT_0221bebc + iVar2);
  }
  local_20 = local_2c;
  uVar5 = (uint)DAT_0221bca4;
  if (3 < uVar5) {
    uVar1 = (&DAT_0221d458)[uVar5 * 0xfc];
    if (0x44 < uVar1) {
      if (uVar1 < 0x4b) {
        if (uVar1 == 0x4a) {
LAB_021c5b34:
          iVar4 = 0;
          local_2c = local_2c + -0x2000;
          iVar2 = 0xf000;
          goto LAB_021c5b48;
        }
      }
      else if ((uVar1 < 0x54) && (0x51 < uVar1)) {
        if (uVar1 == 0x52) goto LAB_021c5b34;
        if (uVar1 == 0x53) goto LAB_021c5b1c;
      }
      goto LAB_021c5af8;
    }
    if (0x43 < uVar1) {
LAB_021c5b1c:
      iVar4 = 0;
      local_2c = local_2c + -0x2000;
      iVar2 = 0xf000;
      goto LAB_021c5b48;
    }
    if (uVar1 < 0x36) {
      if (uVar1 == 0x35) goto LAB_021c5b04;
    }
    else if (uVar1 == 0x3b) {
LAB_021c5b04:
      iVar4 = 0x800;
      local_2c = local_2c + -0x1000;
      iVar2 = 0xc800;
      goto LAB_021c5b48;
    }
LAB_021c5af8:
    iVar4 = 0x2000;
    iVar2 = 0xc800;
    goto LAB_021c5b48;
  }
  uVar1 = (&DAT_0221d458)[uVar5 * 0xfc];
  if (0x44 < uVar1) {
    if (uVar1 < 0x4b) {
      if (uVar1 == 0x4a) {
LAB_021c5a84:
        iVar4 = 0;
        local_2c = local_2c + -0x2000;
        iVar2 = -0xf000;
        goto LAB_021c5b48;
      }
    }
    else if ((uVar1 < 0x54) && (0x51 < uVar1)) {
      if (uVar1 == 0x52) goto LAB_021c5a84;
      if (uVar1 == 0x53) goto LAB_021c5a6c;
    }
    goto LAB_021c5a48;
  }
  if (0x43 < uVar1) {
LAB_021c5a6c:
    iVar4 = 0;
    local_2c = local_2c + -0x2000;
    iVar2 = -0xf000;
    goto LAB_021c5b48;
  }
  if (uVar1 < 0x36) {
    if (uVar1 == 0x35) goto LAB_021c5a54;
  }
  else if (uVar1 == 0x3b) {
LAB_021c5a54:
    iVar4 = 0x800;
    local_2c = local_2c + -0x1000;
    iVar2 = -0xc800;
    goto LAB_021c5b48;
  }
LAB_021c5a48:
  iVar4 = 0x2000;
  iVar2 = -0xc800;
LAB_021c5b48:
  local_1c = local_28 + iVar2;
  uVar6 = (uint)DAT_0221e402;
  uVar5 = uVar5 & 4;
  if (uVar5 == uVar6) {
    uVar7 = (uint)DAT_0221e403;
  }
  else {
    uVar7 = uVar6;
  }
  uVar3 = local_1c;
  if (uVar5 != uVar6) {
    uVar3 = (uint)DAT_0221e404;
  }
  local_20 = local_20 + iVar4;
  if (uVar5 != uVar6) {
    uVar6 = uVar6 + uVar3;
  }
  else {
    uVar6 = (uint)DAT_0221e403 + (uint)DAT_0221e405;
  }
  local_24 = local_30;
  for (; uVar7 < (uVar6 & 0xff); uVar7 = uVar7 + 1 & 0xff) {
    if ((&DAT_0221d4ba)[uVar7 * 0x1f8] == 0x00) {
      FUN_021c72e8(uVar7,0);
    }
  }
  FUN_021c35b8(local_24,local_20,local_1c);
  FUN_021c35d0(local_30,local_2c,local_28);
  FUN_021c3818();
  FUN_021c3834(0);
  FUN_021c3620();
  return;
}
