#pragma pseudocode raw

bool FUN_0220da60(void)

{
  byte bVar2;
  byte bVar1;
  short sVar3;
  int iVar4;
  short sVar5;
  uint uVar6;
  undefined4 in_r3;
  uint uVar7;
  undefined1 *puVar8;
  
  sVar5 = 0;
  sVar3 = 0;
  if ((DAT_0221e46a & 4) == (uint)DAT_0221e402) {
    bVar1 = DAT_0221e405;
    bVar2 = DAT_0221e403;
  }
  else {
    bVar1 = DAT_0221e404;
    bVar2 = DAT_0221e402;
  }
  uVar6 = (uint)bVar2 + (uint)bVar1;
  uVar7 = (uint)DAT_0221e402;
  if ((DAT_0221e46a & 4) == uVar7) {
    uVar7 = (uint)DAT_0221e403;
  }
  if (uVar7 < uVar6) {
    puVar8 = &DAT_0221d438 + uVar7 * 0x1f8;
    do {
      if ((puVar8[0x82] == 0x00) && (*(short *)(puVar8 + 0x9a) != 0)) {
        sVar5 = sVar5 + 1;
        sVar3 = sVar3 + (ushort)(byte)puVar8[0x73];
      }
      uVar7 = uVar7 + 1;
      puVar8 = puVar8 + 0x1f8;
    } while ((int)uVar7 < (int)uVar6);
  }
  iVar4 = FUN_020273e8(sVar3,sVar5,uVar6,uVar7,in_r3);
  return 4 < iVar4;
}
