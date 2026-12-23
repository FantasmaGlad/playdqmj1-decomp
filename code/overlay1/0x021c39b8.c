#pragma pseudocode raw

void FUN_021c39b8(uint param_1,byte param_2,undefined4 param_3,
                 undefined4 param_4)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  undefined2 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  int extraout_r1;
  undefined2 local_60 [4];
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  DAT_0221bcc6 = DAT_0221bb74;
  DAT_0221bcc8 = DAT_0221bcc0;
  DAT_0221bccc = DAT_0221bcc4;
  uVar4 = (undefined2)param_1;
  uStack_28 = param_4;
  if (param_1 == 5) {
    FUN_021c37e4();
    DAT_0221bb74 = 5;
    return;
  }
  if ((DAT_0221bc98 != -1) &&
     (*(int *)(&DAT_0221bb78 + DAT_0221bc98 * 0x24) != 0)) {
    FUN_021c37e4();
  }
  switch(DAT_0221bb74) {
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
    goto LAB_021c3a8c;
  case 7:
    goto LAB_021c3a8c;
  case 8:
    break;
  case 9:
    goto LAB_021c3a8c;
  case 10:
    break;
  case 0xb:
    break;
  case 0xc:
    break;
  case 0xd:
    uVar9 = (uint)DAT_0221e402;
    uVar5 = DAT_0221e409 & 4;
    if (uVar5 == uVar9) {
      bVar1 = DAT_0221e404;
    }
    else {
      uVar9 = (uint)DAT_0221e403;
      bVar1 = DAT_0221e405;
    }
    for (; uVar5 < (uVar9 + bVar1 & 0xff); uVar5 = uVar5 + 1 & 0xff) {
      if ((&DAT_0221d4ba)[uVar5 * 0x1f8] == 0x00) {
        FUN_021c72e8(uVar5,1);
      }
    }
    break;
  case 0xe:
    break;
  case 0xf:
    break;
  case 0x10:
LAB_021c3a8c:
    uVar9 = (uint)DAT_0221e402;
    if ((DAT_0221bca4 & 4) == uVar9) {
      uVar9 = (uint)DAT_0221e403;
      bVar1 = DAT_0221e405;
    }
    else {
      bVar1 = DAT_0221e404;
    }
    uVar5 = uVar9 + bVar1;
    for (; uVar9 < (uVar5 & 0xff); uVar9 = uVar9 + 1 & 0xff) {
      if ((&DAT_0221d4ba)[uVar9 * 0x1f8] == 0x00) {
        FUN_021c72e8(uVar9,1);
      }
    }
  }
  DAT_0221bb70 = 1;
  DAT_0221bb74 = uVar4;
  DAT_0221bc98 = 0xffffffff;
  DAT_0221bc9c = 0;
  DAT_0221bca0 = 0;
  DAT_0221bca4 = param_2;
  DAT_0221bca8 = 0;
  DAT_0221bcac = 0;
  DAT_0221bcb0 = 0;
  DAT_0221bcb4 = 0;
  DAT_0221bcb8 = 0;
  DAT_0221bcbc = 0;
  DAT_0221bcc0 = 0;
  DAT_0221bcc4 = 0;
  DAT_0221bcd0 = 0;
  switch(param_1 & 0xffff) {
  case 0:
    DAT_0221bc98 = 7;
    FUN_021c37c0(&DAT_0221bc74);
    FUN_021c3818();
    if (DAT_0221e402 < 4) {
      FUN_021c3834(0);
      return;
    }
    FUN_021c3834(0xb4000);
    return;
  case 1:
    DAT_0221bc98 = 0;
    FUN_021c37c0(&DAT_0221bb78);
    local_34 = DAT_0221a200;
    uStack_30 = DAT_0221a204;
    uStack_2c = DAT_0221a208;
    FUN_021c3818();
    FUN_021c3804(&local_34);
    if (DAT_0221e402 < 4) {
      FUN_021c3834(0);
      return;
    }
    FUN_021c3834(0xb4000);
    return;
  case 2:
    DAT_0221bc9c = 1;
    if (param_2 < 4) {
      FUN_021c35b8(0,0x2829,0x9a14);
      FUN_021c35d0(0,0x26b8,0xffff6000);
    }
    else {
      FUN_021c35b8(0,0x2829,0xffff65ec);
      FUN_021c35d0(0,0x26b8,0xa000);
    }
    FUN_021c3818();
    FUN_021c3834(0);
    return;
  case 3:
    DAT_0221bc98 = ((param_2 & 4) != DAT_0221e402) + 2;
    FUN_021c37c0(&DAT_0221bb78 + DAT_0221bc98 * 0x24);
    FUN_021c622c(&local_58,&DAT_0221bcf4 + (uint)DAT_0221bca4 * 0x26c);
    local_40 = local_58;
    uStack_3c = uStack_54;
    uStack_38 = uStack_50;
    FUN_021c3818();
    FUN_021c3804(&local_40);
    FUN_021c3834(0);
    FUN_021c3620();
    return;
  case 4:
    DAT_0221bc98 = ((param_2 & 4) != DAT_0221e402) + 4;
    FUN_021c37c0(&DAT_0221bb78 + DAT_0221bc98 * 0x24);
    iVar8 = (uint)DAT_0221bca4 * 0x26c;
    local_4c = *(undefined4 *)(&DAT_0221bddc + iVar8);
    uStack_48 = *(undefined4 *)(&DAT_0221bde0 + iVar8);
    uStack_44 = *(undefined4 *)(&DAT_0221bde4 + iVar8);
    FUN_021c3818();
    FUN_021c3804(&local_4c);
    FUN_021c3834(0);
    FUN_021c3620();
    return;
  case 5:
    break;
  case 6:
    DAT_0221bc9c = 1;
    FUN_021c3818();
    FUN_021c3834(0);
    FUN_021c5804();
    if (DAT_0221bc9c == 0) {
      DAT_0221bb70 = 0;
    }
    return;
  case 7:
    DAT_0221bc9c = 1;
    FUN_021c3818();
    FUN_021c3834(0);
    FUN_021c5954();
    if (DAT_0221bc9c == 0) {
      DAT_0221bb70 = 0;
    }
    return;
  case 8:
    DAT_0221bc9c = 1;
    FUN_021c3818();
    FUN_021c3834(0);
    FUN_021c5c30();
    if (DAT_0221bc9c == 0) {
      DAT_0221bb70 = 0;
    }
    return;
  case 9:
    DAT_0221bc9c = 1;
    FUN_021c3818();
    FUN_021c3834(0);
    FUN_021c5d78();
    if (DAT_0221bc9c == 0) {
      DAT_0221bb70 = 0;
    }
    return;
  case 10:
    DAT_0221bc9c = 1;
    FUN_021c3818();
    if (DAT_0221e402 < 4) {
      FUN_021c3834(0);
    }
    else {
      FUN_021c3834(0xb4000);
    }
    FUN_021c5e84();
    if (DAT_0221bc9c == 0) {
      DAT_0221bb70 = 0;
    }
    return;
  case 0xb:
    DAT_0221bc9c = 1;
    FUN_021c3818();
    if (DAT_0221bca4 < 4) {
      FUN_021c3834(0);
    }
    else {
      FUN_021c3834(0xb4000);
    }
    FUN_021c5e84();
    if (DAT_0221bc9c == 0) {
      DAT_0221bb70 = 0;
    }
    return;
  case 0xc:
    DAT_0221bc98 = 6;
    FUN_021c37c0(&DAT_0221bc50);
    FUN_021c3818();
    if (DAT_0221e402 < 4) {
      FUN_021c3834(0);
      return;
    }
    FUN_021c3834(0xb4000);
    return;
  case 0xd:
    DAT_0221bc9c = 1;
    FUN_021c3818();
    FUN_021c3834(0);
    iVar8 = 0;
    DAT_0221bcc0 = FUN_021c63ec();
    uVar9 = (uint)DAT_0221e408;
    cVar2 = (&DAT_0221e508)[(int)uVar9 >> 2];
    if ((cVar2 != 0x02) &&
       (*(int *)(&DAT_0221d60c + uVar9 * 0x1f8) << 0x1f < 0)) {
      local_60[0] = 0;
      iVar8 = 1;
    }
    iVar3 = uVar9 * 0x1f8;
    iVar6 = iVar8;
    if (*(int *)(&DAT_0221d60c + iVar3) << 0x1e < 0) {
      iVar6 = iVar8 + 1;
      local_60[iVar8] = 1;
    }
    iVar8 = iVar6;
    if (*(int *)(&DAT_0221d60c + iVar3) << 0x1d < 0) {
      iVar8 = iVar6 + 1;
      local_60[iVar6] = 2;
    }
    iVar6 = iVar8;
    if ((cVar2 != 0x02) && (*(int *)(&DAT_0221d60c + iVar3) << 0x1c < 0)) {
      iVar6 = iVar8 + 1;
      local_60[iVar8] = 3;
    }
    if (iVar6 == 0) {
      uVar9 = FUN_02035830();
      DAT_0221bcc4 = local_60[uVar9 & 3];
    }
    else {
      uVar7 = FUN_02035830();
      FUN_020275f4(uVar7,iVar6);
      DAT_0221bcc4 = local_60[extraout_r1];
    }
    FUN_021c487c();
    if (DAT_0221bc9c == 0) {
      DAT_0221bb70 = 0;
    }
    return;
  case 0xe:
    DAT_0221bc9c = 1;
    FUN_021c3818();
    FUN_021c3834(0);
    FUN_021c5388();
    if (DAT_0221bc9c == 0) {
      DAT_0221bb70 = 0;
    }
    return;
  case 0xf:
    DAT_0221bcb8 = DAT_0221e408;
    DAT_0221bc9c = 1;
    FUN_021c3818();
    FUN_021c3834(0);
    FUN_021c547c();
    if (DAT_0221bc9c == 0) {
      DAT_0221bb70 = 0;
    }
    return;
  case 0x10:
    iVar8 = FUN_0204874c(DAT_0221e40a);
    if (iVar8 == 1) {
      DAT_0221bc9c = 1;
      FUN_021c3818();
      FUN_021c3834(0);
      FUN_021c5674();
      if (DAT_0221bc9c == 0) {
        DAT_0221bb70 = 0;
      }
      return;
    }
    if (DAT_0221bca4 < 4) {
      FUN_021c35b8(0,0x5052,0xffff65ec);
      FUN_021c35d0(0,0x26b8,0xa000);
      FUN_021c3834(0xf000);
    }
    else {
      FUN_021c35b8(0,0x5052,0x9a14);
      FUN_021c35d0(0,0x26b8,0xffff6000);
      FUN_021c3834(0xffff1000);
    }
    uVar9 = (uint)DAT_0221e402;
    if ((DAT_0221bca4 & 4) == uVar9) {
      uVar9 = (uint)DAT_0221e403;
      bVar1 = DAT_0221e405;
    }
    else {
      bVar1 = DAT_0221e404;
    }
    uVar5 = uVar9 + bVar1;
    for (; uVar9 < (uVar5 & 0xff); uVar9 = uVar9 + 1 & 0xff) {
      if ((&DAT_0221d4ba)[uVar9 * 0x1f8] == 0x00) {
        FUN_021c72e8(uVar9,0);
      }
    }
    FUN_021c3818();
    FUN_021c3834(0);
    FUN_021c3620();
    return;
  case 0x11:
    DAT_0221bc9c = 1;
    FUN_021c3818();
    FUN_021c3834(0);
    FUN_021c5f58();
    if (DAT_0221bc9c == 0) {
      DAT_0221bb70 = 0;
    }
    return;
  case 0x12:
    DAT_0221bc9c = 1;
    FUN_021c3818();
    FUN_021c3834(0);
    DAT_0221bca0 = 0;
    FUN_021c60ec();
    if (DAT_0221bc9c == 0) {
      DAT_0221bb70 = 0;
    }
    return;
  default:
    DAT_0221bb70 = 0;
  }
  return;
}
