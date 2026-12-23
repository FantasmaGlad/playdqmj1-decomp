#pragma pseudocode raw

void FUN_021cab4c(void)

{
  int iVar1;
  undefined4 in_r3;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  uStack_c = in_r3;
  if (DAT_0221d0d1 == 0x00) {
    FUN_021c6968(DAT_0221e408,5);
    DAT_0221d0d1 = 1;
    return;
  }
  if (DAT_0221d0d1 != 0x01) {
    return;
  }
  iVar1 = (uint)DAT_0221e408 * 0x26c;
  if (**(int **)(&DAT_0221bd54 + iVar1) <
      (int)((uint)*(ushort *)((*(int **)(&DAT_0221bd54 + iVar1))[2] + 4) *
            0x1000 + -1)) {
    return;
  }
  if ((&DAT_0221d4ce)[(uint)DAT_0221e408 * 0xfc] != 0) {
    FUN_021c78d4(&DAT_0221bcf4 + iVar1,&uStack_18);
    FUN_02036c24(&DAT_0221bcf4 + (uint)DAT_0221e408 * 0x26c,uStack_18,uStack_14,
                 uStack_10);
    FUN_021c7680(&DAT_0221bcf4 + (uint)DAT_0221e408 * 0x26c,0,0);
  }
  DAT_0221d0d1 = 2;
  return;
}
