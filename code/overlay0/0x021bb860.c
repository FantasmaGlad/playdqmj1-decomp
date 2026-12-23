#pragma pseudocode raw

undefined4 FUN_021bb860(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_34 [2];
  undefined2 local_32;
  undefined2 local_30;
  undefined2 local_2e;
  undefined4 local_2c;
  undefined1 auStack_28 [12];
  undefined1 auStack_1c [16];
  
  uVar3 = 0;
  local_2e = 0;
  local_30 = 0;
  local_32 = 0;
  if (DAT_02208cf9 == 0x00) {
    uVar1 = FUN_021bb248(0);
    iVar2 = FUN_021aabfc(uVar1,auStack_28,&local_2c);
    if (-1 < iVar2) {
      local_2e = (undefined2)iVar2;
      uVar3 = FUN_021b54c8(uVar1);
      iVar2 = FUN_021b9140();
      uVar3 = FUN_021ad1dc(uVar3,3 < iVar2,
                           (*(uint *)(DAT_02208c78 + 0x40) & 0xff) >> 4,
                           *(uint *)(DAT_02208c78 + 0x40) & 0xf,auStack_1c);
      uVar3 = FUN_021ad4ec(uVar3,&local_2e,&local_30,&local_32,local_34);
      uVar1 = FUN_021bb800(auStack_28,local_2c);
      FUN_0205438c(uVar3,local_2e,local_30,local_32,0,local_34[0],uVar1,
                   auStack_1c,0);
      FUN_020543e8(0,0,0);
      FUN_021b90e8(0);
      FUN_021b932c(0);
      FUN_021b90d0(0xb);
      uVar3 = 1;
    }
  }
  return uVar3;
}
