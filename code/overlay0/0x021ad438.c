#pragma pseudocode raw

int FUN_021ad438(byte *param_1,int param_2)

{
  undefined4 uVar1;
  int extraout_r1;
  int extraout_r1_00;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = ((uint)param_1[1] - (uint)*param_1) + 1;
  if (0 < iVar3) {
    uVar1 = FUN_0203e650();
    FUN_020275f4(uVar1,iVar3);
    iVar3 = extraout_r1;
  }
  if (param_2 <= (int)(iVar3 + (uint)*param_1)) {
    iVar2 = 0;
    iVar3 = 0;
    do {
      iVar4 = iVar3 + 2;
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + (uint)param_1[iVar4];
    } while (iVar3 < 5);
    if (0 < iVar2) {
      iVar4 = 0;
      uVar1 = FUN_0203e650();
      FUN_020275f4(uVar1,iVar2);
      iVar3 = 0;
      do {
        iVar4 = iVar4 + (uint)param_1[iVar3 + 2];
        if (extraout_r1_00 < iVar4) {
          return (int)(char)iVar3;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < 5);
    }
  }
  return -1;
}
