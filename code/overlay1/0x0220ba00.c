#pragma pseudocode raw

bool FUN_0220ba00(void)

{
  short sVar1;
  ushort uVar2;
  ushort uVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  undefined1 *puVar7;
  uint in_r3;
  uint uVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  bool bVar13;
  
  sVar1 = 0;
  puVar7 = (undefined1 *)(uint)DAT_0221e402;
  puVar10 = (undefined1 *)(uint)DAT_0221e402;
  puVar12 = (undefined1 *)(DAT_0221e46a & 4);
  bVar13 = puVar12 == puVar7;
  uVar8 = in_r3;
  if (bVar13) {
    uVar8 = (uint)DAT_0221e402;
    puVar7 = (undefined1 *)(uint)DAT_0221e404;
  }
  sVar6 = 0;
  if (!bVar13) {
    uVar8 = (uint)DAT_0221e403;
    puVar7 = (undefined1 *)(uint)DAT_0221e405;
  }
  puVar11 = puVar10;
  if (puVar12 != puVar10) {
    puVar11 = (undefined1 *)(uint)DAT_0221e403;
  }
  puVar9 = puVar7 + uVar8;
  sVar4 = 0;
  sVar5 = 0;
  if ((int)puVar11 < (int)puVar9) {
    puVar7 = &DAT_0221d438 + (int)puVar11 * 0x1f8;
    do {
      if (puVar7[0x82] == 0x00) {
        sVar4 = sVar4 + 1;
        sVar1 = sVar1 + *(short *)(puVar7 + 0xa2);
      }
      puVar11 = puVar11 + 1;
      puVar7 = puVar7 + 0x1f8;
    } while ((int)puVar11 < (int)puVar9);
  }
  uVar2 = FUN_020275f4(sVar1,sVar4,puVar7,puVar9,in_r3);
  if (puVar12 == puVar10) {
    puVar7 = (undefined1 *)((uint)DAT_0221e403 + (uint)DAT_0221e405);
    puVar10 = (undefined1 *)(uint)DAT_0221e403;
  }
  else {
    puVar7 = puVar10 + DAT_0221e404;
  }
  if (puVar10 < puVar7) {
    puVar12 = &DAT_0221d438 + (int)puVar10 * 0x1f8;
    do {
      if (puVar12[0x82] == 0x00) {
        sVar5 = sVar5 + 1;
        sVar6 = sVar6 + *(short *)(puVar12 + 0xa2);
      }
      puVar10 = puVar10 + 1;
      puVar12 = puVar12 + 0x1f8;
    } while ((int)puVar10 < (int)puVar7);
  }
  uVar3 = FUN_020275f4(sVar6,sVar5);
  return uVar2 <= uVar3;
}
