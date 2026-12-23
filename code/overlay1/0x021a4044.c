#pragma pseudocode raw

void FUN_021a4044(undefined4 param_1,int param_2)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  
  bVar1 = (&DAT_0221e50a)[(int)(uint)DAT_0221e408 >> 2];
  switch((&DAT_0221d2c0)[param_2 * 8] & 0x3f) {
  case 0:
    return;
  case 1:
    if ((((&DAT_0221e508)[(int)(uint)DAT_0221e408 >> 2] == 0x02) &&
        (iVar5 = FUN_02048984(DAT_0221e40a), iVar5 != 0)) &&
       (DAT_0221e409 == bVar1)) {
      return;
    }
    sVar2 = (&DAT_0221d2c2)[param_2 * 4];
    if ((int)(uint)(ushort)(&DAT_0221d4ce)[(uint)DAT_0221e409 * 0xfc] <
        (int)sVar2) {
      sVar3 = 0;
    }
    else {
      sVar3 = (&DAT_0221d4ce)[(uint)DAT_0221e409 * 0xfc] - sVar2;
    }
    (&DAT_0221d4ce)[(uint)DAT_0221e409 * 0xfc] = sVar3;
    if (sVar2 == 0) {
      return;
    }
    (&DAT_0221d607)[(uint)DAT_0221e409 * 0x1f8] = 0;
    return;
  case 2:
    break;
  case 3:
    if (-1 < (int)((&DAT_0221d2bc)[param_2 * 2] << 0x1f)) {
      return;
    }
    if ((((&DAT_0221e508)[(int)(uint)DAT_0221e408 >> 2] == 0x02) &&
        (iVar5 = FUN_02048984(DAT_0221e40a), iVar5 != 0)) &&
       (DAT_0221e409 == bVar1)) {
      return;
    }
    uVar4 = (uint)DAT_0221e409;
    (&DAT_0221d607)[uVar4 * 0x1f8] = 0;
    (&DAT_0221d4ce)[uVar4 * 0xfc] = 0;
    return;
  case 4:
    iVar5 = (uint)DAT_0221e409 * 0x1f8;
    if ((&DAT_0221d4ba)[iVar5] != 0x01) {
      return;
    }
    (&DAT_0221d4ba)[iVar5] = 0;
    (&DAT_0221d4bc)[iVar5] = 0;
    (&DAT_0221d5d6)[iVar5] = 3;
    FUN_021a69b4();
    FUN_021a69e0(DAT_0221e409);
    FUN_021a6a0c(DAT_0221e409);
    FUN_021a6a38(DAT_0221e409);
    FUN_021a7f0c(DAT_0221e409);
    uVar4 = (uint)DAT_0221e409;
    (&DAT_0221d4ce)[uVar4 * 0xfc] =
         (&DAT_0221d4ce)[uVar4 * 0xfc] + (&DAT_0221d2c2)[param_2 * 4];
    if ((ushort)(&DAT_0221d4d0)[uVar4 * 0xfc] <
        (ushort)(&DAT_0221d4ce)[uVar4 * 0xfc]) {
      (&DAT_0221d4ce)[uVar4 * 0xfc] = (&DAT_0221d4d0)[uVar4 * 0xfc];
    }
    return;
  case 5:
    break;
  default:
    return;
  }
  uVar4 = (uint)DAT_0221e409;
  (&DAT_0221d4ce)[uVar4 * 0xfc] =
       (&DAT_0221d4ce)[uVar4 * 0xfc] + (&DAT_0221d2c2)[param_2 * 4];
  if ((ushort)(&DAT_0221d4d0)[uVar4 * 0xfc] <
      (ushort)(&DAT_0221d4ce)[uVar4 * 0xfc]) {
    (&DAT_0221d4ce)[uVar4 * 0xfc] = (&DAT_0221d4d0)[uVar4 * 0xfc];
  }
  return;
}
