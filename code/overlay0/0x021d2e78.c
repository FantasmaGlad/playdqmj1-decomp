#pragma pseudocode raw

int FUN_021d2e78(undefined4 param_1)

{
  ushort uVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int extraout_r1;
  
  iVar3 = FUN_02048864();
  iVar4 = FUN_0204888c(param_1);
  iVar5 = FUN_020488b4(param_1);
  iVar6 = FUN_0203b95c((int)DAT_022102ac);
  iVar7 = FUN_02048814(param_1);
  iVar8 = FUN_0204883c(param_1);
  if (iVar7 == 0 && iVar8 == 0) {
    return -1;
  }
  uVar1 = *(ushort *)(iVar6 + 0x8e);
  if (iVar3 <= (int)(uint)uVar1) {
    if (iVar4 < (int)(uint)uVar1) {
      iVar7 = iVar8;
    }
    else {
      sVar2 = FUN_020273e8((short)(uVar1 - (short)iVar3) * 100,iVar4 - iVar3);
      iVar7 = (iVar7 + ((int)sVar2 * (iVar8 - iVar7)) / 100) * 0x10000 >> 0x10;
    }
  }
  if (iVar5 + 1 == 0) {
    iVar3 = 0;
  }
  else {
    uVar9 = FUN_0203e650();
    FUN_020275f4(uVar9,iVar5 + 1);
    iVar3 = extraout_r1;
  }
  return (iVar7 + iVar3) * 0x10000 >> 0x10;
}
