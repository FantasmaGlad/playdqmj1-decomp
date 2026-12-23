#pragma pseudocode raw

void FUN_021e7220(uint param_1)

{
  int iVar1;
  byte bVar3;
  byte bVar2;
  bool bVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  
  puVar5 = (undefined1 *)(param_1 & 4);
  if (puVar5 == (undefined1 *)(uint)DAT_0221e402) {
    bVar2 = DAT_0221e404;
    bVar3 = DAT_0221e402;
  }
  else {
    bVar2 = DAT_0221e405;
    bVar3 = DAT_0221e403;
  }
  puVar12 = (undefined1 *)((uint)bVar3 + (uint)bVar2);
  iVar8 = 0;
  puVar11 = (undefined1 *)(uint)DAT_0221e402;
  uVar9 = 0;
  puVar6 = puVar5;
  if (puVar5 != puVar11) {
    puVar6 = &DAT_0221e400;
  }
  uVar10 = 0xff;
  if (puVar5 != puVar11) {
    puVar11 = (undefined1 *)(uint)(byte)puVar6[3];
  }
  if (puVar11 < puVar12) {
    puVar6 = &DAT_0221d438 + (int)puVar11 * 0x1f8;
    do {
      bVar4 = false;
      if (puVar6[0x82] == 0x00) {
        uVar7 = (uint)*(ushort *)(puVar6 + 0xa2);
        iVar1 = (int)((uVar7 + (uint)*(ushort *)(puVar6 + 0x9e) * 2) * 0x10000)
                >> 0x10;
        if ((((((byte)puVar6[0x1ea] & 0x1f) >> 4 == 0) &&
             (((byte)puVar6[0x1e9] & 0x1f) >> 4 == 0)) &&
            (((byte)puVar6[0x1de] & 0x1f) >> 4 == 0)) &&
           (((-1 < (char)puVar6[0x1dd] && (-1 < (char)puVar6[0x1eb])) &&
            ((((byte)puVar6[0x1ec] & 0x3f) >> 4 == 0 &&
             ((((byte)puVar6[0x1df] & 0x1f) >> 4 == 0 &&
              (((int)(char)puVar6[0x1e2] << 0x18) >> 0x1c < 2)))))))) {
          bVar4 = iVar8 < iVar1 || uVar10 == 0xff;
          if ((iVar1 <= iVar8) && (iVar8 == iVar1)) {
            bVar4 = (int)uVar9 < (int)uVar7 || bVar4;
            if ((((int)uVar7 <= (int)uVar9) && (uVar9 == uVar7)) &&
               (uVar7 = FUN_02035830(), (uVar7 & 1) != 0)) {
              bVar4 = true;
            }
          }
        }
        if (bVar4) {
          uVar9 = (uint)*(short *)(puVar6 + 0xa2);
          uVar10 = (uint)puVar11 & 0xff;
          iVar8 = iVar1;
        }
      }
      puVar6 = puVar6 + 0x1f8;
      puVar11 = puVar11 + 1;
    } while ((int)puVar11 < (int)puVar12);
  }
  if (uVar10 == 0xff) {
    puVar6 = (undefined1 *)(uint)DAT_0221e402;
    if (puVar5 != puVar6) {
      puVar6 = (undefined1 *)(uint)DAT_0221e403;
    }
    if (puVar6 < puVar12) {
      puVar5 = &DAT_0221d438 + (int)puVar6 * 0x1f8;
      do {
        bVar4 = false;
        if (puVar5[0x82] == 0x00) {
          uVar7 = (uint)*(ushort *)(puVar5 + 0xa2);
          iVar1 = (int)((uVar7 + (uint)*(ushort *)(puVar5 + 0x9e) * 2) * 0x10000
                       ) >> 0x10;
          if (((((byte)puVar5[0x1ea] & 0x1f) >> 4 == 0) &&
              (((byte)puVar5[0x1e9] & 0x1f) >> 4 == 0)) &&
             ((((byte)puVar5[0x1de] & 0x1f) >> 4 == 0 &&
              ((-1 < (char)puVar5[0x1dd] &&
               (((byte)puVar5[0x1df] & 0x1f) >> 4 == 0)))))) {
            bVar4 = iVar8 < iVar1 || uVar10 == 0xff;
            if ((iVar1 <= iVar8) && (iVar8 == iVar1)) {
              bVar4 = (int)uVar9 < (int)uVar7 || bVar4;
              if ((((int)uVar7 <= (int)uVar9) && (uVar9 == uVar7)) &&
                 (uVar7 = FUN_02035830(), (uVar7 & 1) != 0)) {
                bVar4 = true;
              }
            }
          }
          if (bVar4) {
            uVar9 = (uint)*(short *)(puVar5 + 0xa2);
            uVar10 = (uint)puVar6 & 0xff;
            iVar8 = iVar1;
          }
        }
        puVar6 = puVar6 + 1;
        puVar5 = puVar5 + 0x1f8;
      } while ((int)puVar6 < (int)puVar12);
    }
  }
  if (uVar10 == 0xff) {
    uVar10 = param_1;
  }
  (&DAT_0221d5d8)[param_1 * 0x1f8] = (char)uVar10;
  return;
}
