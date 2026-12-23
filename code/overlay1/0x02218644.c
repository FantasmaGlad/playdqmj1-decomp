#pragma pseudocode raw

void FUN_02218644(int param_1,uint param_2,undefined4 param_3,undefined4 param_4
                 )

{
  if (param_2 == (ushort)(&DAT_02220a00)[param_1]) {
    return;
  }
  FUN_0205c35c(param_1,param_2 & 0xffff,(uint)(ushort)(&DAT_02220a00)[param_1],
               param_1 * 2,param_4);
  (&DAT_02220a00)[param_1] = (short)param_2;
  return;
}
