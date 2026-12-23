#pragma pseudocode raw

void FUN_021ce914(undefined4 param_1,int param_2,undefined4 param_3,
                 undefined4 param_4)

{
  char cVar1;
  int iVar2;
  
  iVar2 = FUN_0204ba04();
  if (iVar2 == -1) {
    return;
  }
  cVar1 = (&DAT_0220f4d0)[param_2];
  if (cVar1 < 0x03) {
    iVar2 = FUN_0203b95c();
    if (iVar2 == 0) {
      return;
    }
    FUN_02051108(param_1,iVar2,0,DAT_021e116a & 0xff);
    return;
  }
  if (cVar1 == 0x03) {
    FUN_02052b24(param_1,0x8e,0x39,0,param_4);
    return;
  }
  if (cVar1 == 0x04) {
    FUN_02052b24(param_1,0x8e,5,0,param_4);
    return;
  }
  if (cVar1 == 0x05) {
    FUN_02052b24(param_1,0x8e,0x11,0,param_4);
    return;
  }
  return;
}
