#pragma pseudocode raw

void FUN_021e6394(uint param_1)

{
  bool bVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  int iVar9;
  undefined1 *puVar10;
  uint uVar11;
  byte local_3c [8];
  undefined2 local_34 [8];
  
  uVar6 = param_1 & 4;
  uVar3 = param_1;
  if (uVar6 == DAT_0221e402) {
    uVar3 = (uint)DAT_0221e404;
  }
  uVar11 = (uint)DAT_0221e402;
  uVar5 = uVar11;
  if (uVar6 != DAT_0221e402) {
    uVar5 = (uint)DAT_0221e403;
    uVar3 = (uint)DAT_0221e405;
  }
  if (uVar6 != uVar11) {
    uVar11 = (uint)DAT_0221e403;
  }
  iVar9 = 0;
  if ((int)uVar11 < (int)(uVar5 + uVar3)) {
    puVar10 = &DAT_0221d438 + uVar11 * 0x1f8;
    do {
      if ((((puVar10[0x82] == 0x00) && (((byte)puVar10[0x1e9] & 0x1f) >> 4 == 0)
           ) && (((byte)puVar10[0x1ea] & 0x1f) >> 4 == 0)) &&
         ((((byte)puVar10[0x1de] & 0x1f) >> 4 == 0 &&
          (*(ushort *)(puVar10 + 0x9a) < *(ushort *)(puVar10 + 0x9c))))) {
        bVar1 = false;
        iVar8 = 0;
        do {
          iVar4 = FUN_02035edc(puVar10[iVar8 + 0x1ae],uVar11 & 0xff);
          iVar8 = iVar8 + 1;
          if (iVar4 != 0) {
            bVar1 = true;
          }
        } while (iVar8 < 0x21);
        if (bVar1) {
          local_3c[iVar9] = (byte)uVar11;
          iVar9 = iVar9 + 1;
        }
      }
      uVar11 = uVar11 + 1;
      puVar10 = puVar10 + 0x1f8;
    } while ((int)uVar11 < (int)(uVar5 + uVar3));
  }
  if (iVar9 < 1) {
    local_3c[iVar9] = (byte)param_1;
    iVar9 = iVar9 + 1;
  }
  if (0 < iVar9) {
    pbVar7 = local_3c;
    iVar8 = 0;
    do {
      uVar2 = FUN_020273e8((uint)*(ushort *)
                                  (&DAT_0221d4d2 + (uint)*pbVar7 * 0x1f8) * 2000
                           ,*(undefined2 *)
                             (&DAT_0221d4d4 + (uint)*pbVar7 * 0x1f8));
      iVar4 = iVar8 + 1;
      local_34[iVar8] = uVar2;
      pbVar7 = pbVar7 + 1;
      iVar8 = iVar4;
    } while (iVar4 < iVar9);
  }
  FUN_022037f0(local_3c,local_34,iVar9);
  (&DAT_0221d5d8)[param_1 * 0x1f8] = local_3c[0];
  return;
}
