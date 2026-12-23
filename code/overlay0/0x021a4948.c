#pragma pseudocode raw

void FUN_021a4948(int param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  FUN_0204e764(3,2);
  if (param_1 == 3) {
    FUN_02050f84(0xffffffff);
    return;
  }
  FUN_02052e50(0x19,0x8b,param_1 + 0x2cU & 0xffff,0,0,param_4);
  if (param_1 == 0) {
    DAT_021f3178 = 0;
    DAT_021f3179 = 0;
    DAT_021f317a = 0;
  }
  else if (param_1 == 1) {
    DAT_021f3178 = 3;
    DAT_021f3179 = 1;
    DAT_021f317a = 1;
  }
  else if (param_1 == 2) {
    DAT_021f3178 = *(undefined1 *)(DAT_021f2f8c + 0x4a);
    DAT_021f3179 = *(undefined1 *)(DAT_021f2f8c + 0x4b);
    DAT_021f317a = *(undefined1 *)(DAT_021f2f8c + 0x4c);
  }
  FUN_02050f84(6);
  FUN_021a43bc(&DAT_021f3178);
  return;
}
