#pragma pseudocode raw

void FUN_021e69dc(uint param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  byte bVar2;
  byte bVar1;
  undefined4 uVar3;
  uint uVar4;
  int extraout_r1;
  int iVar5;
  undefined1 *puVar6;
  undefined1 local_18 [8];
  undefined4 uStack_10;
  
  iVar5 = 0;
  if ((param_1 & 4) == (uint)DAT_0221e402) {
    bVar1 = DAT_0221e404;
    bVar2 = DAT_0221e402;
  }
  else {
    bVar1 = DAT_0221e405;
    bVar2 = DAT_0221e403;
  }
  uVar4 = (uint)DAT_0221e402;
  if ((param_1 & 4) != uVar4) {
    uVar4 = (uint)DAT_0221e403;
  }
  uStack_10 = param_4;
  if (uVar4 < (uint)bVar2 + (uint)bVar1) {
    puVar6 = &DAT_0221d438 + uVar4 * 0x1f8;
    do {
      if ((puVar6[0x82] == 0x00) &&
         ((((byte)puVar6[0x1dd] & 0x3f) >> 5 != 0 ||
          (((byte)puVar6[0x1dd] & 0x7f) >> 6 != 0)))) {
        local_18[iVar5] = (char)uVar4;
        iVar5 = iVar5 + 1;
      }
      uVar4 = uVar4 + 1;
      puVar6 = puVar6 + 0x1f8;
    } while ((int)uVar4 < (int)((uint)bVar2 + (uint)bVar1));
  }
  if (iVar5 < 1) {
    local_18[iVar5] = (char)param_1;
    iVar5 = iVar5 + 1;
  }
  uVar3 = FUN_02035830();
  FUN_020275f4(uVar3,iVar5);
  (&DAT_0221d5d8)[param_1 * 0x1f8] = local_18[extraout_r1];
  return;
}
