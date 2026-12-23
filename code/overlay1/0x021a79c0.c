#pragma pseudocode raw

undefined4 FUN_021a79c0(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar2 = (uint)(((byte)(&DAT_0221d61f)[param_1 * 0x1f8] & 0x1f) >> 4 == 0);
  if (((byte)(&DAT_0221d620)[param_1 * 0x1f8] & 0x3f) >> 4 != 0) {
    uVar2 = (int)((uVar2 + 1) * 0x10000) >> 0x10;
  }
  uVar1 = FUN_02048b08(DAT_0221e40a);
  switch(uVar1) {
  case 0:
    return 0;
  case 1:
    break;
  case 2:
    if (uVar2 == 0) {
      uVar1 = FUN_021a6db8(param_1);
      return uVar1;
    }
    if ((uVar2 == 1) || (uVar2 != 2)) {
      uVar1 = FUN_021a6cbc(param_1);
      return uVar1;
    }
    uVar1 = FUN_021a6bc0(param_1);
    return uVar1;
  case 3:
    if (uVar2 == 0) {
      uVar1 = FUN_021a6eb4(param_1);
      return uVar1;
    }
    if ((uVar2 == 1) || (uVar2 != 2)) {
      uVar1 = FUN_021a6db8(param_1);
      return uVar1;
    }
    uVar1 = FUN_021a6cbc(param_1);
    return uVar1;
  case 4:
    if (uVar2 == 0) {
      uVar1 = FUN_021a75d0(param_1);
      return uVar1;
    }
    if ((uVar2 == 1) || (uVar2 != 2)) {
      uVar1 = FUN_021a6eb4(param_1);
      return uVar1;
    }
    uVar1 = FUN_021a6db8(param_1);
    return uVar1;
  case 5:
    return 0;
  case 6:
    return 0;
  case 7:
    return 0;
  case 8:
    return 0;
  case 9:
    if (uVar2 == 0) {
      uVar1 = FUN_021a76cc(param_1);
      return uVar1;
    }
    if ((uVar2 == 1) || (uVar2 != 2)) {
      uVar1 = FUN_021a75d0(param_1);
      return uVar1;
    }
    uVar1 = FUN_021a6eb4(param_1);
    return uVar1;
  case 10:
    if (uVar2 == 0) {
      uVar1 = FUN_021a77c8(param_1);
      return uVar1;
    }
    if ((uVar2 == 1) || (uVar2 != 2)) {
      uVar1 = FUN_021a76cc(param_1);
      return uVar1;
    }
    uVar1 = FUN_021a75d0(param_1);
    return uVar1;
  case 0xb:
    if (uVar2 == 0) {
      uVar1 = FUN_021a78c4(param_1);
      return uVar1;
    }
    if ((uVar2 == 1) || (uVar2 != 2)) {
      uVar1 = FUN_021a77c8(param_1);
      return uVar1;
    }
    uVar1 = FUN_021a76cc(param_1);
    return uVar1;
  case 0xc:
    if (uVar2 == 0) {
      uVar1 = FUN_021a78c4(param_1);
      return uVar1;
    }
    if ((uVar2 == 1) || (uVar2 != 2)) {
      uVar1 = FUN_021a78c4(param_1);
      return uVar1;
    }
    uVar1 = FUN_021a77c8(param_1);
    return uVar1;
  default:
    return 0;
  }
  if (uVar2 == 0) {
    uVar1 = FUN_021a6cbc(param_1);
    return uVar1;
  }
  if ((uVar2 == 1) || (uVar2 != 2)) {
    uVar1 = FUN_021a6bc0(param_1);
    return uVar1;
  }
  uVar1 = FUN_021a6bc0(param_1);
  return uVar1;
}
