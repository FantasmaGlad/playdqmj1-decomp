#pragma pseudocode raw

void FUN_02189c40(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    return;
  }
  if (DAT_021fb28c == 1) {
    DAT_021fbea0 = 0x40;
    return;
  }
  iVar1 = FUN_0203dce0();
  DAT_021fbe94 = 0;
  iVar1 = *(int *)(&DAT_021ee214 + iVar1 * 4);
  FUN_0204e7dc();
  FUN_02054dc0(0x39);
  DAT_021fbea0 = 0x32;
  FUN_02052bbc(0x13,iVar1 * 0x25c + 0x21fb290);
  return;
}
