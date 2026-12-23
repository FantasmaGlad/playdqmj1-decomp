#pragma pseudocode raw

bool FUN_0220bb3c(undefined4 param_1,undefined4 param_2,uint param_3,
                 undefined4 param_4)

{
  uint uVar1;
  undefined1 *puVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  
  sVar6 = 0;
  uVar1 = (uint)DAT_0221e402;
  uVar9 = (uint)DAT_0221e402;
  uVar10 = DAT_0221e46a & 4;
  bVar11 = uVar10 == uVar1;
  if (bVar11) {
    param_3 = (uint)DAT_0221e402;
    uVar1 = (uint)DAT_0221e404;
  }
  sVar5 = 0;
  if (!bVar11) {
    param_3 = (uint)DAT_0221e403;
    uVar1 = (uint)DAT_0221e405;
  }
  uVar8 = uVar9;
  if (uVar10 != uVar9) {
    uVar8 = (uint)DAT_0221e403;
  }
  iVar7 = param_3 + uVar1;
  sVar4 = 0;
  sVar3 = 0;
  if ((int)uVar8 < iVar7) {
    puVar2 = &DAT_0221d438 + uVar8 * 0x1f8;
    do {
      if (puVar2[0x82] == 0x00) {
        sVar3 = sVar3 + 1;
        sVar4 = sVar4 + *(short *)(puVar2 + 0xa0);
      }
      uVar8 = uVar8 + 1;
      puVar2 = puVar2 + 0x1f8;
    } while ((int)uVar8 < iVar7);
  }
  uVar1 = FUN_020275f4(sVar4,sVar3,iVar7,uVar8,param_4);
  if (uVar10 == uVar9) {
    uVar10 = (uint)DAT_0221e403 + (uint)DAT_0221e405;
    uVar9 = (uint)DAT_0221e403;
  }
  else {
    uVar10 = uVar9 + DAT_0221e404;
  }
  if (uVar9 < uVar10) {
    puVar2 = &DAT_0221d438 + uVar9 * 0x1f8;
    do {
      if ((puVar2[0x82] == 0x00) && (((byte)puVar2[0x1e0] & 0x3f) >> 4 == 0)) {
        sVar5 = sVar5 + 1;
        sVar6 = sVar6 + *(short *)(puVar2 + 0x9e);
      }
      uVar9 = uVar9 + 1;
      puVar2 = puVar2 + 0x1f8;
    } while ((int)uVar9 < (int)uVar10);
  }
  uVar9 = FUN_020275f4(sVar6,sVar5);
  return (uVar1 & 0xffff) * 2 <= (uVar9 & 0xffff);
}
