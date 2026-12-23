#pragma pseudocode raw

void FUN_021ea5b0(uint param_1)

{
  byte bVar2;
  byte bVar1;
  bool bVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined1 uVar10;
  uint uVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  
  puVar4 = (undefined1 *)(param_1 & 4);
  if (puVar4 == (undefined1 *)(uint)DAT_0221e402) {
    bVar1 = DAT_0221e404;
    bVar2 = DAT_0221e402;
  }
  else {
    bVar1 = DAT_0221e405;
    bVar2 = DAT_0221e403;
  }
  puVar12 = (undefined1 *)((uint)bVar2 + (uint)bVar1);
  uVar8 = 9999;
  puVar13 = (undefined1 *)(uint)DAT_0221e402;
  uVar9 = 0;
  puVar5 = puVar4;
  if (puVar4 != puVar13) {
    puVar5 = &DAT_0221e400;
  }
  uVar11 = 0xff;
  if (puVar4 != puVar13) {
    puVar13 = (undefined1 *)(uint)(byte)puVar5[3];
  }
  if (puVar13 < puVar12) {
    puVar5 = &DAT_0221d438 + (int)puVar13 * 0x1f8;
    do {
      bVar3 = false;
      if (puVar5[0x82] == 0x00) {
        if ((((((byte)puVar5[0x1ea] & 0x1f) >> 4 == 0) &&
             (*(ushort *)(puVar5 + 0xa4) < 999)) &&
            (((int)(char)puVar5[0x1e5] << 0x18) >> 0x1c < 2)) &&
           (iVar6 = FUN_021e244c((uint)puVar13 & 0xff), iVar6 != 0)) {
          uVar7 = (uint)*(ushort *)(puVar5 + 0xa4);
          bVar3 = uVar8 != uVar7 && (int)uVar7 <= (int)uVar8 || uVar11 == 0xff;
          if (((int)uVar8 <= (int)uVar7) && (uVar8 == uVar7)) {
            uVar7 = (uint)*(ushort *)(puVar5 + 0x9a);
            bVar3 = (int)uVar9 < (int)uVar7 || bVar3;
            if (((int)uVar7 <= (int)uVar9) &&
               ((uVar9 == uVar7 && (uVar7 = FUN_02035830(), (uVar7 & 1) != 0))))
            {
              bVar3 = true;
            }
          }
        }
        if (bVar3) {
          uVar8 = (uint)*(short *)(puVar5 + 0xa4);
          uVar9 = (uint)*(short *)(puVar5 + 0x9a);
          uVar11 = (uint)puVar13 & 0xff;
        }
      }
      puVar5 = puVar5 + 0x1f8;
      puVar13 = puVar13 + 1;
    } while ((int)puVar13 < (int)puVar12);
  }
  uVar10 = (undefined1)uVar11;
  if (uVar11 == 0xff) {
    puVar5 = (undefined1 *)(uint)DAT_0221e402;
    if (puVar4 != puVar5) {
      puVar5 = (undefined1 *)(uint)DAT_0221e403;
    }
    if (puVar5 < puVar12) {
      puVar4 = &DAT_0221d438 + (int)puVar5 * 0x1f8;
      uVar8 = 0xff;
      do {
        if ((puVar4[0x82] == 0x00) &&
           (uVar9 = FUN_02035830(), (uVar9 & 1) != 0 || uVar8 == 0xff)) {
          uVar8 = (uint)puVar5 & 0xff;
        }
        uVar10 = (undefined1)uVar8;
        puVar5 = puVar5 + 1;
        puVar4 = puVar4 + 0x1f8;
      } while ((int)puVar5 < (int)puVar12);
    }
  }
  (&DAT_0221d5d8)[param_1 * 0x1f8] = uVar10;
  return;
}
