#pragma pseudocode raw

void FUN_021f10bc(uint param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined1 *puVar13;
  bool bVar14;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_40;
  
  uVar6 = param_1 & 4;
  if (uVar6 == DAT_0221e402) {
    local_5c = (uint)DAT_0221e403 + (uint)DAT_0221e405;
  }
  else {
    local_5c = (uint)DAT_0221e402 + (uint)DAT_0221e404;
  }
  iVar9 = param_1 * 0x1f8;
  iVar10 = 0;
  iVar11 = 0;
  local_40 = 0xff;
  if ((&DAT_0221d5d7)[iVar9] == 0x63) {
    param_3 = 0x02;
  }
  local_60 = (uint)DAT_0221e402;
  if ((&DAT_0221d5d7)[iVar9] != 0x63) {
    param_3 = 0x08;
  }
  uVar12 = 0;
  bVar5 = false;
  bVar4 = false;
  if (uVar6 == local_60) {
    local_60 = (uint)DAT_0221e403;
  }
  if (local_60 < local_5c) {
    puVar13 = &DAT_0221d438 + local_60 * 0x1f8;
    do {
      bVar14 = false;
      if (puVar13[0x82] == 0x00) {
        uVar7 = FUN_020489b4((&DAT_0221d5d7)[iVar9]);
        if ((uVar7 & 1) == 0) {
          iVar8 = FUN_021884ac(param_1,local_60 & 0xff,(&DAT_0221d5d7)[iVar9]);
        }
        else {
          iVar8 = FUN_02187984(param_1,local_60 & 0xff,(&DAT_0221d5d7)[iVar9]);
        }
        uVar7 = (uint)*(ushort *)(puVar13 + 0x9e);
        iVar8 = (int)(((uint)*(ushort *)(puVar13 + 0x96) - iVar8) * 0x10000) >>
                0x10;
        iVar1 = (int)((uVar7 + (uint)*(ushort *)(puVar13 + 0x98) * 2) * 0x10000)
                >> 0x10;
        if (iVar8 < 1) {
          iVar8 = 0;
        }
        if (((byte)puVar13[0x1ea] & 0x1f) >> 4 == 0) {
          bVar2 = puVar13[0x1eb];
          if ((bVar2 & 0x3f) >> 5 == 0) {
            bVar3 = puVar13[0x1dd];
            if ((((((bVar3 & 0xf) >> 3 == 0) && ((bVar2 & 0x7f) >> 6 == 0)) &&
                 ((bVar3 & 3) >> 1 == 0)) &&
                ((((byte)puVar13[0x1de] & 0x1f) >> 4 == 0 && (-1 < (char)bVar3))
                )) && ((-1 < (char)bVar2 &&
                       ((((byte)puVar13[0x1ec] & 0x3f) >> 4 == 0 &&
                        (((byte)puVar13[0x1df] & 0x1f) >> 4 == 0)))))) {
              bVar14 = local_40 == 0xff;
              if (bVar4) {
                if (iVar8 < 1) {
                  if (bVar5) {
                    if (param_3 == puVar13[0x23]) {
                      bVar14 = iVar10 != iVar8 && iVar8 <= iVar10 || bVar14;
                      if ((iVar10 <= iVar8) && (iVar10 == iVar8)) {
                        bVar14 = iVar11 < iVar1 || bVar14;
                        if ((iVar1 <= iVar11) && (iVar11 == iVar1)) {
                          bVar14 = (int)uVar12 < (int)uVar7 || bVar14;
                          if (((int)uVar7 <= (int)uVar12) && (uVar12 == uVar7))
                          {
                            uVar7 = FUN_02035830();
                            bVar14 = (uVar7 & 1) != 0 || bVar14;
                          }
                        }
                      }
                    }
                  }
                  else {
                    bVar14 = iVar10 != iVar8 && iVar8 <= iVar10 ||
                             (param_3 == puVar13[0x23] || bVar14);
                    if ((iVar10 <= iVar8) && (iVar10 == iVar8)) {
                      bVar14 = iVar11 < iVar1 || bVar14;
                      if ((iVar1 <= iVar11) && (iVar11 == iVar1)) {
                        bVar14 = (int)uVar12 < (int)uVar7 || bVar14;
                        if (((int)uVar7 <= (int)uVar12) && (uVar12 == uVar7)) {
                          uVar7 = FUN_02035830();
                          bVar14 = (uVar7 & 1) != 0 || bVar14;
                        }
                      }
                    }
                  }
                }
              }
              else {
                bVar14 = iVar8 < 1 || bVar14;
                if (bVar5) {
                  if (param_3 == puVar13[0x23]) {
                    bVar14 = iVar10 != iVar8 && iVar8 <= iVar10 || bVar14;
                    if ((iVar10 <= iVar8) && (iVar10 == iVar8)) {
                      bVar14 = iVar11 < iVar1 || bVar14;
                      if ((iVar1 <= iVar11) && (iVar11 == iVar1)) {
                        bVar14 = (int)uVar12 < (int)uVar7 || bVar14;
                        if (((int)uVar7 <= (int)uVar12) && (uVar12 == uVar7)) {
                          uVar7 = FUN_02035830();
                          bVar14 = (uVar7 & 1) != 0 || bVar14;
                        }
                      }
                    }
                  }
                }
                else {
                  bVar14 = iVar10 != iVar8 && iVar8 <= iVar10 ||
                           (param_3 == puVar13[0x23] || bVar14);
                  if ((iVar10 <= iVar8) && (iVar10 == iVar8)) {
                    bVar14 = iVar11 < iVar1 || bVar14;
                    if ((iVar1 <= iVar11) && (iVar11 == iVar1)) {
                      bVar14 = (int)uVar12 < (int)uVar7 || bVar14;
                      if ((((int)uVar7 <= (int)uVar12) && (uVar12 == uVar7)) &&
                         (uVar7 = FUN_02035830(), (uVar7 & 1) != 0)) {
                        bVar14 = true;
                      }
                    }
                  }
                }
              }
            }
          }
        }
        if (bVar14) {
          local_40 = local_60 & 0xff;
          uVar12 = (uint)*(short *)(puVar13 + 0x9e);
          if (iVar8 < 1) {
            bVar4 = true;
            bVar5 = false;
          }
          iVar10 = iVar8;
          iVar11 = iVar1;
          if (param_3 == puVar13[0x23]) {
            bVar5 = true;
          }
        }
      }
      puVar13 = puVar13 + 0x1f8;
      local_60 = local_60 + 1;
    } while ((int)local_60 < (int)local_5c);
  }
  if (local_40 == 0xff) {
    local_64 = (uint)DAT_0221e402;
    bVar5 = false;
    bVar4 = false;
    if (uVar6 == local_64) {
      local_64 = (uint)DAT_0221e403;
    }
    if (local_64 < local_5c) {
      puVar13 = &DAT_0221d438 + local_64 * 0x1f8;
      do {
        bVar14 = false;
        if (puVar13[0x82] == 0x00) {
          uVar7 = FUN_020489b4((&DAT_0221d5d7)[iVar9]);
          if ((uVar7 & 1) == 0) {
            iVar8 = FUN_021884ac(param_1,local_64 & 0xff,(&DAT_0221d5d7)[iVar9])
            ;
          }
          else {
            iVar8 = FUN_02187984(param_1,local_64 & 0xff,(&DAT_0221d5d7)[iVar9])
            ;
          }
          iVar8 = (int)(((uint)*(ushort *)(puVar13 + 0x96) - iVar8) * 0x10000)
                  >> 0x10;
          uVar7 = (uint)*(ushort *)(puVar13 + 0x9e);
          if (iVar8 < 1) {
            iVar8 = 0;
          }
          iVar1 = (int)((uVar7 + (uint)*(ushort *)(puVar13 + 0x98) * 2) *
                       0x10000) >> 0x10;
          if (((((byte)puVar13[0x1ea] & 0x1f) >> 4 == 0) &&
              (((byte)puVar13[0x1eb] & 0x3f) >> 5 == 0)) &&
             (((byte)puVar13[0x1dd] & 0xf) >> 3 == 0)) {
            bVar14 = local_40 == 0xff;
            if (bVar4) {
              if (iVar8 < 1) {
                if (bVar5) {
                  if (param_3 == puVar13[0x23]) {
                    bVar14 = iVar10 != iVar8 && iVar8 <= iVar10 || bVar14;
                    if ((iVar10 <= iVar8) && (iVar10 == iVar8)) {
                      bVar14 = iVar11 < iVar1 || bVar14;
                      if ((iVar1 <= iVar11) && (iVar11 == iVar1)) {
                        bVar14 = (int)uVar12 < (int)uVar7 || bVar14;
                        if (((int)uVar7 <= (int)uVar12) && (uVar12 == uVar7)) {
                          uVar7 = FUN_02035830();
                          bVar14 = (uVar7 & 1) != 0 || bVar14;
                        }
                      }
                    }
                  }
                }
                else {
                  bVar14 = iVar10 != iVar8 && iVar8 <= iVar10 ||
                           (param_3 == puVar13[0x23] || bVar14);
                  if ((iVar10 <= iVar8) && (iVar10 == iVar8)) {
                    bVar14 = iVar11 < iVar1 || bVar14;
                    if ((iVar1 <= iVar11) && (iVar11 == iVar1)) {
                      bVar14 = (int)uVar12 < (int)uVar7 || bVar14;
                      if (((int)uVar7 <= (int)uVar12) && (uVar12 == uVar7)) {
                        uVar7 = FUN_02035830();
                        bVar14 = (uVar7 & 1) != 0 || bVar14;
                      }
                    }
                  }
                }
              }
            }
            else {
              bVar14 = iVar8 < 1 || bVar14;
              if (bVar5) {
                if (param_3 == puVar13[0x23]) {
                  bVar14 = iVar10 != iVar8 && iVar8 <= iVar10 || bVar14;
                  if ((iVar10 <= iVar8) && (iVar10 == iVar8)) {
                    bVar14 = iVar11 < iVar1 || bVar14;
                    if ((iVar1 <= iVar11) && (iVar11 == iVar1)) {
                      bVar14 = (int)uVar12 < (int)uVar7 || bVar14;
                      if (((int)uVar7 <= (int)uVar12) && (uVar12 == uVar7)) {
                        uVar7 = FUN_02035830();
                        bVar14 = (uVar7 & 1) != 0 || bVar14;
                      }
                    }
                  }
                }
              }
              else {
                bVar14 = iVar10 != iVar8 && iVar8 <= iVar10 ||
                         (param_3 == puVar13[0x23] || bVar14);
                if ((iVar10 <= iVar8) && (iVar10 == iVar8)) {
                  bVar14 = iVar11 < iVar1 || bVar14;
                  if ((iVar1 <= iVar11) && (iVar11 == iVar1)) {
                    bVar14 = (int)uVar12 < (int)uVar7 || bVar14;
                    if ((((int)uVar7 <= (int)uVar12) && (uVar12 == uVar7)) &&
                       (uVar7 = FUN_02035830(), (uVar7 & 1) != 0)) {
                      bVar14 = true;
                    }
                  }
                }
              }
            }
          }
          if (bVar14) {
            local_40 = local_64 & 0xff;
            uVar12 = (uint)*(short *)(puVar13 + 0x9e);
            if (iVar8 < 1) {
              bVar4 = true;
              bVar5 = false;
            }
            iVar10 = iVar8;
            iVar11 = iVar1;
            if (param_3 == puVar13[0x23]) {
              bVar5 = true;
            }
          }
        }
        puVar13 = puVar13 + 0x1f8;
        local_64 = local_64 + 1;
      } while ((int)local_64 < (int)local_5c);
    }
  }
  if (local_40 == 0xff) {
    uVar12 = (uint)DAT_0221e402;
    if (uVar6 == uVar12) {
      uVar12 = (uint)DAT_0221e403;
    }
    if (uVar12 < local_5c) {
      puVar13 = &DAT_0221d438 + uVar12 * 0x1f8;
      do {
        if ((((puVar13[0x82] == 0x00) &&
             (((byte)puVar13[0x1ea] & 0x1f) >> 4 == 0)) &&
            (((byte)puVar13[0x1eb] & 0x3f) >> 5 == 0)) &&
           (uVar7 = FUN_02035830(), (uVar7 & 1) != 0 || local_40 == 0xff)) {
          local_40 = uVar12 & 0xff;
        }
        uVar12 = uVar12 + 1;
        puVar13 = puVar13 + 0x1f8;
      } while ((int)uVar12 < (int)local_5c);
    }
  }
  if (local_40 == 0xff) {
    uVar12 = (uint)DAT_0221e402;
    if (uVar6 == uVar12) {
      uVar12 = (uint)DAT_0221e403;
    }
    if (uVar12 < local_5c) {
      puVar13 = &DAT_0221d438 + uVar12 * 0x1f8;
      do {
        if (((puVar13[0x82] == 0x00) &&
            (((byte)puVar13[0x1eb] & 0x3f) >> 5 == 0)) &&
           ((((byte)puVar13[0x1dd] & 0xf) >> 3 == 0 &&
            (uVar7 = FUN_02035830(), (uVar7 & 1) != 0 || local_40 == 0xff)))) {
          local_40 = uVar12 & 0xff;
        }
        uVar12 = uVar12 + 1;
        puVar13 = puVar13 + 0x1f8;
      } while ((int)uVar12 < (int)local_5c);
    }
  }
  if (local_40 == 0xff) {
    uVar12 = (uint)DAT_0221e402;
    if (uVar6 == uVar12) {
      uVar12 = (uint)DAT_0221e403;
    }
    if (uVar12 < local_5c) {
      puVar13 = &DAT_0221d438 + uVar12 * 0x1f8;
      do {
        if (((puVar13[0x82] == 0x00) &&
            (((byte)puVar13[0x1ea] & 0x1f) >> 4 == 0)) &&
           ((((byte)puVar13[0x1dd] & 0xf) >> 3 == 0 &&
            (uVar6 = FUN_02035830(), (uVar6 & 1) != 0 || local_40 == 0xff)))) {
          local_40 = uVar12 & 0xff;
        }
        uVar12 = uVar12 + 1;
        puVar13 = puVar13 + 0x1f8;
      } while ((int)uVar12 < (int)local_5c);
    }
  }
  (&DAT_0221d5d8)[iVar9] = (undefined1)local_40;
  return;
}
