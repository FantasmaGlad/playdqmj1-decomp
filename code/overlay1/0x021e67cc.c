#pragma pseudocode raw

void FUN_021e67cc(uint param_1,uint param_2,undefined4 param_3,
                 undefined4 param_4)

{
  char *pcVar1;
  uint uVar2;
  undefined4 uVar3;
  int extraout_r1;
  undefined1 *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  undefined1 local_18 [8];
  undefined4 uStack_10;
  
  uVar2 = (uint)DAT_0221e402;
  uVar5 = param_1 & 4;
  uVar7 = (uint)DAT_0221e402;
  bVar8 = uVar5 == uVar2;
  if (bVar8) {
    param_2 = (uint)DAT_0221e402;
    uVar2 = (uint)DAT_0221e404;
  }
  iVar6 = 0;
  if (!bVar8) {
    param_2 = (uint)DAT_0221e403;
    uVar2 = (uint)DAT_0221e405;
  }
  if (uVar5 != uVar7) {
    uVar7 = (uint)DAT_0221e403;
  }
  uStack_10 = param_4;
  if ((int)uVar7 < (int)(param_2 + uVar2)) {
    puVar4 = &DAT_0221d438 + uVar7 * 0x1f8;
    do {
      pcVar1 = puVar4 + 0x82;
      puVar4 = puVar4 + 0x1f8;
      if (*pcVar1 == 0x01) {
        local_18[iVar6] = (char)uVar7;
        iVar6 = iVar6 + 1;
      }
      uVar7 = uVar7 + 1;
    } while ((int)uVar7 < (int)(param_2 + uVar2));
  }
  if (iVar6 < 1) {
    local_18[iVar6] = (char)param_1;
    iVar6 = iVar6 + 1;
  }
  uVar3 = FUN_02035830();
  FUN_020275f4(uVar3,iVar6);
  (&DAT_0221d5d8)[param_1 * 0x1f8] = local_18[extraout_r1];
  return;
}
