#pragma pseudocode raw

void FUN_021e2860(int param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  undefined4 uVar1;
  int extraout_r1;
  int iVar2;
  uint uVar3;
  undefined1 local_18 [8];
  undefined4 uStack_10;
  
  iVar2 = 0;
  uVar3 = 0;
  uStack_10 = param_4;
  do {
    if ((&DAT_0221d4ba)[uVar3 * 0x1f8] == 0x00) {
      local_18[iVar2] = (char)uVar3;
      iVar2 = iVar2 + 1;
      uVar3 = uVar3 + 3 & 4;
    }
    uVar3 = uVar3 + 1;
  } while ((int)uVar3 < 8);
  uVar1 = FUN_02035830();
  FUN_020275f4(uVar1,iVar2);
  (&DAT_0221d5d8)[param_1 * 0x1f8] = local_18[extraout_r1];
  return;
}
