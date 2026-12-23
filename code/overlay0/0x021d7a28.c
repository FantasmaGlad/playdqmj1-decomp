#pragma pseudocode raw

bool FUN_021d7a28(uint param_1)

{
  return ((uint)(byte)(&DAT_02099fbc)[(int)param_1 >> 3] & 1 << (param_1 & 7))
         != 0;
}
