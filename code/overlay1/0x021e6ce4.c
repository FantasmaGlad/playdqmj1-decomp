#pragma pseudocode raw

void FUN_021e6ce4(uint param_1)

{
  bool bVar1;
  short sVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  int extraout_r1;
  int iVar6;
  uint uVar7;
  undefined1 uVar8;
  uint uVar9;
  uint unaff_r7;
  uint uVar10;
  undefined1 *puVar11;
  uint uVar12;
  undefined1 *local_34;
  int local_2c;
  
  puVar3 = (undefined1 *)(param_1 & 4);
  if (puVar3 == (undefined1 *)(uint)DAT_0221e402) {
    local_34 = (undefined1 *)((uint)DAT_0221e402 + (uint)DAT_0221e404);
  }
  else {
    local_34 = (undefined1 *)((uint)DAT_0221e403 + (uint)DAT_0221e405);
  }
  uVar7 = 9999;
  puVar11 = (undefined1 *)(uint)DAT_0221e402;
  local_2c = 0;
  puVar4 = puVar3;
  if (puVar3 != puVar11) {
    puVar4 = &DAT_0221e400;
  }
  uVar9 = 0xff;
  if (puVar3 != puVar11) {
    puVar11 = (undefined1 *)(uint)(byte)puVar4[3];
  }
  if (puVar11 < local_34) {
    puVar4 = &DAT_0221d438 + (int)puVar11 * 0x1f8;
    uVar12 = uVar7;
    do {
      bVar1 = false;
      if (puVar4[0x82] == 0x00) {
        local_2c = local_2c + 1;
        if ((((byte)puVar4[0x1ea] & 0x1f) >> 4 == 0) &&
           ((((byte)puVar4[0x1dd] & 0x3f) >> 5 != 0 ||
            (((byte)puVar4[0x1dd] & 0x7f) >> 6 != 0)))) {
          uVar10 = (uint)*(ushort *)(puVar4 + 0x96);
          sVar2 = FUN_020273e8(uVar10 * 100,*(undefined2 *)(puVar4 + 0x98));
          unaff_r7 = (uint)sVar2;
          bVar1 = uVar12 != uVar10 && (int)uVar10 <= (int)uVar12 ||
                  uVar9 == 0xff;
          if (((int)uVar12 <= (int)uVar10) && (uVar12 == uVar10)) {
            if ((((byte)(&DAT_0221d615)[uVar9 * 0x1f8] & 0x3f) >> 5 == 0) &&
               (((byte)puVar4[0x1dd] & 0x7f) >> 6 == 0)) {
              bVar1 = uVar7 != unaff_r7 && (int)unaff_r7 <= (int)uVar7 || bVar1;
              if ((((int)uVar7 <= (int)unaff_r7) && (uVar7 == unaff_r7)) &&
                 (uVar10 = FUN_02035830(), (uVar10 & 1) != 0)) {
                bVar1 = true;
              }
            }
            else {
              bVar1 = true;
            }
          }
        }
        if (bVar1) {
          uVar12 = (uint)*(short *)(puVar4 + 0x96);
          uVar9 = (uint)puVar11 & 0xff;
          uVar7 = unaff_r7;
        }
      }
      puVar11 = puVar11 + 1;
      puVar4 = puVar4 + 0x1f8;
    } while ((int)puVar11 < (int)local_34);
  }
  uVar8 = (undefined1)uVar9;
  if (uVar9 == 0xff) {
    uVar5 = FUN_02035830();
    FUN_020275f4(uVar5,local_2c);
    puVar4 = (undefined1 *)(uint)DAT_0221e402;
    if (puVar3 != puVar4) {
      puVar4 = (undefined1 *)(uint)DAT_0221e403;
    }
    if (puVar4 < local_34) {
      puVar3 = &DAT_0221d438 + (int)puVar4 * 0x1f8;
      iVar6 = extraout_r1;
      do {
        if ((puVar3[0x82] == 0x00) && (iVar6 = iVar6 + -1, iVar6 < 1)) {
          uVar8 = SUB41(puVar4,0);
          break;
        }
        puVar4 = puVar4 + 1;
        puVar3 = puVar3 + 0x1f8;
      } while ((int)puVar4 < (int)local_34);
    }
  }
  (&DAT_0221d5d8)[param_1 * 0x1f8] = uVar8;
  return;
}
