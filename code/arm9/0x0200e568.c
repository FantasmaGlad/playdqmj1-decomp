#pragma pseudocode raw

undefined4 FUN_0200e568(void)

{
  undefined4 uVar1;
  undefined4 in_r3;
  undefined1 in_ZR;
  undefined1 in_CY;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 uStack_c;
  
  uStack_c = in_r3;
  FUN_02054990(0x28,&local_18,&local_28);
  FUN_02026620(local_18,0);
  if (!(bool)in_CY || (bool)in_ZR) {
    uVar1 = FUN_02026d5c(0x45800000,local_18);
    FUN_02026f48(uVar1,0x3f000000);
  }
  else {
    uVar1 = FUN_02026d5c(0x45800000,local_18);
    FUN_020260b0(0x3f000000,uVar1);
  }
  local_24 = FUN_02026c58();
  FUN_02026620(local_14,0);
  if (!(bool)in_CY || (bool)in_ZR) {
    uVar1 = FUN_02026d5c(0x45800000,local_14);
    FUN_02026f48(uVar1,0x3f000000);
  }
  else {
    uVar1 = FUN_02026d5c(0x45800000,local_14);
    FUN_020260b0(0x3f000000,uVar1);
  }
  local_20 = FUN_02026c58();
  FUN_02026620(local_10,0);
  if (!(bool)in_CY || (bool)in_ZR) {
    uVar1 = FUN_02026d5c(0x45800000,local_10);
    FUN_02026f48(uVar1,0x3f000000);
  }
  else {
    uVar1 = FUN_02026d5c(0x45800000,local_10);
    FUN_020260b0(0x3f000000,uVar1);
  }
  local_1c = FUN_02026c58();
  FUN_02026620(local_28,0);
  if (!(bool)in_CY || (bool)in_ZR) {
    uVar1 = FUN_02026d5c(0x45800000,local_28);
    FUN_02026f48(uVar1,0x3f000000);
  }
  else {
    uVar1 = FUN_02026d5c(0x45800000,local_28);
    FUN_020260b0(0x3f000000,uVar1);
  }
  uVar1 = FUN_02026c58();
  FUN_020542ac();
  FUN_02054460(0);
  FUN_020544b8(0x28);
  FUN_02054480(0xffffffff);
  FUN_02054544(&local_24);
  FUN_02054508(uVar1,0);
  FUN_0205c198();
  FUN_020396e8(1);
  FUN_0203983c();
  FUN_0203ae30();
  DAT_02099f30 = 0;
  DAT_02099f31 = 0;
  FUN_02038cc0(2);
  return 1;
}
