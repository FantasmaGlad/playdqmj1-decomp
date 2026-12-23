#pragma pseudocode raw

void FUN_021d41fc(undefined4 param_1,uint param_2)

{
  byte bVar1;
  
  bVar1 = (&DAT_02210728)[param_2];
  if (((&DAT_02210608)[(int)param_2 >> 5] & 1 << (param_2 & 0x1f)) == 0) {
    FUN_020523f4(0);
  }
  else {
    FUN_020523f4(5);
  }
  FUN_02052b94(param_1,0x9b,(uint)bVar1 * 2 + 1);
  return;
}
