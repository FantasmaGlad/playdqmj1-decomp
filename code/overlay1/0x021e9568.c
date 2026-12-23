#pragma pseudocode raw

void FUN_021e9568(uint param_1)

{
  bool bVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int unaff_r8;
  int unaff_r9;
  undefined1 *puVar8;
  undefined1 *local_2c;
  
  puVar2 = (undefined1 *)(param_1 & 4);
  if (puVar2 == (undefined1 *)(uint)DAT_0221e402) {
    local_2c = (undefined1 *)((uint)DAT_0221e402 + (uint)DAT_0221e404);
  }
  else {
    local_2c = (undefined1 *)((uint)DAT_0221e403 + (uint)DAT_0221e405);
  }
  iVar5 = 0;
  puVar8 = (undefined1 *)(uint)DAT_0221e402;
  uVar6 = 0;
  puVar3 = puVar2;
  if (puVar2 != puVar8) {
    puVar3 = &DAT_0221e400;
  }
  uVar7 = 0xff;
  if (puVar2 != puVar8) {
    puVar8 = (undefined1 *)(uint)(byte)puVar3[3];
  }
  if (puVar8 < local_2c) {
    puVar3 = &DAT_0221d438 + (int)puVar8 * 0x1f8;
    do {
      bVar1 = false;
      if (puVar3[0x82] == 0x00) {
        if (((((((byte)puVar3[0x1ea] & 0x1f) >> 4 == 0) &&
              (((byte)puVar3[0x1e9] & 0x1f) >> 4 == 0)) &&
             (((byte)puVar3[0x1de] & 0x1f) >> 4 == 0)) &&
            ((-1 < (char)puVar3[0x1dd] &&
             (((byte)puVar3[0x1df] & 0x1f) >> 4 == 0)))) &&
           (((-1 < (char)puVar3[0x1eb] &&
             ((((byte)puVar3[0x1ec] & 0x3f) >> 4 == 0 &&
              (*(ushort *)(puVar3 + 0xa2) < 999)))) &&
            (((int)(char)puVar3[0x1e4] << 0x18) >> 0x1c < 2)))) {
          uVar4 = (uint)*(ushort *)(puVar3 + 0x9e);
          unaff_r8 = (int)((uVar4 + (uint)*(ushort *)(puVar3 + 0xa2) * 2) *
                          0x10000) >> 0x10;
          bVar1 = iVar5 != unaff_r8 && unaff_r8 <= iVar5 || uVar7 == 0xff;
          if ((iVar5 <= unaff_r8) && (iVar5 == unaff_r8)) {
            bVar1 = (int)uVar6 < (int)uVar4 || bVar1;
            if (((int)uVar4 <= (int)uVar6) &&
               ((uVar6 == uVar4 && (uVar4 = FUN_02035830(), (uVar4 & 1) != 0))))
            {
              bVar1 = true;
            }
          }
        }
        if (bVar1) {
          uVar6 = (uint)*(short *)(puVar3 + 0x9e);
          uVar7 = (uint)puVar8 & 0xff;
          iVar5 = unaff_r8;
        }
      }
      puVar8 = puVar8 + 1;
      puVar3 = puVar3 + 0x1f8;
    } while ((int)puVar8 < (int)local_2c);
  }
  if (uVar7 == 0xff) {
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
             ((-1 < (char)puVar2[0x1dd] &&
              (((byte)puVar2[0x1df] & 0x1f) >> 4 == 0)))) {
            uVar4 = (uint)*(ushort *)(puVar2 + 0x9e);
            unaff_r9 = (int)((uVar4 + (uint)*(ushort *)(puVar2 + 0xa2) * 2) *
                            0x10000) >> 0x10;
            bVar1 = iVar5 != unaff_r9 && unaff_r9 <= iVar5 || uVar7 == 0xff;
            if ((iVar5 <= unaff_r9) && (iVar5 == unaff_r9)) {
              bVar1 = (int)uVar6 < (int)uVar4 || bVar1;
              if ((((int)uVar4 <= (int)uVar6) && (uVar6 == uVar4)) &&
                 (uVar4 = FUN_02035830(), (uVar4 & 1) != 0)) {
                bVar1 = true;
              }
            }
          }
          if (bVar1) {
            uVar6 = (uint)*(short *)(puVar2 + 0x9e);
            uVar7 = (uint)puVar3 & 0xff;
            iVar5 = unaff_r9;
          }
        }
        puVar3 = puVar3 + 1;
        puVar2 = puVar2 + 0x1f8;
      } while ((int)puVar3 < (int)local_2c);
    }
  }
  if (uVar7 == 0xff) {
    uVar7 = param_1;
  }
  (&DAT_0221d5d8)[param_1 * 0x1f8] = (char)uVar7;
  return;
}
