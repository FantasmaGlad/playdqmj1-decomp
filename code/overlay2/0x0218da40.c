#pragma pseudocode raw

bool FUN_0218da40(void)

{
  int iVar1;
  int iVar2;
  undefined4 in_r3;
  undefined4 local_28 [4];
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  uStack_10 = in_r3;
  iVar1 = FUN_0204177c(0x40000,0x20);
  if (iVar1 == 0) {
    return false;
  }
  local_28[0] = DAT_021ee314;
  local_28[1] = DAT_021ee318;
  local_28[2] = DAT_021ee31c;
  local_28[3] = DAT_021ee320;
  local_18 = DAT_021ee324;
  uStack_14 = DAT_021ee328;
  FUN_02008598();
  iVar2 = FUN_0203dce0();
  iVar2 = FUN_021ebf20(iVar1,local_28[iVar2],0);
  FUN_02041824(iVar1);
  FUN_020085d8();
  return iVar2 == 0;
}
