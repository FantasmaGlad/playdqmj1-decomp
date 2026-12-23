#pragma pseudocode raw

int FUN_021a864c(int param_1,uint param_2,int param_3,uint param_4,int param_5)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_1 < 0xa0000) {
    param_3 = param_3 - (param_5 + (uint)(param_2 < param_4));
    if (-1 < param_3) {
      uVar2 = FUN_02001ec0(0xa0000 - param_1);
      lVar1 = (ulonglong)(param_2 - param_4) * (ulonglong)uVar2;
      uVar3 = (uint)lVar1;
      param_1 = (uVar3 + 0x800 >> 0xc |
                (((int)uVar2 >> 0x1f) * (param_2 - param_4) +
                 uVar2 * param_3 + (int)((ulonglong)lVar1 >> 0x20) +
                (uint)(0xfffff7ff < uVar3)) * 0x100000) + param_1;
    }
  }
  return param_1;
}
