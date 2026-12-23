#pragma pseudocode raw

bool FUN_0220b8b8(undefined4 param_1,undefined4 param_2,uint param_3,
                 undefined4 param_4)

{
  short sVar1;
  ushort uVar2;
  uint uVar3;
  undefined1 *puVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  
  sVar1 = 0;
  uVar3 = (uint)DAT_0221e402;
  uVar10 = (uint)DAT_0221e402;
  uVar11 = DAT_0221e46a & 4;
  bVar12 = uVar11 == uVar3;
  if (bVar12) {
    param_3 = (uint)DAT_0221e402;
    uVar3 = (uint)DAT_0221e404;
  }
  sVar7 = 0;
  if (!bVar12) {
    param_3 = (uint)DAT_0221e403;
    uVar3 = (uint)DAT_0221e405;
  }
  uVar9 = uVar10;
  if (uVar11 != uVar10) {
    uVar9 = (uint)DAT_0221e403;
  }
  iVar8 = param_3 + uVar3;
  sVar5 = 0;
  sVar6 = 0;
  if ((int)uVar9 < iVar8) {
    puVar4 = &DAT_0221d438 + uVar9 * 0x1f8;
    do {
      if (puVar4[0x82] == 0x00) {
        sVar5 = sVar5 + 1;
        sVar1 = sVar1 + *(short *)(puVar4 + 0x9e);
      }
      uVar9 = uVar9 + 1;
      puVar4 = puVar4 + 0x1f8;
    } while ((int)uVar9 < iVar8);
  }
  sVar1 = FUN_020275f4(sVar1,sVar5,iVar8,uVar9,param_4);
  if (uVar11 == uVar10) {
    uVar3 = (uint)DAT_0221e403 + (uint)DAT_0221e405;
    uVar10 = (uint)DAT_0221e403;
  }
  else {
    uVar3 = uVar10 + DAT_0221e404;
  }
  if (uVar10 < uVar3) {
    puVar4 = &DAT_0221d438 + uVar10 * 0x1f8;
    do {
      if (puVar4[0x82] == 0x00) {
        sVar6 = sVar6 + 1;
        sVar7 = sVar7 + *(short *)(puVar4 + 0xa0);
      }
      uVar10 = uVar10 + 1;
      puVar4 = puVar4 + 0x1f8;
    } while ((int)uVar10 < (int)uVar3);
  }
  uVar2 = FUN_020275f4(sVar7,sVar6);
  return (ushort)(sVar1 << 1) <= uVar2;
}
