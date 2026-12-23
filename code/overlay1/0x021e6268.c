#pragma pseudocode raw

void FUN_021e6268(uint param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  byte bVar2;
  byte bVar1;
  undefined2 uVar3;
  uint uVar4;
  undefined1 *puVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  int iVar9;
  byte local_40 [8];
  undefined2 local_38 [8];
  undefined4 uStack_28;
  
  uStack_28 = param_4;
  iVar6 = 0;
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
  if (uVar4 < (uint)bVar2 + (uint)bVar1) {
    puVar5 = &DAT_0221d438 + uVar4 * 0x1f8;
    do {
      if (((puVar5[0x82] == 0x00) && (((byte)puVar5[0x1ea] & 0x1f) >> 4 == 0))
         && (*(ushort *)(puVar5 + 0x9a) < *(ushort *)(puVar5 + 0x9c))) {
        local_40[iVar6] = (byte)uVar4;
        iVar6 = iVar6 + 1;
      }
      uVar4 = uVar4 + 1;
      puVar5 = puVar5 + 0x1f8;
    } while ((int)uVar4 < (int)((uint)bVar2 + (uint)bVar1));
  }
  if (iVar6 < 1) {
    local_40[iVar6] = (byte)param_1;
    iVar6 = iVar6 + 1;
  }
  if (0 < iVar6) {
    pbVar7 = local_40;
    iVar8 = 0;
    do {
      uVar3 = FUN_020273e8((uint)*(ushort *)
                                  (&DAT_0221d4d2 + (uint)*pbVar7 * 0x1f8) * 2000
                           ,*(undefined2 *)
                             (&DAT_0221d4d4 + (uint)*pbVar7 * 0x1f8));
      iVar9 = iVar8 + 1;
      local_38[iVar8] = uVar3;
      pbVar7 = pbVar7 + 1;
      iVar8 = iVar9;
    } while (iVar9 < iVar6);
  }
  FUN_022037f0(local_40,local_38,iVar6);
  (&DAT_0221d5d8)[param_1 * 0x1f8] = local_40[0];
  return;
}
