#pragma pseudocode raw

void FUN_021efac8(uint param_1)

{
  int iVar1;
  bool bVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined1 uVar8;
  uint uVar9;
  undefined1 *puVar10;
  bool bVar11;
  undefined1 *local_60;
  
  puVar3 = (undefined1 *)(param_1 & 4);
  if (puVar3 == (undefined1 *)(uint)DAT_0221e402) {
    local_60 = (undefined1 *)((uint)DAT_0221e403 + (uint)DAT_0221e405);
  }
  else {
    local_60 = (undefined1 *)((uint)DAT_0221e402 + (uint)DAT_0221e404);
  }
  iVar7 = 0;
  puVar10 = (undefined1 *)(uint)DAT_0221e402;
  bVar2 = false;
  puVar4 = puVar3;
  if (puVar3 == puVar10) {
    puVar4 = &DAT_0221e400;
  }
  uVar9 = 0xff;
  if (puVar3 == puVar10) {
    puVar10 = (undefined1 *)(uint)(byte)puVar4[3];
  }
  if (puVar10 < local_60) {
    puVar4 = &DAT_0221d438 + (int)puVar10 * 0x1f8;
    iVar1 = param_1 * 0x1f8;
    do {
      bVar11 = false;
      if (puVar4[0x82] == 0x00) {
        uVar5 = FUN_020489b4((&DAT_0221d5d7)[iVar1]);
        if ((uVar5 & 1) == 0) {
          iVar6 = FUN_021884ac(param_1,(uint)puVar10 & 0xff,
                               (&DAT_0221d5d7)[iVar1]);
        }
        else {
          iVar6 = FUN_02187984(param_1,(uint)puVar10 & 0xff,
                               (&DAT_0221d5d7)[iVar1]);
        }
        iVar6 = (int)(((uint)*(ushort *)(puVar4 + 0x96) - iVar6) * 0x10000) >>
                0x10;
        if (iVar6 < 1) {
          iVar6 = 0;
        }
        if ((((((byte)puVar4[0x1ea] & 0x1f) >> 4 == 0) &&
             (((byte)puVar4[0x1eb] & 0x3f) >> 5 == 0)) &&
            (((byte)puVar4[0x1eb] & 0x7f) >> 6 == 0)) &&
           ((((byte)puVar4[0x1dd] & 3) >> 1 == 0 &&
            (((byte)puVar4[0x1de] & 0x1f) >> 4 == 0)))) {
          bVar11 = uVar9 == 0xff;
          if (bVar2) {
            if (((byte)puVar4[0xbf] & 3) >> 1 != 0) {
              bVar11 = iVar7 != iVar6 && iVar6 <= iVar7 || bVar11;
              if ((iVar7 <= iVar6) && (iVar7 == iVar6)) {
                uVar5 = FUN_02035830();
                bVar11 = (uVar5 & 1) != 0 || bVar11;
              }
            }
          }
          else {
            bVar11 = iVar7 != iVar6 && iVar6 <= iVar7 ||
                     (((byte)puVar4[0xbf] & 3) >> 1 != 0 || bVar11);
            if (((iVar7 <= iVar6) && (iVar7 == iVar6)) &&
               (uVar5 = FUN_02035830(), (uVar5 & 1) != 0)) {
              bVar11 = true;
            }
          }
        }
        if ((bVar11) &&
           (uVar9 = (uint)puVar10 & 0xff, iVar7 = iVar6,
           ((byte)puVar4[0xbf] & 3) >> 1 != 0)) {
          bVar2 = true;
        }
      }
      puVar10 = puVar10 + 1;
      puVar4 = puVar4 + 0x1f8;
    } while ((int)puVar10 < (int)local_60);
  }
  if (uVar9 == 0xff) {
    puVar4 = (undefined1 *)(uint)DAT_0221e402;
    bVar2 = false;
    if (puVar3 == puVar4) {
      puVar4 = (undefined1 *)(uint)DAT_0221e403;
    }
    if (puVar4 < local_60) {
      puVar10 = &DAT_0221d438 + (int)puVar4 * 0x1f8;
      iVar1 = param_1 * 0x1f8;
      do {
        bVar11 = false;
        if (puVar10[0x82] == 0x00) {
          uVar5 = FUN_020489b4((&DAT_0221d5d7)[iVar1]);
          if ((uVar5 & 1) == 0) {
            iVar6 = FUN_021884ac(param_1,(uint)puVar4 & 0xff,
                                 (&DAT_0221d5d7)[iVar1]);
          }
          else {
            iVar6 = FUN_02187984(param_1,(uint)puVar4 & 0xff,
                                 (&DAT_0221d5d7)[iVar1]);
          }
          iVar6 = (int)(((uint)*(ushort *)(puVar10 + 0x96) - iVar6) * 0x10000)
                  >> 0x10;
          if (iVar6 < 1) {
            iVar6 = 0;
          }
          if ((((byte)puVar10[0x1ea] & 0x1f) >> 4 == 0) &&
             (((byte)puVar10[0x1eb] & 0x3f) >> 5 == 0)) {
            bVar11 = uVar9 == 0xff;
            if (bVar2) {
              if (((byte)puVar10[0xbf] & 3) >> 1 != 0) {
                bVar11 = iVar7 != iVar6 && iVar6 <= iVar7 || bVar11;
                if ((iVar7 <= iVar6) && (iVar7 == iVar6)) {
                  uVar5 = FUN_02035830();
                  bVar11 = (uVar5 & 1) != 0 || bVar11;
                }
              }
            }
            else {
              bVar11 = iVar7 != iVar6 && iVar6 <= iVar7 ||
                       (((byte)puVar10[0xbf] & 3) >> 1 != 0 || bVar11);
              if (((iVar7 <= iVar6) && (iVar7 == iVar6)) &&
                 (uVar5 = FUN_02035830(), (uVar5 & 1) != 0)) {
                bVar11 = true;
              }
            }
          }
          if ((bVar11) &&
             (uVar9 = (uint)puVar4 & 0xff, iVar7 = iVar6,
             ((byte)puVar10[0xbf] & 3) >> 1 != 0)) {
            bVar2 = true;
          }
        }
        puVar4 = puVar4 + 1;
        puVar10 = puVar10 + 0x1f8;
      } while ((int)puVar4 < (int)local_60);
    }
  }
  if (uVar9 == 0xff) {
    puVar4 = (undefined1 *)(uint)DAT_0221e402;
    bVar2 = false;
    if (puVar3 == puVar4) {
      puVar4 = (undefined1 *)(uint)DAT_0221e403;
    }
    if (puVar4 < local_60) {
      puVar10 = &DAT_0221d438 + (int)puVar4 * 0x1f8;
      iVar1 = param_1 * 0x1f8;
      do {
        bVar11 = false;
        if (puVar10[0x82] == 0x00) {
          uVar5 = FUN_020489b4((&DAT_0221d5d7)[iVar1]);
          if ((uVar5 & 1) == 0) {
            iVar6 = FUN_021884ac(param_1,(uint)puVar4 & 0xff,
                                 (&DAT_0221d5d7)[iVar1]);
          }
          else {
            iVar6 = FUN_02187984(param_1,(uint)puVar4 & 0xff,
                                 (&DAT_0221d5d7)[iVar1]);
          }
          iVar6 = (int)(((uint)*(ushort *)(puVar10 + 0x96) - iVar6) * 0x10000)
                  >> 0x10;
          if (iVar6 < 1) {
            iVar6 = 0;
          }
          if (((byte)puVar10[0x1eb] & 0x3f) >> 5 == 0) {
            bVar11 = uVar9 == 0xff;
            if (bVar2) {
              if (((byte)puVar10[0xbf] & 3) >> 1 != 0) {
                bVar11 = iVar7 != iVar6 && iVar6 <= iVar7 || bVar11;
                if ((iVar7 <= iVar6) && (iVar7 == iVar6)) {
                  uVar5 = FUN_02035830();
                  bVar11 = (uVar5 & 1) != 0 || bVar11;
                }
              }
            }
            else {
              bVar11 = iVar7 != iVar6 && iVar6 <= iVar7 ||
                       (((byte)puVar10[0xbf] & 3) >> 1 != 0 || bVar11);
              if (((iVar7 <= iVar6) && (iVar7 == iVar6)) &&
                 (uVar5 = FUN_02035830(), (uVar5 & 1) != 0)) {
                bVar11 = true;
              }
            }
          }
          if ((bVar11) &&
             (uVar9 = (uint)puVar4 & 0xff, iVar7 = iVar6,
             ((byte)puVar10[0xbf] & 3) >> 1 != 0)) {
            bVar2 = true;
          }
        }
        puVar4 = puVar4 + 1;
        puVar10 = puVar10 + 0x1f8;
      } while ((int)puVar4 < (int)local_60);
    }
  }
  uVar8 = (undefined1)uVar9;
  if (uVar9 == 0xff) {
    puVar4 = (undefined1 *)(uint)DAT_0221e402;
    bVar2 = false;
    if (puVar3 == puVar4) {
      puVar4 = (undefined1 *)(uint)DAT_0221e403;
    }
    if (puVar4 < local_60) {
      puVar3 = &DAT_0221d438 + (int)puVar4 * 0x1f8;
      iVar1 = param_1 * 0x1f8;
      uVar9 = 0xff;
      do {
        bVar11 = false;
        if (puVar3[0x82] == 0x00) {
          uVar5 = FUN_020489b4((&DAT_0221d5d7)[iVar1]);
          if ((uVar5 & 1) == 0) {
            iVar6 = FUN_021884ac(param_1,(uint)puVar4 & 0xff,
                                 (&DAT_0221d5d7)[iVar1]);
          }
          else {
            iVar6 = FUN_02187984(param_1,(uint)puVar4 & 0xff,
                                 (&DAT_0221d5d7)[iVar1]);
          }
          iVar6 = (int)(((uint)*(ushort *)(puVar3 + 0x96) - iVar6) * 0x10000) >>
                  0x10;
          if (iVar6 < 1) {
            iVar6 = 0;
          }
          if (((byte)puVar3[0x1ea] & 0x1f) >> 4 == 0) {
            bVar11 = uVar9 == 0xff;
            if (bVar2) {
              if (((byte)puVar3[0xbf] & 3) >> 1 != 0) {
                bVar11 = iVar7 != iVar6 && iVar6 <= iVar7 || bVar11;
                if ((iVar7 <= iVar6) && (iVar7 == iVar6)) {
                  uVar5 = FUN_02035830();
                  bVar11 = (uVar5 & 1) != 0 || bVar11;
                }
              }
            }
            else {
              bVar11 = iVar7 != iVar6 && iVar6 <= iVar7 ||
                       (((byte)puVar3[0xbf] & 3) >> 1 != 0 || bVar11);
              if (((iVar7 <= iVar6) && (iVar7 == iVar6)) &&
                 (uVar5 = FUN_02035830(), (uVar5 & 1) != 0)) {
                bVar11 = true;
              }
            }
          }
          if ((bVar11) &&
             (uVar9 = (uint)puVar4 & 0xff, iVar7 = iVar6,
             ((byte)puVar3[0xbf] & 3) >> 1 != 0)) {
            bVar2 = true;
          }
        }
        uVar8 = (undefined1)uVar9;
        puVar4 = puVar4 + 1;
        puVar3 = puVar3 + 0x1f8;
      } while ((int)puVar4 < (int)local_60);
    }
  }
  (&DAT_0221d5d8)[param_1 * 0x1f8] = uVar8;
  return;
}
