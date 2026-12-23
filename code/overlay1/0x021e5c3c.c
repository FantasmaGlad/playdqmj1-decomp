#pragma pseudocode raw

void FUN_021e5c3c(uint param_1)

{
  ushort uVar1;
  bool bVar2;
  short sVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  short sVar10;
  int iVar11;
  int iVar12;
  undefined1 *puVar13;
  undefined1 *local_54;
  
  puVar4 = (undefined1 *)(param_1 & 4);
  if (puVar4 == (undefined1 *)(uint)DAT_0221e402) {
    local_54 = (undefined1 *)((uint)DAT_0221e402 + (uint)DAT_0221e404);
  }
  else {
    local_54 = (undefined1 *)((uint)DAT_0221e403 + (uint)DAT_0221e405);
  }
  iVar11 = 0;
  puVar13 = (undefined1 *)(uint)DAT_0221e402;
  iVar12 = 0;
  puVar5 = puVar4;
  if (puVar4 != puVar13) {
    puVar5 = &DAT_0221e400;
  }
  uVar9 = 0xff;
  if (puVar4 != puVar13) {
    puVar13 = (undefined1 *)(uint)(byte)puVar5[3];
  }
  sVar10 = 9999;
  if (puVar13 < local_54) {
    puVar5 = &DAT_0221d438 + (int)puVar13 * 0x1f8;
    do {
      if ((((puVar5[0x82] == 0x00) && (((byte)puVar5[0x1ea] & 0x1f) >> 4 == 0))
          && (((byte)puVar5[0x1e9] & 0x1f) >> 4 == 0)) &&
         (*(ushort *)(puVar5 + 0x96) < *(ushort *)(puVar5 + 0x98))) {
        iVar6 = FUN_02204430((uint)puVar13 & 0xff);
        iVar7 = FUN_022043b0((uint)puVar13 & 0xff);
        uVar1 = *(ushort *)(puVar5 + 0x96);
        sVar3 = FUN_020273e8((uint)uVar1 * 2000,*(undefined2 *)(puVar5 + 0x98));
        bVar2 = sVar3 < sVar10 || uVar9 == 0xff;
        if (sVar10 == sVar3) {
          if ((iVar11 == 0) && (iVar6 != 0)) {
            bVar2 = true;
          }
          if ((iVar11 != 0 && iVar6 != 0) || (iVar11 == 0 && iVar6 == 0)) {
            if ((iVar12 == 0) && (iVar7 != 0)) {
              bVar2 = true;
            }
            if ((iVar12 != 0 && iVar7 != 0) || (iVar12 == 0 && iVar7 == 0)) {
              uVar8 = ((byte)(&DAT_0221d4f7)[uVar9 * 0x1f8] & 3) >> 1;
              if ((uVar8 != 0) && (((byte)puVar5[0xbf] & 3) >> 1 == 0)) {
                bVar2 = true;
              }
              if ((((uVar8 != 0) && (((byte)puVar5[0xbf] & 3) >> 1 != 0)) ||
                  ((uVar8 == 0 &&
                   ((((byte)puVar5[0xbf] & 3) >> 1 == 0 &&
                    ((uint)*(ushort *)(puVar5 + 0xa0) + (uint)uVar1 * 2 <
                     (uint)*(ushort *)(&DAT_0221d4d8 + uVar9 * 0x1f8) +
                     (uint)(ushort)(&DAT_0221d4ce)[uVar9 * 0xfc] * 2)))))) &&
                 (uVar8 = FUN_02035830(), (uVar8 & 1) != 0)) {
                bVar2 = true;
              }
            }
          }
        }
        if (bVar2) {
          uVar9 = (uint)puVar13 & 0xff;
          iVar11 = iVar6;
          iVar12 = iVar7;
          sVar10 = sVar3;
        }
      }
      puVar13 = puVar13 + 1;
      puVar5 = puVar5 + 0x1f8;
    } while ((int)puVar13 < (int)local_54);
  }
  if (uVar9 == 0xff) {
    puVar5 = (undefined1 *)(uint)DAT_0221e402;
    if (puVar4 != puVar5) {
      puVar5 = (undefined1 *)(uint)DAT_0221e403;
    }
    if (puVar5 < local_54) {
      puVar13 = &DAT_0221d438 + (int)puVar5 * 0x1f8;
      do {
        if ((puVar13[0x82] == 0x00) && (((byte)puVar13[0x1e9] & 0x1f) >> 4 != 0)
           ) {
          iVar6 = FUN_02204430((uint)puVar5 & 0xff);
          iVar7 = FUN_022043b0((uint)puVar5 & 0xff);
          uVar1 = *(ushort *)(puVar13 + 0x96);
          sVar3 = FUN_020273e8((uint)uVar1 * 2000,
                               *(undefined2 *)(puVar13 + 0x98));
          bVar2 = sVar3 < sVar10 || uVar9 == 0xff;
          if (sVar10 == sVar3) {
            if ((iVar11 == 0) && (iVar6 != 0)) {
              bVar2 = true;
            }
            if ((iVar11 != 0 && iVar6 != 0) || (iVar11 == 0 && iVar6 == 0)) {
              if ((iVar12 == 0) && (iVar7 != 0)) {
                bVar2 = true;
              }
              if ((iVar12 != 0 && iVar7 != 0) || (iVar12 == 0 && iVar7 == 0)) {
                uVar8 = ((byte)(&DAT_0221d4f7)[uVar9 * 0x1f8] & 3) >> 1;
                if ((uVar8 != 0) && (((byte)puVar13[0xbf] & 3) >> 1 == 0)) {
                  bVar2 = true;
                }
                if ((((uVar8 != 0) && (((byte)puVar13[0xbf] & 3) >> 1 != 0)) ||
                    ((uVar8 == 0 &&
                     ((((byte)puVar13[0xbf] & 3) >> 1 == 0 &&
                      ((uint)*(ushort *)(puVar13 + 0xa0) + (uint)uVar1 * 2 <
                       (uint)*(ushort *)(&DAT_0221d4d8 + uVar9 * 0x1f8) +
                       (uint)(ushort)(&DAT_0221d4ce)[uVar9 * 0xfc] * 2)))))) &&
                   (uVar8 = FUN_02035830(), (uVar8 & 1) != 0)) {
                  bVar2 = true;
                }
              }
            }
          }
          if (bVar2) {
            uVar9 = (uint)puVar5 & 0xff;
            iVar11 = iVar6;
            iVar12 = iVar7;
            sVar10 = sVar3;
          }
        }
        puVar5 = puVar5 + 1;
        puVar13 = puVar13 + 0x1f8;
      } while ((int)puVar5 < (int)local_54);
    }
  }
  if (uVar9 == 0xff) {
    puVar5 = (undefined1 *)(uint)DAT_0221e402;
    if (puVar4 != puVar5) {
      puVar5 = (undefined1 *)(uint)DAT_0221e403;
    }
    if (puVar5 < local_54) {
      puVar4 = &DAT_0221d438 + (int)puVar5 * 0x1f8;
      do {
        if (puVar4[0x82] == 0x00) {
          iVar6 = FUN_02204430((uint)puVar5 & 0xff);
          iVar7 = FUN_022043b0((uint)puVar5 & 0xff);
          uVar1 = *(ushort *)(puVar4 + 0x96);
          sVar3 = FUN_020273e8((uint)uVar1 * 2000,*(undefined2 *)(puVar4 + 0x98)
                              );
          bVar2 = sVar3 < sVar10 || uVar9 == 0xff;
          if (sVar10 == sVar3) {
            if ((iVar11 == 0) && (iVar6 != 0)) {
              bVar2 = true;
            }
            if ((iVar11 != 0 && iVar6 != 0) || (iVar11 == 0 && iVar6 == 0)) {
              if ((iVar12 == 0) && (iVar7 != 0)) {
                bVar2 = true;
              }
              if ((iVar12 != 0 && iVar7 != 0) || (iVar12 == 0 && iVar7 == 0)) {
                uVar8 = ((byte)(&DAT_0221d4f7)[uVar9 * 0x1f8] & 3) >> 1;
                if ((uVar8 != 0) && (((byte)puVar4[0xbf] & 3) >> 1 == 0)) {
                  bVar2 = true;
                }
                if ((((uVar8 != 0) && (((byte)puVar4[0xbf] & 3) >> 1 != 0)) ||
                    ((uVar8 == 0 &&
                     ((((byte)puVar4[0xbf] & 3) >> 1 == 0 &&
                      ((uint)*(ushort *)(puVar4 + 0xa0) + (uint)uVar1 * 2 <
                       (uint)*(ushort *)(&DAT_0221d4d8 + uVar9 * 0x1f8) +
                       (uint)(ushort)(&DAT_0221d4ce)[uVar9 * 0xfc] * 2)))))) &&
                   (uVar8 = FUN_02035830(), (uVar8 & 1) != 0)) {
                  bVar2 = true;
                }
              }
            }
          }
          if (bVar2) {
            uVar9 = (uint)puVar5 & 0xff;
            iVar11 = iVar6;
            iVar12 = iVar7;
            sVar10 = sVar3;
          }
        }
        puVar5 = puVar5 + 1;
        puVar4 = puVar4 + 0x1f8;
      } while ((int)puVar5 < (int)local_54);
    }
  }
  (&DAT_0221d5d8)[param_1 * 0x1f8] = (char)uVar9;
  return;
}
