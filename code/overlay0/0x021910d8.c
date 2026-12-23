#pragma pseudocode raw

void FUN_021910d8(void)

{
  FUN_0204b178();
  if (DAT_0208d4e3 == 0x07) {
    FUN_0204bb50(&DAT_021ddba0,0,2);
    DAT_0208d4e3 = 0x00;
  }
  else {
    FUN_0204bb50(&DAT_021ddba0,0,0);
  }
  FUN_02052b94(0x12,0x83,0xd);
  DAT_021e3194 = 0;
  return;
}
