#pragma pseudocode raw

void FUN_021991b4(int param_1)

{
  FUN_02052b94(0x19,8,0);
  if (param_1 == 5) {
    FUN_02050f84(0xffffffff);
    return;
  }
  FUN_02052b94(0x19,0x86,param_1 + 0x6aU & 0xffff);
  FUN_02050f84(4);
  FUN_02199104();
  return;
}
