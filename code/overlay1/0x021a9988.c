#pragma pseudocode raw

undefined4 FUN_021a9988(undefined4 param_1,int param_2,undefined4 param_3)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 local_358 [40];
  int aiStack_2b8 [8];
  int aiStack_298 [8];
  int aiStack_278 [8];
  int aiStack_258 [40];
  undefined4 local_1b8 [40];
  int aiStack_118 [8];
  int aiStack_f8 [8];
  int aiStack_d8 [8];
  int aiStack_b8 [40];
  
  puVar8 = local_358;
  puVar10 = &DAT_022191b0;
  puVar11 = local_1b8;
  iVar6 = 0x1a;
  do {
    uVar2 = *puVar10;
    uVar3 = puVar10[1];
    uVar4 = puVar10[2];
    uVar5 = puVar10[3];
    puVar10 = puVar10 + 4;
    *puVar11 = uVar2;
    puVar11[1] = uVar3;
    puVar11[2] = uVar4;
    puVar11[3] = uVar5;
    puVar11 = puVar11 + 4;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  puVar11 = &DAT_02219350;
  iVar6 = 0x1a;
  do {
    uVar2 = *puVar11;
    uVar3 = puVar11[1];
    uVar4 = puVar11[2];
    uVar5 = puVar11[3];
    puVar11 = puVar11 + 4;
    *puVar8 = uVar2;
    puVar8[1] = uVar3;
    puVar8[2] = uVar4;
    puVar8[3] = uVar5;
    puVar8 = puVar8 + 4;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  iVar9 = param_2 * 0x1f8;
  iVar6 = FUN_020488dc(param_1);
  bVar1 = (&DAT_0221d49b)[iVar6 + iVar9];
  uVar7 = (uint)(((byte)(&DAT_0221d61f)[iVar9] & 0x1f) >> 4 == 0);
  if (((byte)(&DAT_0221d620)[iVar9] & 0x3f) >> 4 != 0) {
    uVar7 = (int)((uVar7 + 1) * 0x10000) >> 0x10;
  }
  uVar2 = FUN_02048b08(param_1);
  switch(uVar2) {
  case 0:
    break;
  case 1:
    break;
  case 2:
    break;
  case 3:
    break;
  case 4:
    break;
  case 5:
    if (uVar7 == 0) {
      if (aiStack_d8[bVar1] == 0) {
        if (aiStack_278[bVar1] != 0) {
          (&DAT_0221d2bc)[param_2 * 2] = (&DAT_0221d2bc)[param_2 * 2] | 2;
        }
      }
      else {
        (&DAT_0221d2c0)[param_2 * 8] = (&DAT_0221d2c0)[param_2 * 8] & 0xc0 | 5;
      }
    }
    else if ((uVar7 == 1) || (uVar7 != 2)) {
      if (aiStack_118[bVar1] == 0) {
        if (aiStack_2b8[bVar1] != 0) {
          (&DAT_0221d2bc)[param_2 * 2] = (&DAT_0221d2bc)[param_2 * 2] | 2;
        }
      }
      else {
        (&DAT_0221d2c0)[param_2 * 8] = (&DAT_0221d2c0)[param_2 * 8] & 0xc0 | 5;
      }
    }
    else if (aiStack_b8[bVar1] == 0) {
      if (aiStack_258[bVar1] != 0) {
        (&DAT_0221d2bc)[param_2 * 2] = (&DAT_0221d2bc)[param_2 * 2] | 2;
      }
    }
    else {
      (&DAT_0221d2c0)[param_2 * 8] = (&DAT_0221d2c0)[param_2 * 8] & 0xc0 | 5;
    }
    param_3 = FUN_021a9d98(param_1,param_2,param_3);
    break;
  case 6:
    if (uVar7 == 0) {
      if (aiStack_d8[bVar1] == 0) {
        if (aiStack_278[bVar1] != 0) {
          (&DAT_0221d2bc)[param_2 * 2] = (&DAT_0221d2bc)[param_2 * 2] | 2;
        }
      }
      else {
        (&DAT_0221d2c0)[param_2 * 8] = (&DAT_0221d2c0)[param_2 * 8] & 0xc0 | 5;
      }
    }
    else if ((uVar7 == 1) || (uVar7 != 2)) {
      if (aiStack_f8[bVar1] == 0) {
        if (aiStack_298[bVar1] != 0) {
          (&DAT_0221d2bc)[param_2 * 2] = (&DAT_0221d2bc)[param_2 * 2] | 2;
        }
      }
      else {
        (&DAT_0221d2c0)[param_2 * 8] = (&DAT_0221d2c0)[param_2 * 8] & 0xc0 | 5;
      }
    }
    else if (aiStack_b8[bVar1] == 0) {
      if (aiStack_258[bVar1] != 0) {
        (&DAT_0221d2bc)[param_2 * 2] = (&DAT_0221d2bc)[param_2 * 2] | 2;
      }
    }
    else {
      (&DAT_0221d2c0)[param_2 * 8] = (&DAT_0221d2c0)[param_2 * 8] & 0xc0 | 5;
    }
    param_3 = FUN_021a9d98(param_1,param_2,param_3);
    break;
  case 7:
    if (aiStack_d8[bVar1] == 0) {
      if (aiStack_278[bVar1] != 0) {
        (&DAT_0221d2bc)[param_2 * 2] = (&DAT_0221d2bc)[param_2 * 2] | 2;
      }
    }
    else {
      (&DAT_0221d2c0)[param_2 * 8] = (&DAT_0221d2c0)[param_2 * 8] & 0xc0 | 5;
    }
    param_3 = FUN_021a9d98(param_1,param_2,param_3);
    break;
  case 8:
    if (aiStack_b8[bVar1] == 0) {
      if (aiStack_258[bVar1] != 0) {
        (&DAT_0221d2bc)[param_2 * 2] = (&DAT_0221d2bc)[param_2 * 2] | 2;
      }
    }
    else {
      (&DAT_0221d2c0)[param_2 * 8] = (&DAT_0221d2c0)[param_2 * 8] & 0xc0 | 5;
    }
    param_3 = FUN_021a9d98(param_1,param_2,param_3);
    break;
  case 9:
    break;
  case 10:
    break;
  case 0xb:
    break;
  case 0xc:
  }
  return param_3;
}
