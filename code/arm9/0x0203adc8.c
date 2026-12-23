#pragma pseudocode raw

void FUN_0203adc8(uint param_1,int param_2)

{
  int iVar1;
  
  FUN_0203ada8();
  iVar1 = (int)param_1 >> 5;
  if (param_2 == 0) {
    *(uint *)(&DAT_0208d4fc + iVar1 * 4) =
         *(uint *)(&DAT_0208d4fc + iVar1 * 4) & ~(1 << (param_1 & 0x1f));
    return;
  }
  *(uint *)(&DAT_0208d4fc + iVar1 * 4) =
       *(uint *)(&DAT_0208d4fc + iVar1 * 4) | 1 << (param_1 & 0x1f);
  return;
}
