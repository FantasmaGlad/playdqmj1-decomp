#pragma pseudocode raw

void FUN_021bc7ac(int param_1)

{
  int iVar1;
  int iVar2;
  uint local_6c;
  undefined1 auStack_68 [36];
  undefined4 local_44;
  int local_40;
  undefined4 local_3c;
  int local_38;
  int local_34;
  int local_30;
  undefined4 local_2c;
  int local_28;
  undefined4 uStack_24;
  int local_20;
  int local_1c;
  int local_18;
  
  iVar1 = FUN_02054498();
  if (iVar1 == -1) {
    FUN_02054558(&DAT_02208b30);
    local_44 = 0;
    local_40 = FUN_02054524();
    local_3c = 0;
    FUN_02040a8c(&DAT_02208ac0,&local_44);
    iVar1 = FUN_02054534();
    if (iVar1 == 0) {
      iVar1 = 0xb4000;
    }
    else {
      iVar1 = 0;
    }
    FUN_021abc1c(local_40 + iVar1);
  }
  else if (iVar1 == -2) {
    iVar1 = FUN_021aede4(4,&local_38,&local_44);
    if (iVar1 != 0) {
      FUN_021bc730(&local_38,local_40 + 0xb4000,0x800);
      DAT_02208b30 = local_38;
      DAT_02208b34 = local_34;
      DAT_02208b38 = local_30;
      DAT_02208b4c = local_40;
      FUN_020482b8(&local_38,&local_44);
    }
  }
  else {
    iVar2 = FUN_02054470();
    FUN_021aeeb4(iVar1,iVar2 != 2,&local_38,&local_44,&local_6c);
    if (param_1 == 0) {
      if (iVar2 != 2) {
        local_40 = local_40 + 0xb4000;
      }
      local_18 = ((local_6c & 0xfffffff) >> 0x1b) +
                 (int)(local_6c << 4) / 10 + ((int)(local_6c << 4) >> 0x1f);
      local_20 = 0;
      local_1c = 0;
      FUN_0203e9b0(auStack_68,local_40);
      FUN_02000ff0(&local_20,auStack_68,&local_20);
      local_20 = local_20 + local_38;
      local_1c = local_1c + local_34;
      local_18 = local_18 + local_30;
      DAT_02208b30 = local_20;
      DAT_02208b34 = local_1c;
      DAT_02208b38 = local_18;
      FUN_02040a8c(&DAT_02208ac0,&local_44);
      FUN_021abc1c(local_40 + 0xb4000);
    }
    else if (param_1 == 1) {
      local_2c = local_44;
      uStack_24 = local_3c;
      local_28 = local_40 + 0xb4000;
      local_1c = (int)(local_6c * 0xc) / 10 + local_34;
      DAT_02208b30 = local_38;
      local_20 = local_38;
      local_18 = local_30;
      DAT_02208b38 = local_30;
      DAT_02208b34 = local_1c;
      local_28 = FUN_0203ea68();
      FUN_02040a8c(&DAT_02208ac0,&local_2c);
    }
    else {
      local_2c = local_44;
      uStack_24 = local_3c;
      local_28 = local_40 + 0xb4000;
      local_1c = (int)(local_6c * -0xc) / 10 + local_34;
      DAT_02208b30 = local_38;
      local_20 = local_38;
      local_18 = local_30;
      DAT_02208b38 = local_30;
      DAT_02208b34 = local_1c;
      local_28 = FUN_0203ea68();
      FUN_02040a8c(&DAT_02208ac0,&local_2c);
    }
  }
  DAT_02208c6c = 0;
  iVar1 = FUN_021b1428(&DAT_02208b30,&DAT_02208c6c,&local_20);
  if (iVar1 != 0) {
    FUN_021b2dfc(&DAT_02208c6c,&local_20);
    DAT_02208b30 = local_20;
    DAT_02208b34 = local_1c;
    DAT_02208b38 = local_18;
  }
  DAT_02208cd0 = DAT_02208b30;
  DAT_02208cd4 = DAT_02208b34;
  DAT_02208cd8 = DAT_02208b38;
  return;
}
