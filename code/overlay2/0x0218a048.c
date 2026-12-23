#pragma pseudocode raw

void FUN_0218a048(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    return;
  }
  if (DAT_021fb28c == 1) {
    DAT_021fbea0 = 0x59;
    return;
  }
  iVar1 = FUN_0203dce0();
  DAT_021fbe94 = 0;
  iVar1 = *(int *)(&DAT_021ee22c + iVar1 * 4);
  FUN_0204e7dc();
  FUN_02054dc0(0x39);
  DAT_021fbea0 = 0x32;
  FUN_02052bbc(0x13,iVar1 * 0x25c + 0x21fb290);
  return;
}
