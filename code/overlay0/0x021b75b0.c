#pragma pseudocode raw

undefined4 FUN_021b75b0(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined1 local_24 [2];
  short local_22;
  short local_20;
  short local_1e;
  undefined1 auStack_1c [16];
  
  uVar5 = 0;
  if (DAT_02201790 == 0) {
    FUN_020425cc(199);
    DAT_02201790 = DAT_02201790 + 1;
  }
  if (DAT_02201790 < 0x1e) {
    DAT_02201790 = DAT_02201790 + 1;
  }
  if (DAT_02201790 == 0x1e) {
    FUN_0204835c();
    uVar4 = 0;
    DAT_0208d4f8 = 0;
    DAT_0208d4f4 = 0;
    FUN_0218ed7c(0xffffffff);
    iVar1 = FUN_021bb23c();
    local_1e = 0;
    FUN_021bb248();
    uVar5 = FUN_021b54c8();
    iVar2 = FUN_021b9140();
    if (3 < iVar2) {
      uVar4 = 1;
    }
    if (iVar2 < 4) {
      uVar4 = 0;
    }
    uVar3 = *(uint *)(*(int *)(iVar1 + 0x1b8) + 0x40);
    uVar5 = FUN_021ad1dc(uVar5,uVar4 & 0xff,(uVar3 & 0xff) >> 4,uVar3 & 0xf,
                         auStack_1c);
    iVar1 = FUN_021ad4ec(uVar5,&local_1e,&local_20,&local_22,local_24);
    if (iVar1 == 2) {
      local_1e = local_20;
    }
    else if (iVar1 == 3) {
      uVar4 = FUN_0203e650();
      if ((uVar4 & 1) == 0) {
        local_1e = local_20;
      }
      else {
        local_1e = local_22;
      }
    }
    else {
      local_1e = FUN_021ad664(uVar5);
    }
    if (local_1e == 0) {
      local_1e = 0x50;
    }
    FUN_0205438c(iVar1,local_1e,local_20,local_22,0,local_24[0],0,auStack_1c,0);
    FUN_020543e8(0,0,0);
    FUN_021b90e8(0);
    FUN_021b932c(0);
    FUN_021b90d0(0xb);
    DAT_02201790 = 0;
    uVar5 = 1;
  }
  return uVar5;
}
