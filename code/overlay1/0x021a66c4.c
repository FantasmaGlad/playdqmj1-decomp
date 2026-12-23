#pragma pseudocode raw

undefined4 FUN_021a66c4(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  iVar1 = (int)param_3 >> 2;
  uVar4 = param_3;
  if (((&DAT_0221e443)[iVar1] & 0x40) != 0) {
    uVar4 = (uint)(byte)(&DAT_0221e446)[((int)(uint)DAT_0221e409 >> 2) * 2];
  }
  if ((((DAT_0221e460 << 0x1f < 0) || (DAT_0221e460 << 0x1e < 0)) ||
      (DAT_0221e460 << 0x1d < 0)) ||
     ((DAT_0221e460 << 0x1c < 0 || (DAT_0221e460 << 0x1a < 0)))) {
    return 0;
  }
  if (param_2 != param_3) {
    uVar2 = FUN_020489b4(param_1);
    if ((((((uVar2 & 0xf) >> 3 != 0 && param_1 != 0xb4) && param_1 != 0xb2) &&
          param_1 != 0xad) && (((&DAT_0221e443)[iVar1] & 0x40) != 0)) &&
       ((iVar3 = uVar4 * 0x1f8, (&DAT_0221d4ba)[iVar3] == 0x00 &&
        (((-1 < (char)(&DAT_0221d615)[iVar3] &&
          (((byte)(&DAT_0221d616)[iVar3] & 0x1f) >> 4 == 0)) &&
         (((byte)(&DAT_0221d617)[iVar3] & 0x1f) >> 4 == 0)))))) {
      return 0;
    }
    uVar4 = FUN_020489b4(param_1);
    if (((uVar4 & 0xf) >> 3 != 0) && (((&DAT_0221e441)[iVar1] & 0x20) != 0)) {
      return 1;
    }
    uVar4 = FUN_020489b4(param_1);
    if ((((uVar4 & 0xffffff) >> 0x17 != 0) &&
        (((byte)(&DAT_0221d623)[param_3 * 0x1f8] & 0x3f) >> 5 != 0)) &&
       (((int)((&DAT_0221d2bc)[param_3 * 2] << 0x1f) < 0 &&
        (-1 < DAT_0221e460 << 0x19)))) {
      return 1;
    }
    uVar4 = FUN_020489b4(param_1);
    if ((((uVar4 & 3) >> 1 != 0) &&
        (((byte)(&DAT_0221d621)[param_3 * 0x1f8] & 0x1f) >> 4 != 0)) &&
       (uVar4 = FUN_020489b4(param_1), (uVar4 & 0x1fff) >> 0xc != 0)) {
      return 1;
    }
    uVar4 = FUN_020489b4(param_1);
    if (((uVar4 & 0x3fffff) >> 0x15 != 0) &&
       (((byte)(&DAT_0221d615)[param_3 * 0x1f8] & 0xf) >> 3 != 0)) {
      return 0;
    }
    uVar4 = FUN_020489b4(param_1);
    if (((uVar4 & 0xfff) >> 0xb != 0) &&
       (((byte)(&DAT_0221d622)[param_3 * 0x1f8] & 0x1f) >> 4 != 0)) {
      return 0;
    }
    if (((&DAT_0221d2c0)[param_3 * 8] & 0x3f) == 5) {
      return 0;
    }
    if ((int)((&DAT_0221d2bc)[param_3 * 2] << 0x1e) < 0) {
      return 1;
    }
  }
  return 0;
}
