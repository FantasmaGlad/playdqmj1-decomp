#pragma pseudocode raw

int FUN_021ccfd0(undefined4 param_1,int param_2,uint param_3)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int extraout_r1;
  uint uVar7;
  uint uVar8;
  int iVar9;
  
  iVar9 = 5;
  iVar2 = FUN_020394c4();
  uVar8 = (uint)*(byte *)(iVar2 + 5);
  if (uVar8 == 0xff) {
    uVar8 = 999;
  }
  iVar2 = FUN_020394c4(param_1);
  uVar3 = (uint)*(byte *)(iVar2 + 6);
  if (uVar3 == 0xff) {
    uVar3 = 999;
  }
  if (uVar3 - uVar8 == 0) {
    iVar2 = 0;
  }
  else {
    uVar4 = FUN_0203e650();
    FUN_020275f4(uVar4,uVar3 - uVar8);
    iVar2 = extraout_r1;
  }
  if (param_2 < 0) {
    iVar9 = 0;
    uVar3 = (uint)DAT_02099f30;
    iVar5 = 0;
    if (uVar3 != 0) {
      do {
        iVar6 = FUN_0203b95c(iVar5);
        if (iVar6 != 0) {
          param_3 = (uint)*(ushort *)(iVar6 + 0x80);
        }
        if (iVar6 != 0 && param_3 != 0) {
          uVar7 = param_3 + uVar8 + iVar2;
          if ((int)(uint)*(ushort *)(iVar6 + 0x82) <= (int)uVar7) {
            uVar7 = (uint)*(ushort *)(iVar6 + 0x82);
          }
          *(short *)(iVar6 + 0x80) = (short)uVar7;
          if (param_3 < *(ushort *)(iVar6 + 0x80)) {
            iVar9 = iVar9 + 1;
            param_2 = iVar5;
          }
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < (int)uVar3);
    }
    if (iVar9 == 0) {
      iVar9 = 5;
    }
    else if (iVar9 == 1) {
      iVar9 = 0;
    }
    else {
      iVar9 = 4;
    }
    if (iVar9 == 0) {
      DAT_0220f4cd = (undefined1)param_2;
    }
  }
  else {
    iVar5 = FUN_0203b95c(param_2);
    if (iVar5 != 0) {
      uVar1 = *(ushort *)(iVar5 + 0x80);
      uVar8 = (uint)uVar1 + uVar8 + iVar2;
      if ((int)(uint)*(ushort *)(iVar5 + 0x82) <= (int)uVar8) {
        uVar8 = (uint)*(ushort *)(iVar5 + 0x82);
      }
      *(short *)(iVar5 + 0x80) = (short)uVar8;
      if ((uint)uVar1 < (uint)*(ushort *)(iVar5 + 0x80)) {
        iVar9 = 0;
      }
      else {
        iVar9 = 5;
      }
    }
  }
  if (iVar9 == 5) {
    uVar4 = 0x3a;
  }
  else {
    uVar4 = 0x4c;
  }
  FUN_02054dc0(uVar4);
  return iVar9;
}
