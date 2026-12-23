#pragma pseudocode raw

void FUN_02189acc(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == 0) {
    return;
  }
  if (DAT_021fb28c != 1) {
    iVar1 = FUN_0203dce0();
    DAT_021fbe94 = 0;
    iVar1 = *(int *)(&DAT_021ee1fc + iVar1 * 4);
    FUN_0204e7dc();
    FUN_02054dc0(0x39);
    DAT_021fbea0 = 0x32;
    FUN_02052bbc(0x13,iVar1 * 0x25c + 0x21fb290);
    return;
  }
  bVar2 = (DAT_0209a2a0 & 4) == 0;
  if (bVar2) {
    DAT_0209a2a0 = DAT_0209a2a0 & 0xf7 | 4;
    DAT_0209a2bc = 0;
    DAT_0209a2b8 = 0;
  }
  DAT_021fbe90 = (uint)bVar2;
  FUN_02184d9c(0xff);
  FUN_02184cf0(1);
  DAT_021fbea0 = 0x33;
  return;
}
