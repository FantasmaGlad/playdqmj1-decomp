#pragma pseudocode raw

void FUN_021d0e50(uint param_1)

{
  if (param_1 < 2) {
    FUN_02052e50(0x19,0x8d,param_1 + 4 & 0xffff,0,0);
    return;
  }
  FUN_02052e50(0x19,8,0,0,0);
  return;
}
