#pragma pseudocode raw

void FUN_021ca05c(void)

{
  undefined4 uVar1;
  int local_10 [2];
  int local_8;
  
  FUN_021c78d4(&DAT_0221bcf4 + (uint)DAT_0221e409 * 0x26c,local_10);
  uVar1 = FUN_0200243c(local_10[0] -
                       *(int *)(&DAT_0221beb4 + (uint)DAT_0221e408 * 0x26c),
                       local_8 - *(int *)(&DAT_0221bebc +
                                         (uint)DAT_0221e408 * 0x26c));
  FUN_02001ec0(uVar1,0x47);
  return;
}
