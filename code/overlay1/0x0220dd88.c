#pragma pseudocode raw

bool FUN_0220dd88(void)

{
  short sVar1;
  int iVar2;
  short sVar3;
  undefined1 *puVar4;
  undefined4 in_r3;
  uint uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  bool bVar8;
  
  sVar3 = 0;
  uVar5 = (uint)DAT_0221e46a;
  puVar4 = (undefined1 *)(uint)DAT_0221e402;
  puVar7 = (undefined1 *)(uint)DAT_0221e402;
  puVar6 = (undefined1 *)(uVar5 & 4);
  bVar8 = puVar6 == puVar4;
  if (bVar8) {
    uVar5 = (uint)DAT_0221e403;
    puVar4 = (undefined1 *)(uint)DAT_0221e405;
  }
  sVar1 = 0;
  if (!bVar8) {
    uVar5 = (uint)DAT_0221e402;
    puVar4 = (undefined1 *)(uint)DAT_0221e404;
  }
  if (puVar6 == puVar7) {
    puVar7 = (undefined1 *)(uint)DAT_0221e403;
  }
  puVar6 = puVar4 + uVar5;
  if (puVar7 < puVar6) {
    puVar4 = &DAT_0221d438 + (int)puVar7 * 0x1f8;
    do {
      if (puVar4[0x82] == 0x00) {
        uVar5 = ((int)(char)puVar4[0x1e5] << 0x18) >> 0x1c;
        bVar8 = uVar5 < 0xfffffffe;
        if (bVar8) {
          uVar5 = (uint)*(ushort *)(puVar4 + 0xa4);
        }
        if (bVar8 && uVar5 != 1) {
          sVar3 = sVar3 + 1;
          sVar1 = sVar1 + (ushort)(byte)puVar4[0x7e];
        }
      }
      puVar7 = puVar7 + 1;
      puVar4 = puVar4 + 0x1f8;
    } while ((int)puVar7 < (int)puVar6);
  }
  iVar2 = FUN_020273e8(sVar1,sVar3,puVar4,puVar6,in_r3);
  return 4 < iVar2;
}
