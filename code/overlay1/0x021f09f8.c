#pragma pseudocode raw

void FUN_021f09f8(uint param_1)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined1 uVar10;
  uint uVar11;
  undefined1 *puVar12;
  uint uVar13;
  bool bVar14;
  uint local_5c;
  
  uVar3 = param_1 & 4;
  if (uVar3 == DAT_0221e402) {
    local_5c = (uint)DAT_0221e403 + (uint)DAT_0221e405;
  }
  else {
    local_5c = (uint)DAT_0221e402 + (uint)DAT_0221e404;
  }
  iVar7 = param_1 * 0x1f8;
  cVar6 = -0x29;
  iVar8 = 0;
  uVar9 = 0;
  uVar11 = 0xff;
  if ((&DAT_0221d5d7)[iVar7] == 0x63) {
    cVar6 = 0x02;
  }
  uVar13 = (uint)DAT_0221e402;
  if ((&DAT_0221d5d7)[iVar7] != 0x63) {
    cVar6 = 0x08;
  }
  bVar2 = false;
  bVar1 = false;
  if (uVar3 == uVar13) {
    uVar13 = (uint)DAT_0221e403;
  }
  if (uVar13 < local_5c) {
    puVar12 = &DAT_0221d438 + uVar13 * 0x1f8;
    do {
      bVar14 = false;
      if (puVar12[0x82] == 0x00) {
        uVar4 = FUN_020489b4((&DAT_0221d5d7)[iVar7]);
        if ((uVar4 & 1) == 0) {
          iVar5 = FUN_021884ac(param_1,uVar13 & 0xff,(&DAT_0221d5d7)[iVar7]);
        }
        else {
          iVar5 = FUN_02187984(param_1,uVar13 & 0xff,(&DAT_0221d5d7)[iVar7]);
        }
        iVar5 = (int)(((uint)*(ushort *)(puVar12 + 0x96) - iVar5) * 0x10000) >>
                0x10;
        if (iVar5 < 1) {
          iVar5 = 0;
        }
        if ((((((byte)puVar12[0x1ea] & 0x1f) >> 4 == 0) &&
             (((byte)puVar12[0x1eb] & 0x3f) >> 5 == 0)) &&
            (((byte)puVar12[0x1eb] & 0x7f) >> 6 == 0)) &&
           ((((byte)puVar12[0x1dd] & 3) >> 1 == 0 &&
            (((byte)puVar12[0x1de] & 0x1f) >> 4 == 0)))) {
          bVar14 = uVar11 == 0xff;
          if (bVar1) {
            if (iVar5 < 1) {
              if (bVar2) {
                if (cVar6 == puVar12[0x23]) {
                  bVar14 = iVar8 != iVar5 && iVar5 <= iVar8 || bVar14;
                  if ((iVar8 <= iVar5) && (iVar8 == iVar5)) {
                    uVar4 = (uint)*(ushort *)(puVar12 + 0x98);
                    bVar14 = (int)uVar9 < (int)uVar4 || bVar14;
                    if (((int)uVar4 <= (int)uVar9) && (uVar9 == uVar4)) {
                      uVar4 = FUN_02035830();
                      bVar14 = (uVar4 & 1) != 0 || bVar14;
                    }
                  }
                }
              }
              else {
                bVar14 = iVar8 != iVar5 && iVar5 <= iVar8 ||
                         (cVar6 == puVar12[0x23] || bVar14);
                if ((iVar8 <= iVar5) && (iVar8 == iVar5)) {
                  uVar4 = (uint)*(ushort *)(puVar12 + 0x98);
                  bVar14 = (int)uVar9 < (int)uVar4 || bVar14;
                  if (((int)uVar4 <= (int)uVar9) && (uVar9 == uVar4)) {
                    uVar4 = FUN_02035830();
                    bVar14 = (uVar4 & 1) != 0 || bVar14;
                  }
                }
              }
            }
          }
          else {
            bVar14 = iVar5 < 1 || bVar14;
            if (bVar2) {
              if (cVar6 == puVar12[0x23]) {
                bVar14 = iVar8 != iVar5 && iVar5 <= iVar8 || bVar14;
                if ((iVar8 <= iVar5) && (iVar8 == iVar5)) {
                  uVar4 = (uint)*(ushort *)(puVar12 + 0x98);
                  bVar14 = (int)uVar9 < (int)uVar4 || bVar14;
                  if (((int)uVar4 <= (int)uVar9) && (uVar9 == uVar4)) {
                    uVar4 = FUN_02035830();
                    bVar14 = (uVar4 & 1) != 0 || bVar14;
                  }
                }
              }
            }
            else {
              bVar14 = iVar8 != iVar5 && iVar5 <= iVar8 ||
                       (cVar6 == puVar12[0x23] || bVar14);
              if ((iVar8 <= iVar5) && (iVar8 == iVar5)) {
                uVar4 = (uint)*(ushort *)(puVar12 + 0x98);
                bVar14 = (int)uVar9 < (int)uVar4 || bVar14;
                if (((int)uVar4 <= (int)uVar9) &&
                   ((uVar9 == uVar4 &&
                    (uVar4 = FUN_02035830(), (uVar4 & 1) != 0)))) {
                  bVar14 = true;
                }
              }
            }
          }
        }
        if (bVar14) {
          uVar11 = uVar13 & 0xff;
          uVar9 = (uint)*(short *)(puVar12 + 0x98);
          if (iVar5 < 1) {
            bVar1 = true;
            bVar2 = false;
          }
          iVar8 = iVar5;
          if (cVar6 == puVar12[0x23]) {
            bVar2 = true;
          }
        }
      }
      uVar13 = uVar13 + 1;
      puVar12 = puVar12 + 0x1f8;
    } while ((int)uVar13 < (int)local_5c);
  }
  if (uVar11 == 0xff) {
    uVar13 = (uint)DAT_0221e402;
    bVar2 = false;
    bVar1 = false;
    if (uVar3 == uVar13) {
      uVar13 = (uint)DAT_0221e403;
    }
    if (uVar13 < local_5c) {
      puVar12 = &DAT_0221d438 + uVar13 * 0x1f8;
      do {
        bVar14 = false;
        if (puVar12[0x82] == 0x00) {
          uVar4 = FUN_020489b4((&DAT_0221d5d7)[iVar7]);
          if ((uVar4 & 1) == 0) {
            iVar5 = FUN_021884ac(param_1,uVar13 & 0xff,(&DAT_0221d5d7)[iVar7]);
          }
          else {
            iVar5 = FUN_02187984(param_1,uVar13 & 0xff,(&DAT_0221d5d7)[iVar7]);
          }
          iVar5 = (int)(((uint)*(ushort *)(puVar12 + 0x96) - iVar5) * 0x10000)
                  >> 0x10;
          if (iVar5 < 1) {
            iVar5 = 0;
          }
          if ((((byte)puVar12[0x1ea] & 0x1f) >> 4 == 0) &&
             (((byte)puVar12[0x1eb] & 0x3f) >> 5 == 0)) {
            bVar14 = uVar11 == 0xff;
            if (bVar1) {
              if (iVar5 < 1) {
                if (bVar2) {
                  if (cVar6 == puVar12[0x23]) {
                    bVar14 = iVar8 != iVar5 && iVar5 <= iVar8 || bVar14;
                    if ((iVar8 <= iVar5) && (iVar8 == iVar5)) {
                      uVar4 = (uint)*(ushort *)(puVar12 + 0x98);
                      bVar14 = (int)uVar9 < (int)uVar4 || bVar14;
                      if (((int)uVar4 <= (int)uVar9) && (uVar9 == uVar4)) {
                        uVar4 = FUN_02035830();
                        bVar14 = (uVar4 & 1) != 0 || bVar14;
                      }
                    }
                  }
                }
                else {
                  bVar14 = iVar8 != iVar5 && iVar5 <= iVar8 ||
                           (cVar6 == puVar12[0x23] || bVar14);
                  if ((iVar8 <= iVar5) && (iVar8 == iVar5)) {
                    uVar4 = (uint)*(ushort *)(puVar12 + 0x98);
                    bVar14 = (int)uVar9 < (int)uVar4 || bVar14;
                    if (((int)uVar4 <= (int)uVar9) && (uVar9 == uVar4)) {
                      uVar4 = FUN_02035830();
                      bVar14 = (uVar4 & 1) != 0 || bVar14;
                    }
                  }
                }
              }
            }
            else {
              bVar14 = iVar5 < 1 || bVar14;
              if (bVar2) {
                if (cVar6 == puVar12[0x23]) {
                  bVar14 = iVar8 != iVar5 && iVar5 <= iVar8 || bVar14;
                  if ((iVar8 <= iVar5) && (iVar8 == iVar5)) {
                    uVar4 = (uint)*(ushort *)(puVar12 + 0x98);
                    bVar14 = (int)uVar9 < (int)uVar4 || bVar14;
                    if (((int)uVar4 <= (int)uVar9) && (uVar9 == uVar4)) {
                      uVar4 = FUN_02035830();
                      bVar14 = (uVar4 & 1) != 0 || bVar14;
                    }
                  }
                }
              }
              else {
                bVar14 = iVar8 != iVar5 && iVar5 <= iVar8 ||
                         (cVar6 == puVar12[0x23] || bVar14);
                if ((iVar8 <= iVar5) && (iVar8 == iVar5)) {
                  uVar4 = (uint)*(ushort *)(puVar12 + 0x98);
                  bVar14 = (int)uVar9 < (int)uVar4 || bVar14;
                  if (((int)uVar4 <= (int)uVar9) &&
                     ((uVar9 == uVar4 &&
                      (uVar4 = FUN_02035830(), (uVar4 & 1) != 0)))) {
                    bVar14 = true;
                  }
                }
              }
            }
          }
          if (bVar14) {
            uVar11 = uVar13 & 0xff;
            uVar9 = (uint)*(short *)(puVar12 + 0x98);
            if (iVar5 < 1) {
              bVar1 = true;
              bVar2 = false;
            }
            iVar8 = iVar5;
            if (cVar6 == puVar12[0x23]) {
              bVar2 = true;
            }
          }
        }
        uVar13 = uVar13 + 1;
        puVar12 = puVar12 + 0x1f8;
      } while ((int)uVar13 < (int)local_5c);
    }
  }
  if (uVar11 == 0xff) {
    uVar9 = (uint)DAT_0221e402;
    if (uVar3 == uVar9) {
      uVar9 = (uint)DAT_0221e403;
    }
    if (uVar9 < local_5c) {
      puVar12 = &DAT_0221d438 + uVar9 * 0x1f8;
      do {
        if (((puVar12[0x82] == 0x00) &&
            (((byte)puVar12[0x1eb] & 0x3f) >> 5 == 0)) &&
           (uVar13 = FUN_02035830(), (uVar13 & 1) != 0 || uVar11 == 0xff)) {
          uVar11 = uVar9 & 0xff;
        }
        uVar9 = uVar9 + 1;
        puVar12 = puVar12 + 0x1f8;
      } while ((int)uVar9 < (int)local_5c);
    }
  }
  uVar10 = (undefined1)uVar11;
  if (uVar11 == 0xff) {
    uVar9 = (uint)DAT_0221e402;
    if (uVar3 == uVar9) {
      uVar9 = (uint)DAT_0221e403;
    }
    if (uVar9 < local_5c) {
      puVar12 = &DAT_0221d438 + uVar9 * 0x1f8;
      uVar3 = 0xff;
      do {
        if (((puVar12[0x82] == 0x00) &&
            (((byte)puVar12[0x1ea] & 0x1f) >> 4 == 0)) &&
           (uVar11 = FUN_02035830(), (uVar11 & 1) != 0 || uVar3 == 0xff)) {
          uVar3 = uVar9 & 0xff;
        }
        uVar10 = (undefined1)uVar3;
        uVar9 = uVar9 + 1;
        puVar12 = puVar12 + 0x1f8;
      } while ((int)uVar9 < (int)local_5c);
    }
  }
  (&DAT_0221d5d8)[iVar7] = uVar10;
  return;
}
