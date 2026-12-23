#pragma pseudocode raw

void FUN_02202ddc(uint param_1)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined1 uVar9;
  uint uVar10;
  byte bVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  int unaff_r11;
  uint local_3c;
  uint local_38;
  int local_30;
  
  uVar3 = param_1 & 4;
  if (uVar3 == DAT_0221e402) {
    local_38 = (uint)DAT_0221e403 + (uint)DAT_0221e405;
  }
  else {
    local_38 = (uint)DAT_0221e402 + (uint)DAT_0221e404;
  }
  iVar7 = 0;
  uVar8 = 0;
  uVar10 = 0xff;
  bVar11 = 99;
  iVar4 = FUN_020488dc(0x40);
  local_3c = (uint)DAT_0221e402;
  if (uVar3 == local_3c) {
    local_3c = (uint)DAT_0221e403;
  }
  if (local_3c < local_38) {
    puVar12 = &DAT_0221d438 + local_3c * 0x1f8;
    puVar13 = &DAT_0221d438 + local_3c * 0x1f8 + iVar4;
    do {
      bVar2 = false;
      if (puVar12[0x82] == 0x00) {
        if ((((((byte)puVar12[0x1ea] & 0x1f) >> 4 == 0) &&
             (((byte)puVar12[0x1e1] & 0x1f) >> 4 == 0)) &&
            (*(ushort *)(puVar12 + 0x9a) != 0)) &&
           ((((byte)puVar12[0x1de] & 0x1f) >> 4 == 0 &&
            (bVar1 = puVar13[99], bVar1 < 5)))) {
          uVar6 = (uint)*(ushort *)(puVar12 + 0xa4);
          unaff_r11 = (int)((uVar6 + (uint)*(ushort *)(puVar12 + 0x9a) * 2) *
                           0x10000) >> 0x10;
          bVar2 = bVar1 <= bVar11 && bVar11 != bVar1 || uVar10 == 0xff;
          if ((bVar11 <= bVar1) && (bVar11 == bVar1)) {
            bVar2 = iVar7 < unaff_r11 || bVar2;
            if ((unaff_r11 <= iVar7) && (iVar7 == unaff_r11)) {
              bVar2 = (int)uVar8 < (int)uVar6 || bVar2;
              if (((int)uVar6 <= (int)uVar8) &&
                 ((uVar8 == uVar6 && (uVar6 = FUN_02035830(), (uVar6 & 1) != 0))
                 )) {
                bVar2 = true;
              }
            }
          }
        }
        if (bVar2) {
          bVar11 = puVar13[99];
          uVar8 = (uint)*(short *)(puVar12 + 0xa4);
          uVar10 = local_3c & 0xff;
          iVar7 = unaff_r11;
        }
      }
      puVar12 = puVar12 + 0x1f8;
      local_3c = local_3c + 1;
      puVar13 = puVar13 + 0x1f8;
    } while ((int)local_3c < (int)local_38);
  }
  if (uVar10 == 0xff) {
    uVar6 = (uint)DAT_0221e402;
    if (uVar3 == uVar6) {
      uVar6 = (uint)DAT_0221e403;
    }
    if (uVar6 < local_38) {
      puVar12 = &DAT_0221d438 + uVar6 * 0x1f8;
      puVar13 = &DAT_0221d438 + uVar6 * 0x1f8 + iVar4;
      do {
        bVar2 = false;
        if (puVar12[0x82] == 0x00) {
          if ((((byte)puVar12[0x1ea] & 0x1f) >> 4 == 0) &&
             (bVar1 = puVar13[99], bVar1 < 5)) {
            uVar5 = (uint)*(ushort *)(puVar12 + 0xa4);
            local_30 = (int)((uVar5 + (uint)*(ushort *)(puVar12 + 0x9a) * 2) *
                            0x10000) >> 0x10;
            bVar2 = bVar1 <= bVar11 && bVar11 != bVar1 || uVar10 == 0xff;
            if ((bVar11 <= bVar1) && (bVar11 == bVar1)) {
              bVar2 = iVar7 < local_30 || bVar2;
              if ((local_30 <= iVar7) && (iVar7 == local_30)) {
                bVar2 = (int)uVar8 < (int)uVar5 || bVar2;
                if (((int)uVar5 <= (int)uVar8) &&
                   ((uVar8 == uVar5 &&
                    (uVar5 = FUN_02035830(), (uVar5 & 1) != 0)))) {
                  bVar2 = true;
                }
              }
            }
          }
          if (bVar2) {
            bVar11 = puVar13[99];
            uVar8 = (uint)*(short *)(puVar12 + 0xa4);
            uVar10 = uVar6 & 0xff;
            iVar7 = local_30;
          }
        }
        uVar6 = uVar6 + 1;
        puVar12 = puVar12 + 0x1f8;
        puVar13 = puVar13 + 0x1f8;
      } while ((int)uVar6 < (int)local_38);
    }
  }
  uVar9 = (undefined1)uVar10;
  if (uVar10 == 0xff) {
    uVar8 = (uint)DAT_0221e402;
    if (uVar3 == uVar8) {
      uVar8 = (uint)DAT_0221e403;
    }
    if (uVar8 < local_38) {
      puVar12 = &DAT_0221d438 + uVar8 * 0x1f8;
      uVar3 = 0xff;
      do {
        if ((puVar12[0x82] == 0x00) &&
           (uVar10 = FUN_02035830(), (uVar10 & 1) != 0 || uVar3 == 0xff)) {
          uVar3 = uVar8 & 0xff;
        }
        uVar9 = (undefined1)uVar3;
        uVar8 = uVar8 + 1;
        puVar12 = puVar12 + 0x1f8;
      } while ((int)uVar8 < (int)local_38);
    }
  }
  (&DAT_0221d5d8)[param_1 * 0x1f8] = uVar9;
  return;
}
