#pragma pseudocode raw

void FUN_021e42ec(uint param_1)

{
  bool bVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined1 *puVar11;
  uint uVar12;
  uint uVar13;
  uint local_a8;
  undefined1 *local_98;
  undefined1 *local_90;
  undefined1 *local_7c;
  uint local_5c;
  
  uVar4 = param_1 & 4;
  if (uVar4 == DAT_0221e402) {
    local_a8 = (uint)DAT_0221e403 + (uint)DAT_0221e405;
  }
  else {
    local_a8 = (uint)DAT_0221e402 + (uint)DAT_0221e404;
  }
  iVar5 = param_1 * 0x1f8;
  iVar6 = FUN_020488dc((&DAT_0221d5d7)[iVar5]);
  iVar10 = 0;
  uVar13 = (uint)DAT_0221e402;
  uVar12 = 0;
  iVar9 = 9999;
  local_5c = 0xff;
  if (uVar4 == uVar13) {
    uVar13 = (uint)DAT_0221e403;
  }
  if (uVar13 < local_a8) {
    puVar11 = &DAT_0221d438 + uVar13 * 0x1f8;
    local_98 = &DAT_0221d438 + uVar13 * 0x1f8 + iVar6;
    do {
      if (((puVar11[0x82] == 0x00) && (((byte)puVar11[0x1e9] & 0x1f) >> 4 == 0))
         && (((byte)puVar11[0x1ea] & 0x1f) >> 4 == 0)) {
        bVar3 = puVar11[0x1dd];
        if ((((((bVar3 & 0xf) >> 3 == 0) && ((bVar3 & 3) >> 1 == 0)) &&
             ((((byte)puVar11[0x1eb] & 0x7f) >> 6 == 0 &&
              ((((byte)puVar11[0x1de] & 0x1f) >> 4 == 0 && (-1 < (char)bVar3))))
             )) && (-1 < (char)puVar11[0x1eb])) &&
           (((((byte)puVar11[0x1ec] & 0x3f) >> 4 == 0 &&
             (((byte)puVar11[0x1df] & 0x1f) >> 4 == 0)) &&
            ((byte)local_98[99] < 5)))) {
          uVar7 = FUN_020489b4((&DAT_0221d5d7)[iVar5]);
          if ((uVar7 & 1) == 0) {
            iVar8 = FUN_021884ac(param_1,uVar13 & 0xff,(&DAT_0221d5d7)[iVar5]);
          }
          else {
            iVar8 = FUN_02187984(param_1,uVar13 & 0xff,(&DAT_0221d5d7)[iVar5]);
          }
          uVar7 = (uint)*(ushort *)(puVar11 + 0xa0);
          iVar8 = (int)(((uint)*(ushort *)(puVar11 + 0x96) - iVar8) * 0x10000)
                  >> 0x10;
          if (iVar8 < 0) {
            iVar8 = 0;
          }
          iVar2 = (int)((uVar7 + (uint)*(ushort *)(puVar11 + 0x98) * 2) *
                       0x10000) >> 0x10;
          bVar1 = iVar8 < iVar9;
          if (((iVar9 == iVar8) &&
              (bVar1 = iVar10 < iVar2 || bVar1, iVar10 == iVar2)) &&
             ((bVar1 = (int)uVar12 < (int)uVar7 || bVar1, uVar12 == uVar7 &&
              (uVar7 = FUN_02035830(), (uVar7 & 1) != 0)))) {
            bVar1 = true;
          }
          if (bVar1) {
            local_5c = uVar13 & 0xff;
            uVar12 = (uint)*(short *)(puVar11 + 0xa0);
            iVar9 = iVar8;
            iVar10 = iVar2;
          }
        }
      }
      uVar13 = uVar13 + 1;
      local_98 = local_98 + 0x1f8;
      puVar11 = puVar11 + 0x1f8;
    } while ((int)uVar13 < (int)local_a8);
  }
  if (local_5c == 0xff) {
    uVar13 = (uint)DAT_0221e402;
    if (uVar4 == uVar13) {
      uVar13 = (uint)DAT_0221e403;
    }
    if (uVar13 < local_a8) {
      puVar11 = &DAT_0221d438 + uVar13 * 0x1f8;
      local_90 = &DAT_0221d438 + uVar13 * 0x1f8 + iVar6;
      do {
        if (((puVar11[0x82] == 0x00) &&
            (((byte)puVar11[0x1e9] & 0x1f) >> 4 == 0)) &&
           ((((byte)puVar11[0x1ea] & 0x1f) >> 4 == 0 &&
            ((((byte)puVar11[0x1dd] & 0xf) >> 3 == 0 && ((byte)local_90[99] < 5)
             ))))) {
          uVar7 = FUN_020489b4((&DAT_0221d5d7)[iVar5]);
          if ((uVar7 & 1) == 0) {
            iVar8 = FUN_021884ac(param_1,uVar13 & 0xff,(&DAT_0221d5d7)[iVar5]);
          }
          else {
            iVar8 = FUN_02187984(param_1,uVar13 & 0xff,(&DAT_0221d5d7)[iVar5]);
          }
          uVar7 = (uint)*(ushort *)(puVar11 + 0xa0);
          iVar8 = (int)(((uint)*(ushort *)(puVar11 + 0x96) - iVar8) * 0x10000)
                  >> 0x10;
          if (iVar8 < 0) {
            iVar8 = 0;
          }
          iVar2 = (int)((uVar7 + (uint)*(ushort *)(puVar11 + 0x98) * 2) *
                       0x10000) >> 0x10;
          bVar1 = iVar8 < iVar9;
          if ((((iVar9 == iVar8) &&
               (bVar1 = iVar10 < iVar2 || bVar1, iVar10 == iVar2)) &&
              (bVar1 = (int)uVar12 < (int)uVar7 || bVar1, uVar12 == uVar7)) &&
             (uVar7 = FUN_02035830(), (uVar7 & 1) != 0)) {
            bVar1 = true;
          }
          if (bVar1) {
            local_5c = uVar13 & 0xff;
            uVar12 = (uint)*(short *)(puVar11 + 0xa0);
            iVar9 = iVar8;
            iVar10 = iVar2;
          }
        }
        uVar13 = uVar13 + 1;
        local_90 = local_90 + 0x1f8;
        puVar11 = puVar11 + 0x1f8;
      } while ((int)uVar13 < (int)local_a8);
    }
  }
  if (local_5c == 0xff) {
    uVar13 = (uint)DAT_0221e402;
    if (uVar4 == uVar13) {
      uVar13 = (uint)DAT_0221e403;
    }
    if (uVar13 < local_a8) {
      puVar11 = &DAT_0221d438 + uVar13 * 0x1f8;
      do {
        if ((puVar11[0x82] == 0x00) && (((byte)puVar11[0x1dd] & 0xf) >> 3 != 0))
        {
          uVar7 = FUN_020489b4((&DAT_0221d5d7)[iVar5]);
          if ((uVar7 & 1) == 0) {
            iVar8 = FUN_021884ac(param_1,uVar13 & 0xff,(&DAT_0221d5d7)[iVar5]);
          }
          else {
            iVar8 = FUN_02187984(param_1,uVar13 & 0xff,(&DAT_0221d5d7)[iVar5]);
          }
          uVar7 = (uint)*(ushort *)(puVar11 + 0xa0);
          iVar8 = (int)(((uint)*(ushort *)(puVar11 + 0x96) - iVar8) * 0x10000)
                  >> 0x10;
          if (iVar8 < 0) {
            iVar8 = 0;
          }
          iVar2 = (int)((uVar7 + (uint)*(ushort *)(puVar11 + 0x98) * 2) *
                       0x10000) >> 0x10;
          bVar1 = iVar8 < iVar9;
          if (((iVar9 == iVar8) &&
              (bVar1 = iVar10 < iVar2 || bVar1, iVar10 == iVar2)) &&
             ((bVar1 = (int)uVar12 < (int)uVar7 || bVar1, uVar12 == uVar7 &&
              (uVar7 = FUN_02035830(), (uVar7 & 1) != 0)))) {
            bVar1 = true;
          }
          if (bVar1) {
            local_5c = uVar13 & 0xff;
            uVar12 = (uint)*(short *)(puVar11 + 0xa0);
            iVar9 = iVar8;
            iVar10 = iVar2;
          }
        }
        uVar13 = uVar13 + 1;
        puVar11 = puVar11 + 0x1f8;
      } while ((int)uVar13 < (int)local_a8);
    }
  }
  if (local_5c == 0xff) {
    uVar13 = (uint)DAT_0221e402;
    if (uVar4 == uVar13) {
      uVar13 = (uint)DAT_0221e403;
    }
    if (uVar13 < local_a8) {
      puVar11 = &DAT_0221d438 + uVar13 * 0x1f8;
      do {
        if ((puVar11[0x82] == 0x00) && (((byte)puVar11[0x1ea] & 0x1f) >> 4 != 0)
           ) {
          uVar7 = FUN_020489b4((&DAT_0221d5d7)[iVar5]);
          if ((uVar7 & 1) == 0) {
            iVar8 = FUN_021884ac(param_1,uVar13 & 0xff,(&DAT_0221d5d7)[iVar5]);
          }
          else {
            iVar8 = FUN_02187984(param_1,uVar13 & 0xff,(&DAT_0221d5d7)[iVar5]);
          }
          uVar7 = (uint)*(ushort *)(puVar11 + 0xa0);
          iVar8 = (int)(((uint)*(ushort *)(puVar11 + 0x96) - iVar8) * 0x10000)
                  >> 0x10;
          if (iVar8 < 0) {
            iVar8 = 0;
          }
          iVar2 = (int)((uVar7 + (uint)*(ushort *)(puVar11 + 0x98) * 2) *
                       0x10000) >> 0x10;
          bVar1 = iVar8 < iVar9;
          if ((((iVar9 == iVar8) &&
               (bVar1 = iVar10 < iVar2 || bVar1, iVar10 == iVar2)) &&
              (bVar1 = (int)uVar12 < (int)uVar7 || bVar1, uVar12 == uVar7)) &&
             (uVar7 = FUN_02035830(), (uVar7 & 1) != 0)) {
            bVar1 = true;
          }
          if (bVar1) {
            local_5c = uVar13 & 0xff;
            uVar12 = (uint)*(short *)(puVar11 + 0xa0);
            iVar9 = iVar8;
            iVar10 = iVar2;
          }
        }
        uVar13 = uVar13 + 1;
        puVar11 = puVar11 + 0x1f8;
      } while ((int)uVar13 < (int)local_a8);
    }
  }
  if (local_5c == 0xff) {
    uVar13 = (uint)DAT_0221e402;
    if (uVar4 == uVar13) {
      uVar13 = (uint)DAT_0221e403;
    }
    if (uVar13 < local_a8) {
      puVar11 = &DAT_0221d438 + uVar13 * 0x1f8;
      do {
        if ((puVar11[0x82] == 0x00) && (((byte)puVar11[0x1e9] & 0x1f) >> 4 != 0)
           ) {
          uVar7 = FUN_020489b4((&DAT_0221d5d7)[iVar5]);
          if ((uVar7 & 1) == 0) {
            iVar8 = FUN_021884ac(param_1,uVar13 & 0xff,(&DAT_0221d5d7)[iVar5]);
          }
          else {
            iVar8 = FUN_02187984(param_1,uVar13 & 0xff,(&DAT_0221d5d7)[iVar5]);
          }
          uVar7 = (uint)*(ushort *)(puVar11 + 0xa0);
          iVar8 = (int)(((uint)*(ushort *)(puVar11 + 0x96) - iVar8) * 0x10000)
                  >> 0x10;
          if (iVar8 < 0) {
            iVar8 = 0;
          }
          iVar2 = (int)((uVar7 + (uint)*(ushort *)(puVar11 + 0x98) * 2) *
                       0x10000) >> 0x10;
          bVar1 = iVar8 < iVar9;
          if (((iVar9 == iVar8) &&
              (bVar1 = iVar10 < iVar2 || bVar1, iVar10 == iVar2)) &&
             ((bVar1 = (int)uVar12 < (int)uVar7 || bVar1, uVar12 == uVar7 &&
              (uVar7 = FUN_02035830(), (uVar7 & 1) != 0)))) {
            bVar1 = true;
          }
          if (bVar1) {
            local_5c = uVar13 & 0xff;
            uVar12 = (uint)*(short *)(puVar11 + 0xa0);
            iVar9 = iVar8;
            iVar10 = iVar2;
          }
        }
        uVar13 = uVar13 + 1;
        puVar11 = puVar11 + 0x1f8;
      } while ((int)uVar13 < (int)local_a8);
    }
  }
  if (local_5c == 0xff) {
    uVar13 = (uint)DAT_0221e402;
    if (uVar4 == uVar13) {
      uVar13 = (uint)DAT_0221e403;
    }
    if (uVar13 < local_a8) {
      puVar11 = &DAT_0221d438 + uVar13 * 0x1f8;
      local_7c = &DAT_0221d438 + uVar13 * 0x1f8 + iVar6;
      do {
        if ((puVar11[0x82] == 0x00) && (4 < (byte)local_7c[99])) {
          uVar4 = FUN_020489b4((&DAT_0221d5d7)[iVar5]);
          if ((uVar4 & 1) == 0) {
            iVar6 = FUN_021884ac(param_1,uVar13 & 0xff,(&DAT_0221d5d7)[iVar5]);
          }
          else {
            iVar6 = FUN_02187984(param_1,uVar13 & 0xff,(&DAT_0221d5d7)[iVar5]);
          }
          uVar4 = (uint)*(ushort *)(puVar11 + 0xa0);
          iVar6 = (int)(((uint)*(ushort *)(puVar11 + 0x96) - iVar6) * 0x10000)
                  >> 0x10;
          if (iVar6 < 0) {
            iVar6 = 0;
          }
          iVar8 = (int)((uVar4 + (uint)*(ushort *)(puVar11 + 0x98) * 2) *
                       0x10000) >> 0x10;
          bVar1 = iVar6 < iVar9;
          if ((((iVar9 == iVar6) &&
               (bVar1 = iVar10 < iVar8 || bVar1, iVar10 == iVar8)) &&
              (bVar1 = (int)uVar12 < (int)uVar4 || bVar1, uVar12 == uVar4)) &&
             (uVar4 = FUN_02035830(), (uVar4 & 1) != 0)) {
            bVar1 = true;
          }
          if (bVar1) {
            local_5c = uVar13 & 0xff;
            uVar12 = (uint)*(short *)(puVar11 + 0xa0);
            iVar9 = iVar6;
            iVar10 = iVar8;
          }
        }
        uVar13 = uVar13 + 1;
        local_7c = local_7c + 0x1f8;
        puVar11 = puVar11 + 0x1f8;
      } while ((int)uVar13 < (int)local_a8);
    }
  }
  (&DAT_0221d5d8)[iVar5] = (undefined1)local_5c;
  return;
}
