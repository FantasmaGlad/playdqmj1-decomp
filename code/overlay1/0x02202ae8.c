#pragma pseudocode raw

void FUN_02202ae8(uint param_1)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  bool bVar4;
  short sVar5;
  short sVar6;
  uint uVar7;
  undefined1 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined1 *puVar12;
  uint uVar13;
  uint uVar14;
  uint local_34;
  uint local_28;
  
  uVar7 = param_1 & 4;
  if (uVar7 == DAT_0221e402) {
    local_34 = (uint)DAT_0221e402 + (uint)DAT_0221e404;
  }
  else {
    local_34 = (uint)DAT_0221e403 + (uint)DAT_0221e405;
  }
  uVar9 = 0xff;
  uVar13 = (uint)DAT_0221e402;
  local_28 = 9999;
  sVar5 = 9999;
  if (uVar7 != uVar13) {
    uVar13 = (uint)DAT_0221e403;
  }
  if (uVar13 < local_34) {
    puVar12 = &DAT_0221d438 + uVar13 * 0x1f8;
    do {
      uVar10 = 0;
      uVar11 = 0;
      bVar4 = false;
      if (puVar12[0x82] == 0x00) {
        uVar14 = (uint)*(ushort *)(puVar12 + 0x96);
        sVar6 = FUN_020273e8(uVar14 * 2000,*(undefined2 *)(puVar12 + 0x98));
        bVar2 = puVar12[0x1dd];
        uVar1 = (bVar2 & 0x7f) >> 6;
        if ((((uVar1 != 0) || (((byte)puVar12[0x1df] & 0x1f) >> 4 != 0)) ||
            (((byte)puVar12[0x1de] & 0x1f) >> 4 != 0)) ||
           (((char)bVar2 < 0x00 || ((bVar2 & 0x3f) >> 5 != 0)))) {
          if (uVar9 == 0xff) {
            bVar4 = true;
          }
          else {
            bVar4 = local_28 != uVar14 && uVar14 <= local_28;
            if ((local_28 <= uVar14) && (local_28 == uVar14)) {
              iVar3 = uVar9 * 0x1f8;
              bVar2 = (&DAT_0221d615)[iVar3];
              if ((bVar2 & 0x7f) >> 6 == 0) {
                if (((byte)(&DAT_0221d617)[iVar3] & 0x1f) >> 4 == 0) {
                  if (((byte)(&DAT_0221d616)[iVar3] & 0x1f) >> 4 == 0) {
                    if ((char)bVar2 < 0x00) {
                      uVar10 = 2;
                    }
                    else if ((bVar2 & 0x3f) >> 5 != 0) {
                      uVar10 = 1;
                    }
                  }
                  else {
                    uVar10 = 3;
                  }
                }
                else {
                  uVar10 = 4;
                }
              }
              else {
                uVar10 = 5;
              }
              if (uVar1 == 0) {
                if (((byte)puVar12[0x1df] & 0x1f) >> 4 == 0) {
                  if (((byte)puVar12[0x1de] & 0x1f) >> 4 == 0) {
                    if ((char)puVar12[0x1dd] < 0x00) {
                      uVar11 = 2;
                    }
                    else if (((byte)puVar12[0x1dd] & 0x3f) >> 5 != 0) {
                      uVar11 = 1;
                    }
                  }
                  else {
                    uVar11 = 3;
                  }
                }
                else {
                  uVar11 = 4;
                }
              }
              else {
                uVar11 = 5;
              }
              bVar4 = uVar10 < uVar11 || bVar4;
              if ((uVar11 <= uVar10) && (uVar10 == uVar11)) {
                bVar4 = sVar5 != sVar6 && sVar6 <= sVar5 || bVar4;
                if ((sVar5 <= sVar6) &&
                   ((sVar5 == sVar6 &&
                    (uVar10 = FUN_02035830(), (uVar10 & 1) != 0)))) {
                  bVar4 = true;
                }
              }
            }
          }
        }
        if (bVar4) {
          local_28 = (uint)*(ushort *)(puVar12 + 0x96);
          uVar9 = uVar13 & 0xff;
          sVar5 = sVar6;
        }
      }
      uVar13 = uVar13 + 1;
      puVar12 = puVar12 + 0x1f8;
    } while ((int)uVar13 < (int)local_34);
  }
  uVar8 = (undefined1)uVar9;
  if (uVar9 == 0xff) {
    uVar9 = (uint)DAT_0221e402;
    if (uVar7 != uVar9) {
      uVar9 = (uint)DAT_0221e403;
    }
    if (uVar9 < local_34) {
      puVar12 = &DAT_0221d438 + uVar9 * 0x1f8;
      uVar7 = 0xff;
      do {
        if ((puVar12[0x82] == 0x00) &&
           (uVar13 = FUN_02035830(), (uVar13 & 1) != 0 || uVar7 == 0xff)) {
          uVar7 = uVar9 & 0xff;
        }
        uVar8 = (undefined1)uVar7;
        uVar9 = uVar9 + 1;
        puVar12 = puVar12 + 0x1f8;
      } while ((int)uVar9 < (int)local_34);
    }
  }
  (&DAT_0221d5d8)[param_1 * 0x1f8] = uVar8;
  return;
}
