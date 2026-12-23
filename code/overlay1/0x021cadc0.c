#pragma pseudocode raw

void FUN_021cadc0(void)

{
  undefined4 in_r3;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  uStack_c = in_r3;
  if (DAT_0221d0d1 == 0x00) {
    FUN_021c6f04(DAT_0221e408,4);
    FUN_02042550(0x90);
    DAT_0221d0d1 = 1;
    return;
  }
  if (DAT_0221d0d1 != 0x01) {
    return;
  }
  if (**(int **)(&DAT_0221bd54 + (uint)DAT_0221e408 * 0x26c) <
      (int)((uint)*(ushort *)
                   ((*(int **)(&DAT_0221bd54 + (uint)DAT_0221e408 * 0x26c))[2] +
                   4) * 0x1000 + -1)) {
    return;
  }
  FUN_021c78d4(&DAT_0221bcf4 + (uint)DAT_0221e408 * 0x26c,&uStack_18);
  FUN_02036c24(&DAT_0221bcf4 + (uint)DAT_0221e408 * 0x26c,uStack_18,uStack_14,
               uStack_10);
  FUN_021c7680(&DAT_0221bcf4 + (uint)DAT_0221e408 * 0x26c,5,0);
  FUN_02042550(0x91);
  DAT_0221d0d1 = 2;
  DAT_0221d0d4 = 0;
  FUN_021deba4();
  DAT_0221d0d0 = 0xb;
  return;
}
