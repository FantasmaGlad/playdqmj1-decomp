#pragma pseudocode raw

void FUN_021b61c4(undefined4 param_1,undefined4 param_2,undefined4 param_3,
                 int param_4)

{
  longlong lVar1;
  
  if (DAT_021fffc0 == 0) {
    DAT_021fffc8 = param_1;
    lVar1 = (longlong)param_4 * (longlong)param_4 + 0x800;
    DAT_021fffcc = param_2;
    DAT_021fffd0 = param_3;
    DAT_021fffc4 = (uint)lVar1 >> 0xc |
                   (int)((ulonglong)lVar1 >> 0x20) * 0x100000;
    DAT_021fffc0 = 1;
    return;
  }
  return;
}
