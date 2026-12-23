#pragma pseudocode raw

void FUN_021ea9e4(uint param_1)

{
  bool bVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int unaff_r8;
  undefined1 *puVar9;
  int unaff_r11;
  undefined1 *local_2c;
  
  puVar2 = (undefined1 *)(param_1 & 4);
  if (puVar2 == (undefined1 *)(uint)DAT_0221e402) {
    local_2c = (undefined1 *)((uint)DAT_0221e402 + (uint)DAT_0221e404);
  }
  else {
    local_2c = (undefined1 *)((uint)DAT_0221e403 + (uint)DAT_0221e405);
  }
  uVar6 = 9999;
  puVar9 = (undefined1 *)(uint)DAT_0221e402;
  iVar7 = 0;
  puVar3 = puVar2;
  if (puVar2 != puVar9) {
    puVar3 = &DAT_0221e400;
  }
  uVar8 = 0xff;
  if (puVar2 != puVar9) {
    puVar9 = (undefined1 *)(uint)(byte)puVar3[3];
  }
  if (puVar9 < local_2c) {
    puVar3 = &DAT_0221d438 + (int)puVar9 * 0x1f8;
    do {
      bVar1 = false;
      if (puVar3[0x82] == 0x00) {
        if (((((((((byte)puVar3[0x1ea] & 0x1f) >> 4 == 0) &&
                (((byte)puVar3[0x1e9] & 0x1f) >> 4 == 0)) &&
               (((byte)puVar3[0x1de] & 0x1f) >> 4 == 0)) &&
              ((-1 < (char)puVar3[0x1dd] &&
               (((byte)puVar3[0x1df] & 0x1f) >> 4 == 0)))) &&
             ((-1 < (char)puVar3[0x1eb] &&
              ((((byte)puVar3[0x1ec] & 0x3f) >> 4 == 0 &&
               (*(ushort *)(puVar3 + 0xa4) < 999)))))) &&
            (((int)(char)puVar3[0x1e5] << 0x18) >> 0x1c < 2)) &&
           (iVar4 = FUN_021e244c((uint)puVar9 & 0xff), iVar4 != 0)) {
          unaff_r11 = (int)(((uint)*(ushort *)(puVar3 + 0xa2) +
                            (uint)*(ushort *)(puVar3 + 0x9a) * 2) * 0x10000) >>
                      0x10;
          uVar5 = (uint)*(ushort *)(puVar3 + 0xa4);
          bVar1 = uVar6 != uVar5 && (int)uVar5 <= (int)uVar6 || uVar8 == 0xff;
          if (((int)uVar6 <= (int)uVar5) && (uVar6 == uVar5)) {
            bVar1 = iVar7 != unaff_r11 && unaff_r11 <= iVar7 || bVar1;
            if ((iVar7 <= unaff_r11) &&
               ((iVar7 == unaff_r11 &&
                (uVar5 = FUN_02035830(), (uVar5 & 1) != 0)))) {
              bVar1 = true;
            }
          }
        }
        if (bVar1) {
          uVar6 = (uint)*(short *)(puVar3 + 0xa4);
          uVar8 = (uint)puVar9 & 0xff;
          iVar7 = unaff_r11;
        }
      }
      puVar9 = puVar9 + 1;
      puVar3 = puVar3 + 0x1f8;
    } while ((int)puVar9 < (int)local_2c);
  }
  if (uVar8 == 0xff) {
    puVar3 = (undefined1 *)(uint)DAT_0221e402;
    if (puVar2 != puVar3) {
      puVar3 = (undefined1 *)(uint)DAT_0221e403;
    }
    if (puVar3 < local_2c) {
      puVar2 = &DAT_0221d438 + (int)puVar3 * 0x1f8;
      do {
        bVar1 = false;
        if (puVar2[0x82] == 0x00) {
          if ((((((byte)puVar2[0x1ea] & 0x1f) >> 4 == 0) &&
               (((byte)puVar2[0x1e9] & 0x1f) >> 4 == 0)) &&
              (((byte)puVar2[0x1de] & 0x1f) >> 4 == 0)) &&
             (((-1 < (char)puVar2[0x1dd] &&
               (((byte)puVar2[0x1df] & 0x1f) >> 4 == 0)) &&
              (iVar4 = FUN_021e244c((uint)puVar3 & 0xff), iVar4 != 0)))) {
            unaff_r8 = (int)(((uint)*(ushort *)(puVar2 + 0xa2) +
                             (uint)*(ushort *)(puVar2 + 0x9a) * 2) * 0x10000) >>
                       0x10;
            uVar5 = (uint)*(ushort *)(puVar2 + 0xa4);
            bVar1 = uVar6 != uVar5 && (int)uVar5 <= (int)uVar6 || uVar8 == 0xff;
            if (((int)uVar6 <= (int)uVar5) && (uVar6 == uVar5)) {
              bVar1 = iVar7 != unaff_r8 && unaff_r8 <= iVar7 || bVar1;
              if ((iVar7 <= unaff_r8) &&
                 ((iVar7 == unaff_r8 &&
                  (uVar5 = FUN_02035830(), (uVar5 & 1) != 0)))) {
                bVar1 = true;
              }
            }
          }
          if (bVar1) {
            uVar6 = (uint)*(short *)(puVar2 + 0xa4);
            uVar8 = (uint)puVar3 & 0xff;
            iVar7 = unaff_r8;
          }
        }
        puVar3 = puVar3 + 1;
        puVar2 = puVar2 + 0x1f8;
      } while ((int)puVar3 < (int)local_2c);
    }
  }
  if (uVar8 == 0xff) {
    uVar8 = param_1;
  }
  (&DAT_0221d5d8)[param_1 * 0x1f8] = (char)uVar8;
  return;
}
