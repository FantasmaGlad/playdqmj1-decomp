#pragma pseudocode raw

undefined4 FUN_02051d40(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_0204b6c0();
  iVar1 = FUN_020558a0();
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = FUN_0204b108(iVar1);
  if (*(char *)(iVar1 + 4) != 0x01) {
    return 0;
  }
  iVar1 = FUN_02050e94(1);
  if (iVar1 == 0) {
    return 0;
  }
  DAT_0216e3d0 = DAT_0216e3d0 + 1 & 3;
  if (DAT_0216e3d0 == 0) {
    DAT_0216e3d0 = 1;
  }
  FUN_02054dc0(0x39);
  FUN_0204e804();
  FUN_02052b94(0x13,0xa8,DAT_0216e3d0 + 0x46);
  uVar2 = FUN_0204b87c();
  FUN_0205ec3c(uVar2,DAT_0216e3d0 + 3,param_2,param_1 + 1);
  FUN_02050a90();
  return 1;
}
