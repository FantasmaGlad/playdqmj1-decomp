#pragma pseudocode raw

uint FUN_0203ada8(uint param_1)

{
  return *(uint *)(&DAT_0208d4fc + ((int)param_1 >> 5) * 4) >> (param_1 & 0x1f)
         & 1;
}
