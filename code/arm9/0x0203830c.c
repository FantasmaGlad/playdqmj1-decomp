#pragma pseudocode raw

void FUN_0203830c(undefined1 *param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  uint uVar1;
  
  uVar1 = *(uint *)(&DAT_0208ab8c + (short)(char)param_1[1] * 0x70);
  if ((uVar1 & 2) != 0) {
    if (**(int **)(param_1 + 0x70) <
        (int)((uint)*(ushort *)((*(int **)(param_1 + 0x70))[2] + 4) * 0x1000 +
             -1)) {
      FUN_020391d8(param_1 + 0x10,0x1000,param_1[4],param_4,param_4);
    }
    else {
      *param_1 = 2;
    }
  }
  if ((uVar1 & 4) != 0) {
    FUN_02040a50(param_1 + 0x10,0x1000,param_1[4]);
  }
  if ((uVar1 & 8) == 0) {
    return;
  }
  FUN_02039224(param_1 + 0x10,0x1000,param_1[4]);
  return;
}
