#pragma pseudocode raw

void FUN_0220313c(uint param_1)

{
  int iVar1;
  ushort uVar2;
  bool bVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  uint uVar6;
  int iVar7;
  ushort uVar8;
  undefined1 *puVar9;
  undefined1 uVar10;
  uint uVar11;
  undefined1 *local_2c;
  
  puVar4 = (undefined1 *)(param_1 & 4);
  if (puVar4 == (undefined1 *)(uint)DAT_0221e402) {
    local_2c = (undefined1 *)((uint)DAT_0221e402 + (uint)DAT_0221e404);
  }
  else {
    local_2c = (undefined1 *)((uint)DAT_0221e403 + (uint)DAT_0221e405);
  }
  iVar7 = 0;
  puVar9 = (undefined1 *)(uint)DAT_0221e402;
  uVar8 = 0;
  puVar5 = puVar4;
  if (puVar4 != puVar9) {
    puVar5 = &DAT_0221e400;
  }
  uVar11 = 0xff;
  if (puVar4 != puVar9) {
    puVar9 = (undefined1 *)(uint)(byte)puVar5[3];
  }
  if (puVar9 < local_2c) {
    puVar5 = &DAT_0221d438 + (int)puVar9 * 0x1f8;
    do {
      if (puVar5[0x82] == 0x00) {
        uVar2 = *(ushort *)(puVar5 + 0xa2);
        iVar1 = (int)(((uint)uVar2 + (uint)*(ushort *)(puVar5 + 0x9e) * 2) *
                     0x10000) >> 0x10;
        if (((int)(char)puVar5[0x1e2] << 0x18) >> 0x1c < 2) {
          bVar3 = iVar7 < iVar1 || uVar11 == 0xff;
          if (((iVar7 == iVar1) &&
              (bVar3 = (short)uVar8 < (short)uVar2 || bVar3, uVar8 == uVar2)) &&
             (uVar6 = FUN_02035830(), (uVar6 & 1) != 0)) {
            bVar3 = true;
          }
          if (bVar3) {
            uVar11 = (uint)puVar9 & 0xff;
            iVar7 = iVar1;
            uVar8 = uVar2;
          }
        }
      }
      puVar9 = puVar9 + 1;
      puVar5 = puVar5 + 0x1f8;
    } while ((int)puVar9 < (int)local_2c);
  }
  uVar10 = (undefined1)uVar11;
  if (uVar11 == 0xff) {
    puVar5 = (undefined1 *)(uint)DAT_0221e402;
    if (puVar4 != puVar5) {
      puVar5 = (undefined1 *)(uint)DAT_0221e403;
    }
    if (puVar5 < local_2c) {
      puVar4 = &DAT_0221d438 + (int)puVar5 * 0x1f8;
      uVar11 = 0xff;
      do {
        if (puVar4[0x82] == 0x00) {
          uVar2 = *(ushort *)(puVar4 + 0xa2);
          iVar1 = (int)(((uint)uVar2 + (uint)*(ushort *)(puVar4 + 0x9e) * 2) *
                       0x10000) >> 0x10;
          bVar3 = iVar7 < iVar1 || uVar11 == 0xff;
          if (((iVar7 == iVar1) &&
              (bVar3 = (short)uVar8 < (short)uVar2 || bVar3, uVar8 == uVar2)) &&
             (uVar6 = FUN_02035830(), (uVar6 & 1) != 0)) {
            bVar3 = true;
          }
          if (bVar3) {
            uVar11 = (uint)puVar5 & 0xff;
            iVar7 = iVar1;
            uVar8 = uVar2;
          }
        }
        uVar10 = (undefined1)uVar11;
        puVar5 = puVar5 + 1;
        puVar4 = puVar4 + 0x1f8;
      } while ((int)puVar5 < (int)local_2c);
    }
  }
  (&DAT_0221d5d8)[param_1 * 0x1f8] = uVar10;
  return;
}
