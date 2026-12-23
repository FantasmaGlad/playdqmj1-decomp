#pragma pseudocode raw

int FUN_021cd184(undefined4 param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int extraout_r1;
  uint uVar6;
  int iVar7;
  
  iVar7 = 5;
  iVar2 = FUN_020394c4();
  uVar6 = (uint)*(byte *)(iVar2 + 5);
  if (uVar6 == 0xff) {
    uVar6 = 999;
  }
  iVar2 = FUN_020394c4(param_1);
  uVar3 = (uint)*(byte *)(iVar2 + 6);
  if (uVar3 == 0xff) {
    uVar3 = 999;
  }
  if (uVar3 - uVar6 == 0) {
    iVar2 = 0;
  }
  else {
    uVar4 = FUN_0203e650();
    FUN_020275f4(uVar4,uVar3 - uVar6);
    iVar2 = extraout_r1;
  }
  if ((-1 < param_2) && (iVar5 = FUN_0203b95c(param_2), iVar5 != 0)) {
    uVar1 = *(ushort *)(iVar5 + 0x84);
    uVar6 = (uint)uVar1 + uVar6 + iVar2;
    if ((int)(uint)*(ushort *)(iVar5 + 0x86) <= (int)uVar6) {
      uVar6 = (uint)*(ushort *)(iVar5 + 0x86);
    }
    *(short *)(iVar5 + 0x84) = (short)uVar6;
    if ((uint)uVar1 < (uint)*(ushort *)(iVar5 + 0x84)) {
      iVar7 = 0;
    }
    else {
      iVar7 = 5;
    }
  }
  if (iVar7 == 0) {
    uVar4 = 0x4d;
  }
  else {
    uVar4 = 0x3a;
  }
  FUN_02054dc0(uVar4);
  return iVar7;
}
