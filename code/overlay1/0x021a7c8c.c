#pragma pseudocode raw

int FUN_021a7c8c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = (uint)(((byte)(&DAT_0221d61f)[param_1 * 0x1f8] & 0x1f) >> 4 == 0);
  if (((byte)(&DAT_0221d620)[param_1 * 0x1f8] & 0x3f) >> 4 != 0) {
    uVar3 = (int)((uVar3 + 1) * 0x10000) >> 0x10;
  }
  uVar1 = FUN_02048b08(DAT_0221e40a);
  switch(uVar1) {
  case 0:
    break;
  case 1:
    break;
  case 2:
    return (int)(short)(&DAT_0221d2c2)[param_1 * 4];
  case 3:
    return (int)(short)(&DAT_0221d2c2)[param_1 * 4];
  case 4:
    return (int)(short)(&DAT_0221d2c2)[param_1 * 4];
  case 5:
    if (uVar3 == 0) {
      iVar2 = FUN_021a72c0(param_1);
      return iVar2;
    }
    if ((uVar3 == 1) || (uVar3 != 2)) {
      iVar2 = FUN_021a6fb0(param_1);
      return iVar2;
    }
    iVar2 = FUN_021a7448(param_1);
    return iVar2;
  case 6:
    if (uVar3 == 0) {
      iVar2 = FUN_021a72c0(param_1);
      return iVar2;
    }
    if ((uVar3 == 1) || (uVar3 != 2)) {
      iVar2 = FUN_021a7138(param_1);
      return iVar2;
    }
    iVar2 = FUN_021a7448(param_1);
    return iVar2;
  case 7:
    iVar2 = FUN_021a72c0(param_1);
    return iVar2;
  case 8:
    iVar2 = FUN_021a7448(param_1);
    return iVar2;
  case 9:
    return (int)(short)(&DAT_0221d2c2)[param_1 * 4];
  case 10:
    return (int)(short)(&DAT_0221d2c2)[param_1 * 4];
  case 0xb:
    return (int)(short)(&DAT_0221d2c2)[param_1 * 4];
  case 0xc:
    return (int)(short)(&DAT_0221d2c2)[param_1 * 4];
  default:
    return (int)(short)(&DAT_0221d2c2)[param_1 * 4];
  }
  return (int)(short)(&DAT_0221d2c2)[param_1 * 4];
}
