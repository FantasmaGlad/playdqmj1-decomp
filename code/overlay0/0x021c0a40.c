#pragma pseudocode raw

undefined4 FUN_021c0a40(void)

{
  undefined4 in_r3;
  
  if (DAT_0220a804 == 0) {
    return 0;
  }
  FUN_0200956c(0,0x6840000,0x18000,in_r3,in_r3);
  FUN_02003950();
  FUN_02003420(DAT_0220a808);
  FUN_02003440(4);
  FUN_021bd828();
  FUN_020417a0(1,DAT_0220a7fc);
  DAT_0220a7fc = 0;
  FUN_020417a0(1,DAT_0220a800);
  DAT_0220a800 = 0;
  return 1;
}
