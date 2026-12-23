#pragma pseudocode raw

void FUN_021d165c(undefined4 param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  FUN_0203d100(&DAT_0220f744,0x30,param_3,param_4,param_4);
  FUN_0203d100(&DAT_0220f8d8,0x31);
  FUN_0203d100(&DAT_0220fa6c,0x32);
  if (DAT_0220f736 == 0) {
    FUN_0203d100(&DAT_0220f744,0x30);
  }
  if (DAT_0220f738 == 0) {
    FUN_0203d100(&DAT_0220f8d8,0x31);
  }
  if (DAT_0220f73a == 0) {
    FUN_0203d100(&DAT_0220fa6c,0x32);
  }
  DAT_0220f7d4 = 0;
  DAT_0220f968 = 0;
  DAT_0220fafc = 0;
  FUN_0204b178();
  FUN_0204bb50(&DAT_021e11b4,3,0);
  DAT_0220f740 = 0;
  FUN_02052b94(0x12,0x8c);
  DAT_0220fc00 = &DAT_0208f850;
  return;
}
