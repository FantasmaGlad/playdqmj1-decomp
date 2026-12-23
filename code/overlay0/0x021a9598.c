#pragma pseudocode raw

bool FUN_021a9598(int param_1)

{
  short sVar1;
  ushort uVar2;
  
  if (*(short *)(param_1 + 0x236) == 0) {
    FUN_021a9540();
    uVar2 = FUN_0203e650();
    *(ushort *)(param_1 + 0x236) = (uVar2 & 0x1f) + 0x3c;
  }
  *(short *)(param_1 + 0x236) = *(short *)(param_1 + 0x236) + -1;
  sVar1 = *(short *)(param_1 + 0x236);
  if (sVar1 < 1) {
    FUN_021a8138(param_1,0,0);
    FUN_02036d54(param_1,0xb4000,0);
    FUN_021a7de4(param_1,1);
  }
  return sVar1 < 1;
}
