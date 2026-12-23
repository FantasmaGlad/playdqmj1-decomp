#pragma pseudocode raw

void FUN_021926f8(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_0203ad74(0);
  iVar1 = FUN_02054650();
  iVar2 = FUN_0203ada8(0x53);
  DAT_021e3198 = 0;
  DAT_021e31b0 = FUN_020416bc(3,0xa1,4);
  DAT_021e31ac = FUN_020416bc(3,0xa1,4);
  FUN_0204b178();
  FUN_02052b94(0x12,0x81,7);
  uVar3 = FUN_0204b118(2);
  FUN_02052700(0x17,uVar3,0x18,0,8,0,7,1,2);
  uVar3 = FUN_0204b118(2);
  FUN_02052700(0x18,uVar3,0x18,0x20,8,0,7,1,2);
  FUN_0204bb50(&DAT_021ddbe0,0,0);
  if (iVar1 == 0) {
    iVar1 = 1;
  }
  DAT_021e31c9 = 0;
  DAT_021e31b4 = 7;
  if (iVar1 == 2) {
    iVar1 = FUN_021b6370();
    if (iVar1 == 0x1b) {
      DAT_021e31c8 = 3;
    }
    else if (iVar1 == 0x40) {
      DAT_021e31c8 = 0;
    }
    else if (iVar2 == 0) {
      DAT_021e31b4 = 0x3c;
      DAT_021e31c8 = 1;
    }
    else {
      DAT_021e31b4 = 0x3d;
      DAT_021e31c8 = 2;
    }
  }
  FUN_02052b94(0x12,0x81,DAT_021e31b4);
  FUN_021941bc();
  DAT_021e31bc = 0;
  return;
}
