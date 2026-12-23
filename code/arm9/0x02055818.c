#pragma pseudocode raw

void FUN_02055818(void)

{
  undefined4 in_r3;
  
  DAT_0400004c = 0;
  if (DAT_021710be == 0x00) {
    DAT_021710be = 0x13;
    FUN_020483e4(1);
    _DAT_04000000 = _DAT_04000000 & 0xffffe0ff | 0x100;
    FUN_0203f024();
    return;
  }
  DAT_021710e0 = 0;
  if (DAT_021710be == 0x03) {
    return;
  }
  DAT_021710be = 0x10;
  FUN_02038a48(1,2,4,&DAT_021710be,in_r3);
  return;
}
