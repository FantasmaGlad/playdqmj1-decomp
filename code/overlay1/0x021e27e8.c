#pragma pseudocode raw

void FUN_021e27e8(int param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  undefined4 uVar1;
  int extraout_r1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined1 local_18 [8];
  undefined4 uStack_10;
  
  iVar4 = 0;
  puVar3 = &DAT_0221d438;
  iVar2 = 0;
  uStack_10 = param_4;
  do {
    if ((puVar3[0x82] == 0x00) && (iVar2 != param_1)) {
      local_18[iVar4] = (char)iVar2;
      iVar4 = iVar4 + 1;
    }
    iVar2 = iVar2 + 1;
    puVar3 = puVar3 + 0x1f8;
  } while (iVar2 < 8);
  uVar1 = FUN_02035830();
  FUN_020275f4(uVar1,iVar4);
  (&DAT_0221d5d8)[param_1 * 0x1f8] = local_18[extraout_r1];
  return;
}
