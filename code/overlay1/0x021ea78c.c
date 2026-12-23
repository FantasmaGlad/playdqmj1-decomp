#pragma pseudocode raw

void FUN_021ea78c(uint param_1)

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
  uint uVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  
  puVar4 = (undefined1 *)(param_1 & 4);
  if (puVar4 == (undefined1 *)(uint)DAT_0221e402) {
    bVar1 = DAT_0221e404;
    bVar2 = DAT_0221e402;
  }
  else {
    bVar1 = DAT_0221e405;
    bVar2 = DAT_0221e403;
  }
  puVar11 = (undefined1 *)((uint)bVar2 + (uint)bVar1);
  uVar8 = 0;
  puVar12 = (undefined1 *)(uint)DAT_0221e402;
  uVar9 = 0;
  puVar5 = puVar4;
  if (puVar4 != puVar12) {
    puVar5 = &DAT_0221e400;
  }
  uVar10 = 0xff;
  if (puVar4 != puVar12) {
    puVar12 = (undefined1 *)(uint)(byte)puVar5[3];
  }
  if (puVar12 < puVar11) {
    puVar5 = &DAT_0221d438 + (int)puVar12 * 0x1f8;
    do {
      bVar3 = false;
      if (puVar5[0x82] == 0x00) {
        if (((((((byte)puVar5[0x1ea] & 0x1f) >> 4 == 0) &&
              (((byte)puVar5[0x1e9] & 0x1f) >> 4 == 0)) &&
             (((byte)puVar5[0x1de] & 0x1f) >> 4 == 0)) &&
            ((*(ushort *)(puVar5 + 0xa4) < 999 &&
             (((int)(char)puVar5[0x1e5] << 0x18) >> 0x1c < 2)))) &&
           (iVar6 = FUN_021e244c((uint)puVar12 & 0xff), iVar6 != 0)) {
          uVar7 = (uint)*(ushort *)(puVar5 + 0xa4);
          bVar3 = uVar8 != uVar7 && (int)uVar7 <= (int)uVar8 || uVar10 == 0xff;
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
          uVar10 = (uint)puVar12 & 0xff;
        }
      }
      puVar5 = puVar5 + 0x1f8;
      puVar12 = puVar12 + 1;
    } while ((int)puVar12 < (int)puVar11);
  }
  if (uVar10 == 0xff) {
    puVar5 = (undefined1 *)(uint)DAT_0221e402;
    if (puVar4 != puVar5) {
      puVar5 = (undefined1 *)(uint)DAT_0221e403;
    }
    if (puVar5 < puVar11) {
      puVar4 = &DAT_0221d438 + (int)puVar5 * 0x1f8;
      do {
        bVar3 = false;
        if (puVar4[0x82] == 0x00) {
          if (((((byte)puVar4[0x1ea] & 0x1f) >> 4 == 0) &&
              (((byte)puVar4[0x1e9] & 0x1f) >> 4 == 0)) &&
             (((byte)puVar4[0x1de] & 0x1f) >> 4 == 0)) {
            uVar7 = (uint)*(ushort *)(puVar4 + 0xa4);
            bVar3 = uVar8 != uVar7 && (int)uVar7 <= (int)uVar8 || uVar10 == 0xff
            ;
            if (((int)uVar8 <= (int)uVar7) && (uVar8 == uVar7)) {
              uVar7 = (uint)*(ushort *)(puVar4 + 0x9a);
              bVar3 = (int)uVar9 < (int)uVar7 || bVar3;
              if (((int)uVar7 <= (int)uVar9) &&
                 ((uVar9 == uVar7 && (uVar7 = FUN_02035830(), (uVar7 & 1) != 0))
                 )) {
                bVar3 = true;
              }
            }
          }
          if (bVar3) {
            uVar8 = (uint)*(short *)(puVar4 + 0xa4);
            uVar9 = (uint)*(short *)(puVar4 + 0x9a);
            uVar10 = (uint)puVar5 & 0xff;
          }
        }
        puVar5 = puVar5 + 1;
        puVar4 = puVar4 + 0x1f8;
      } while ((int)puVar5 < (int)puVar11);
    }
  }
  if (uVar10 == 0xff) {
    uVar10 = param_1;
  }
  (&DAT_0221d5d8)[param_1 * 0x1f8] = (char)uVar10;
  return;
}
