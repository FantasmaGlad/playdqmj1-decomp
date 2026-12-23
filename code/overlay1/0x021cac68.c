#pragma pseudocode raw

void FUN_021cac68(void)

{
  uint uVar1;
  undefined4 in_r3;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  uStack_c = in_r3;
  if (DAT_0221d0d1 == 0x00) {
    FUN_021c6968(DAT_0221e409,5);
    DAT_0221d0d1 = 1;
    return;
  }
  if (DAT_0221d0d1 != 0x01) {
    return;
  }
  uVar1 = (uint)DAT_0221e409;
  if (**(int **)(&DAT_0221bd54 + uVar1 * 0x26c) <
      (int)((uint)*(ushort *)((*(int **)(&DAT_0221bd54 + uVar1 * 0x26c))[2] + 4)
            * 0x1000 + -1)) {
    return;
  }
  if ((int)(short)(&DAT_0221d2c2)[uVar1 * 4] <
      (int)(uint)(ushort)(&DAT_0221d4ce)[uVar1 * 0xfc]) {
    FUN_021c78d4(&DAT_0221bcf4 + uVar1 * 0x26c,&uStack_18);
    FUN_02036c24(&DAT_0221bcf4 + (uint)DAT_0221e409 * 0x26c,uStack_18,uStack_14,
                 uStack_10);
    FUN_021c7680(&DAT_0221bcf4 + (uint)DAT_0221e409 * 0x26c,0,0);
  }
  DAT_0221d0d1 = 2;
  return;
}
