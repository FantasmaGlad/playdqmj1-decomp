#pragma pseudocode raw

void FUN_021ca748(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  uVar2 = (uint)DAT_0221e409;
  if (DAT_0221d0d1 == 0x00) {
    if (((&DAT_0221d2c0)[(uint)DAT_0221e409 * 8] & 0x3f) == 5) {
      DAT_0221d0d1 = 2;
      return;
    }
    iVar1 = FUN_021a8704();
    if (iVar1 != 0) {
      uVar2 = (uint)(byte)(&DAT_0221e446)[((int)(uint)DAT_0221e409 >> 2) * 2];
    }
    FUN_021c6968(uVar2,5);
    DAT_0221d0d1 = 1;
    return;
  }
  if (DAT_0221d0d1 != 0x01) {
    return;
  }
  iVar1 = FUN_021a8704(DAT_0221e409);
  if (iVar1 != 0) {
    uVar2 = (uint)(byte)(&DAT_0221e446)[((int)(uint)DAT_0221e409 >> 2) * 2];
  }
  iVar1 = uVar2 * 0x26c;
  if (**(int **)(&DAT_0221bd54 + iVar1) <
      (int)((uint)*(ushort *)((*(int **)(&DAT_0221bd54 + iVar1))[2] + 4) *
            0x1000 + -1)) {
    return;
  }
  if ((int)(short)(&DAT_0221d2c2)[uVar2 * 4] <
      (int)(uint)(ushort)(&DAT_0221d4ce)[uVar2 * 0xfc]) {
    FUN_021c78d4(&DAT_0221bcf4 + iVar1,&uStack_18);
    FUN_02036c24(&DAT_0221bcf4 + iVar1,uStack_18,uStack_14,uStack_10);
    FUN_021c7680(&DAT_0221bcf4 + iVar1,0,0);
  }
  DAT_0221d0d1 = 2;
  return;
}
