#pragma pseudocode raw

int FUN_021a6fb0(int param_1)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  short sVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  ushort *puVar8;
  ushort *puVar9;
  ushort local_68 [8];
  int local_58 [4];
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int local_38 [4];
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  local_38[0] = DAT_02218f08;
  local_38[1] = DAT_02218f0c;
  local_38[2] = DAT_02218f10;
  local_38[3] = DAT_02218f14;
  local_28 = DAT_02218f18;
  uStack_24 = DAT_02218f1c;
  uStack_20 = DAT_02218f20;
  uStack_1c = DAT_02218f24;
  local_58[0] = DAT_02218f28;
  local_58[1] = DAT_02218f2c;
  local_58[2] = DAT_02218f30;
  local_58[3] = DAT_02218f34;
  local_48 = DAT_02218f38;
  uStack_44 = DAT_02218f3c;
  uStack_40 = DAT_02218f40;
  uStack_3c = DAT_02218f44;
  puVar9 = &DAT_02218f48;
  puVar8 = local_68;
  iVar7 = 4;
  do {
    uVar2 = *puVar9;
    uVar3 = puVar9[1];
    puVar9 = puVar9 + 2;
    *puVar8 = uVar2;
    puVar8[1] = uVar3;
    puVar8 = puVar8 + 2;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  iVar7 = FUN_020488dc(DAT_0221e40a);
  bVar1 = (&DAT_0221d49b)[iVar7 + param_1 * 0x1f8];
  sVar4 = (&DAT_0221d2c2)[param_1 * 4];
  if (local_38[bVar1] == 0) {
    if (local_58[bVar1] != 0) {
      (&DAT_0221d2bc)[param_1 * 2] = (&DAT_0221d2bc)[param_1 * 2] | 2;
    }
  }
  else {
    (&DAT_0221d2c0)[param_1 * 8] = (&DAT_0221d2c0)[param_1 * 8] & 0xc0 | 5;
  }
  iVar7 = ((int)((int)sVar4 * (uint)local_68[bVar1]) / 100) * 0x10000;
  iVar6 = iVar7 >> 0x10;
  uVar5 = FUN_020489b4(DAT_0221e40a);
  if (((uVar5 & 0xff) >> 7 != 0) &&
     (uVar5 = ((byte)(&DAT_0221d61e)[param_1 * 0x1f8] & 0x3f) >> 4, uVar5 != 0))
  {
    if (uVar5 == 1) {
      iVar6 = iVar7 >> 0x11;
    }
    else if (uVar5 == 2) {
      iVar6 = iVar7 >> 0x12;
    }
  }
  return iVar6;
}
