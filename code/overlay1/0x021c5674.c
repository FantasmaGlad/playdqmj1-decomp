#pragma pseudocode raw

void FUN_021c5674(undefined4 param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = DAT_0221bca0;
  if (DAT_0221bc9c == 0) {
    return;
  }
  if (DAT_0221bca4 < 4) {
    uVar4 = 0xa000;
    if (DAT_0221bca0 < 0x3800) {
      iVar1 = FUN_02001ec0(DAT_0221bca0,0x5000,param_3,param_4,param_4);
      iVar1 = -0x4800 - iVar1;
    }
    else if (DAT_0221bca0 < 0x4800) {
      iVar2 = FUN_02001ec0(0x3800,0x5000,param_3,param_4,param_4);
      iVar1 = FUN_02001ec0(iVar1 + -0x3800,0xa000);
      iVar1 = (-0x4800 - iVar2) - iVar1;
    }
    else {
      iVar2 = FUN_02001ec0(0x3800,0x5000,param_3,param_4,param_4);
      iVar3 = FUN_02001ec0(0x1000,0xa000);
      iVar1 = FUN_02001ec0(iVar1 + -0x4800,0x14000);
      iVar1 = ((-0x4800 - iVar2) - iVar3) - iVar1;
    }
    if (iVar1 < -0x9a14) {
      iVar1 = -0x9a14;
    }
  }
  else {
    uVar4 = 0xffff6000;
    if (DAT_0221bca0 < 0x3800) {
      iVar1 = FUN_02001ec0(DAT_0221bca0,0x5000,param_3,param_4,param_4);
      iVar1 = iVar1 + 0x4800;
    }
    else if (DAT_0221bca0 < 0x4800) {
      iVar2 = FUN_02001ec0(0x3800,0x5000,param_3,param_4,param_4);
      iVar1 = FUN_02001ec0(iVar1 + -0x3800,0xa000);
      iVar1 = iVar2 + 0x4800 + iVar1;
    }
    else {
      iVar2 = FUN_02001ec0(0x3800,0x5000,param_3,param_4,param_4);
      iVar3 = FUN_02001ec0(0x1000,0xa000);
      iVar1 = FUN_02001ec0(iVar1 + -0x4800,0x14000);
      iVar1 = iVar2 + 0x4800 + iVar3 + iVar1;
    }
    if (0x9a14 < iVar1) {
      iVar1 = 0x9a14;
    }
  }
  FUN_021c35b8(0,0x5052,iVar1);
  FUN_021c35d0(0,0x26b8,uVar4);
  FUN_021c3818();
  FUN_021c3834(0);
  FUN_021c3620();
  DAT_0221bca0 = DAT_0221bca0 + 0x1000;
  return;
}
