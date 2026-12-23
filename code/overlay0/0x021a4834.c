#pragma pseudocode raw

void FUN_021a4834(uint param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  FUN_02052b94(0x19,8,0);
  if (2 < param_1) {
    FUN_02050f84(0xffffffff);
    return;
  }
  if ((&DAT_021f317c)[param_1] == 0x01) {
    FUN_021a4274(&DAT_021f2f90 + param_1 * 0x52,8);
    FUN_02050f84(0);
    return;
  }
  FUN_02052e50(0x19,0x8b,0x14,0,0,param_4);
  FUN_02050f84(0xffffffff);
  return;
}
