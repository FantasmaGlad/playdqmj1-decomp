#pragma pseudocode raw

int FUN_021aad58(int param_1,int param_2)

{
  longlong lVar1;
  
  if ((&DAT_021f3414)[param_1 * 0x274] != 0x00) {
    lVar1 = (longlong)param_2 * (longlong)param_2 + 0x800;
    *(uint *)(&DAT_021f344c + param_1 * 0x274) =
         (uint)lVar1 >> 0xc | (int)((ulonglong)lVar1 >> 0x20) * 0x100000;
  }
  return param_2;
}
