#pragma pseudocode raw

void FUN_021f4624(uint param_1)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int extraout_r1;
  byte bVar8;
  int unaff_r6;
  undefined1 *puVar9;
  undefined1 *puVar10;
  uint uVar11;
  int iVar12;
  uint local_44;
  uint local_38;
  int local_34;
  
  uVar3 = param_1 & 4;
  if (uVar3 == DAT_0221e402) {
    local_44 = (uint)DAT_0221e403 + (uint)DAT_0221e405;
  }
  else {
    local_44 = (uint)DAT_0221e402 + (uint)DAT_0221e404;
  }
  iVar7 = param_1 * 0x1f8;
  local_34 = 0;
  iVar12 = 0;
  bVar8 = 99;
  local_38 = 0xff;
  iVar4 = FUN_020488dc((&DAT_0221d5d7)[iVar7]);
  uVar11 = (uint)DAT_0221e402;
  if (uVar3 == uVar11) {
    uVar11 = (uint)DAT_0221e403;
  }
  if (uVar11 < local_44) {
    puVar10 = &DAT_0221d438 + uVar11 * 0x1f8 + iVar4;
    puVar9 = &DAT_0221d438 + uVar11 * 0x1f8;
    do {
      bVar2 = false;
      if (puVar9[0x82] == 0x00) {
        if ((((byte)puVar9[0x1ea] & 0x1f) >> 4 == 0) &&
           (((byte)puVar9[0x1eb] & 0x3f) >> 5 == 0)) {
          uVar5 = FUN_020489b4((&DAT_0221d5d7)[iVar7]);
          if ((uVar5 & 1) == 0) {
            iVar4 = FUN_021884ac(param_1,uVar11 & 0xff,(&DAT_0221d5d7)[iVar7]);
          }
          else {
            iVar4 = FUN_02187984(param_1,uVar11 & 0xff,(&DAT_0221d5d7)[iVar7]);
          }
          unaff_r6 = (int)(((uint)*(ushort *)(puVar9 + 0x96) - iVar4) * 0x10000)
                     >> 0x10;
          if (unaff_r6 < 1) {
            unaff_r6 = 0;
          }
          bVar1 = puVar10[99];
          local_34 = local_34 + 1;
          bVar2 = bVar1 <= bVar8 && bVar8 != bVar1 || local_38 == 0xff;
          if ((bVar8 <= bVar1) && (bVar8 == bVar1)) {
            bVar2 = iVar12 < unaff_r6 || bVar2;
            if ((unaff_r6 <= iVar12) &&
               ((iVar12 == unaff_r6 &&
                (uVar5 = FUN_02035830(), (uVar5 & 1) != 0)))) {
              bVar2 = true;
            }
          }
        }
        if (bVar2) {
          local_38 = uVar11 & 0xff;
          bVar8 = puVar10[99];
          iVar12 = unaff_r6;
        }
      }
      uVar11 = uVar11 + 1;
      puVar9 = puVar9 + 0x1f8;
      puVar10 = puVar10 + 0x1f8;
    } while ((int)uVar11 < (int)local_44);
  }
  if (local_38 == 0xff) {
    uVar6 = FUN_02035830();
    FUN_020275f4(uVar6,local_34);
    uVar11 = (uint)DAT_0221e402;
    if (uVar3 == uVar11) {
      uVar11 = (uint)DAT_0221e403;
    }
    if (uVar11 < local_44) {
      puVar9 = &DAT_0221d438 + uVar11 * 0x1f8;
      iVar12 = extraout_r1;
      do {
        if ((puVar9[0x82] == 0x00) && (iVar12 = iVar12 + -1, iVar12 < 1)) {
          local_38._0_1_ = (undefined1)uVar11;
          break;
        }
        uVar11 = uVar11 + 1;
        puVar9 = puVar9 + 0x1f8;
      } while ((int)uVar11 < (int)local_44);
    }
  }
  (&DAT_0221d5d8)[iVar7] = (undefined1)local_38;
  return;
}
