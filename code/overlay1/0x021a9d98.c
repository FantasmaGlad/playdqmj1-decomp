#pragma pseudocode raw

int FUN_021a9d98(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  byte bVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined2 *puVar6;
  uint uVar7;
  undefined2 *puVar8;
  undefined2 local_e8 [40];
  ushort auStack_98 [8];
  ushort auStack_88 [8];
  ushort auStack_78 [8];
  ushort auStack_68 [40];
  undefined4 uStack_18;
  
  puVar6 = local_e8;
  puVar8 = &DAT_022194f0;
  iVar5 = 0x34;
  uStack_18 = param_4;
  do {
    uVar2 = *puVar8;
    uVar3 = puVar8[1];
    puVar8 = puVar8 + 2;
    *puVar6 = uVar2;
    puVar6[1] = uVar3;
    puVar6 = puVar6 + 2;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  param_2 = param_2 * 0x1f8;
  iVar5 = FUN_020488dc(param_1);
  bVar1 = (&DAT_0221d49b)[iVar5 + param_2];
  uVar7 = (uint)(((byte)(&DAT_0221d61f)[param_2] & 0x1f) >> 4 == 0);
  if (((byte)(&DAT_0221d620)[param_2] & 0x3f) >> 4 != 0) {
    uVar7 = (int)((uVar7 + 1) * 0x10000) >> 0x10;
  }
  uVar4 = FUN_02048b08(param_1);
  switch(uVar4) {
  case 0:
    return param_3;
  case 1:
    return param_3;
  case 2:
    return param_3;
  case 3:
    return param_3;
  case 4:
    return param_3;
  case 5:
    break;
  case 6:
    if (uVar7 == 0) {
      return ((int)(param_3 * (uint)auStack_78[bVar1]) / 100) * 0x10000 >> 0x10;
    }
    if ((uVar7 == 1) || (uVar7 != 2)) {
      return ((int)(param_3 * (uint)auStack_88[bVar1]) / 100) * 0x10000 >> 0x10;
    }
    return ((int)(param_3 * (uint)auStack_68[bVar1]) / 100) * 0x10000 >> 0x10;
  case 7:
    return ((int)(param_3 * (uint)auStack_78[bVar1]) / 100) * 0x10000 >> 0x10;
  case 8:
    return ((int)(param_3 * (uint)auStack_68[bVar1]) / 100) * 0x10000 >> 0x10;
  case 9:
    return param_3;
  case 10:
    return param_3;
  case 0xb:
    return param_3;
  case 0xc:
    return param_3;
  default:
    return param_3;
  }
  if (uVar7 == 0) {
    return ((int)(param_3 * (uint)auStack_78[bVar1]) / 100) * 0x10000 >> 0x10;
  }
  if ((uVar7 == 1) || (uVar7 != 2)) {
    return ((int)(param_3 * (uint)auStack_98[bVar1]) / 100) * 0x10000 >> 0x10;
  }
  return ((int)(param_3 * (uint)auStack_68[bVar1]) / 100) * 0x10000 >> 0x10;
}
