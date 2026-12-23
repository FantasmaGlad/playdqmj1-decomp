#pragma pseudocode raw

void FUN_021cee84(int param_1)

{
  int iVar1;
  
  FUN_02052b94(0x19,8,0);
  if (param_1 != 0) {
    FUN_02050f84(0xffffffff);
    return;
  }
  FUN_02067454((int)DAT_021e116a);
  FUN_02052b94(0x19,0x8e,0xc);
  iVar1 = FUN_020394c4((int)DAT_021e116a);
  if ((*(byte *)(iVar1 + 2) & 1) != 0) {
    FUN_020523f4(1);
    FUN_02052e50(0x19,0x8e,0xd,0,4);
    FUN_020523f4(0);
  }
  FUN_021ce048((int)DAT_021e116a);
  return;
}
