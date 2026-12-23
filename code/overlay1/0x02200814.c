#pragma pseudocode raw

void FUN_02200814(uint param_1)

{
  int iVar1;
  byte bVar3;
  byte bVar2;
  bool bVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  uint uVar7;
  undefined1 uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  
  puVar5 = (undefined1 *)(param_1 & 4);
  if (puVar5 == (undefined1 *)(uint)DAT_0221e402) {
    bVar2 = DAT_0221e405;
    bVar3 = DAT_0221e403;
  }
  else {
    bVar2 = DAT_0221e404;
    bVar3 = DAT_0221e402;
  }
  puVar12 = (undefined1 *)((uint)bVar3 + (uint)bVar2);
  iVar10 = 0;
  puVar13 = (undefined1 *)(uint)DAT_0221e402;
  uVar11 = 0;
  puVar6 = puVar5;
  if (puVar5 == puVar13) {
    puVar6 = &DAT_0221e400;
  }
  uVar9 = 0xff;
  if (puVar5 == puVar13) {
    puVar13 = (undefined1 *)(uint)(byte)puVar6[3];
  }
  if (puVar13 < puVar12) {
    puVar6 = &DAT_0221d438 + (int)puVar13 * 0x1f8;
    do {
      if ((((puVar6[0x82] == 0x00) && (((byte)puVar6[0x1ea] & 0x1f) >> 4 == 0))
          && (((byte)puVar6[0x1e9] & 0x1f) >> 4 == 0)) &&
         (((((byte)puVar6[0x1de] & 0x1f) >> 4 == 0 && (-1 < (char)puVar6[0x1dd])
           ) && ((-1 < (char)puVar6[0x1eb] &&
                 ((((byte)puVar6[0x1ec] & 0x3f) >> 4 == 0 &&
                  (((byte)puVar6[0x1f0] & 0x1f) >> 4 == 0)))))))) {
        uVar7 = (uint)*(ushort *)(puVar6 + 0xa2);
        iVar1 = (int)((uVar7 + (uint)*(ushort *)(puVar6 + 0x9e) * 2) * 0x10000)
                >> 0x10;
        bVar4 = iVar10 < iVar1 || uVar9 == 0xff;
        if ((iVar1 <= iVar10) && (iVar10 == iVar1)) {
          bVar4 = (int)uVar11 < (int)uVar7 || bVar4;
          if ((((int)uVar7 <= (int)uVar11) && (uVar11 == uVar7)) &&
             (uVar7 = FUN_02035830(), (uVar7 & 1) != 0)) {
            bVar4 = true;
          }
        }
        if (bVar4) {
          uVar11 = (uint)*(short *)(puVar6 + 0xa2);
          uVar9 = (uint)puVar13 & 0xff;
          iVar10 = iVar1;
        }
      }
      puVar6 = puVar6 + 0x1f8;
      puVar13 = puVar13 + 1;
    } while ((int)puVar13 < (int)puVar12);
  }
  if (uVar9 == 0xff) {
    puVar6 = (undefined1 *)(uint)DAT_0221e402;
    if (puVar5 == puVar6) {
      puVar6 = (undefined1 *)(uint)DAT_0221e403;
    }
    if (puVar6 < puVar12) {
      puVar13 = &DAT_0221d438 + (int)puVar6 * 0x1f8;
      do {
        if (((puVar13[0x82] == 0x00) &&
            (((byte)puVar13[0x1ea] & 0x1f) >> 4 == 0)) &&
           (((byte)puVar13[0x1e9] & 0x1f) >> 4 == 0)) {
          uVar7 = (uint)*(ushort *)(puVar13 + 0xa2);
          iVar1 = (int)((uVar7 + (uint)*(ushort *)(puVar13 + 0x9e) * 2) *
                       0x10000) >> 0x10;
          bVar4 = iVar10 < iVar1 || uVar9 == 0xff;
          if ((iVar1 <= iVar10) && (iVar10 == iVar1)) {
            bVar4 = (int)uVar11 < (int)uVar7 || bVar4;
            if (((int)uVar7 <= (int)uVar11) &&
               ((uVar11 == uVar7 && (uVar7 = FUN_02035830(), (uVar7 & 1) != 0)))
               ) {
              bVar4 = true;
            }
          }
          if (bVar4) {
            uVar11 = (uint)*(short *)(puVar13 + 0xa2);
            uVar9 = (uint)puVar6 & 0xff;
            iVar10 = iVar1;
          }
        }
        puVar13 = puVar13 + 0x1f8;
        puVar6 = puVar6 + 1;
      } while ((int)puVar6 < (int)puVar12);
    }
  }
  if (uVar9 == 0xff) {
    puVar6 = (undefined1 *)(uint)DAT_0221e402;
    if (puVar5 == puVar6) {
      puVar6 = (undefined1 *)(uint)DAT_0221e403;
    }
    if (puVar6 < puVar12) {
      puVar13 = &DAT_0221d438 + (int)puVar6 * 0x1f8;
      do {
        if (((puVar13[0x82] == 0x00) &&
            (((byte)puVar13[0x1e9] & 0x1f) >> 4 == 0)) &&
           (uVar11 = FUN_02035830(), (uVar11 & 1) != 0 || uVar9 == 0xff)) {
          uVar9 = (uint)puVar6 & 0xff;
        }
        puVar6 = puVar6 + 1;
        puVar13 = puVar13 + 0x1f8;
      } while ((int)puVar6 < (int)puVar12);
    }
  }
  uVar8 = (undefined1)uVar9;
  if (uVar9 == 0xff) {
    puVar6 = (undefined1 *)(uint)DAT_0221e402;
    if (puVar5 == puVar6) {
      puVar6 = (undefined1 *)(uint)DAT_0221e403;
    }
    if (puVar6 < puVar12) {
      puVar5 = &DAT_0221d438 + (int)puVar6 * 0x1f8;
      uVar11 = 0xff;
      do {
        if (((puVar5[0x82] == 0x00) && (((byte)puVar5[0x1e9] & 0x1f) >> 4 == 0))
           && (uVar9 = FUN_02035830(), (uVar9 & 1) != 0 || uVar11 == 0xff)) {
          uVar11 = (uint)puVar6 & 0xff;
        }
        uVar8 = (undefined1)uVar11;
        puVar6 = puVar6 + 1;
        puVar5 = puVar5 + 0x1f8;
      } while ((int)puVar6 < (int)puVar12);
    }
  }
  (&DAT_0221d5d8)[param_1 * 0x1f8] = uVar8;
  return;
}
