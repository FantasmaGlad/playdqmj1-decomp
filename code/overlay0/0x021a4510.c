#pragma pseudocode raw

void FUN_021a4510(int param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  FUN_02052b94(0x19,8,0);
  FUN_02052e50(0x19,0x8b,param_1 + 5U & 0xffff,0,0,param_4);
  if (param_1 == 2) {
    FUN_02052e50(0x19,0x8b,0x93,0,0,param_4);
    FUN_02052e50(0x19,0x8b,7,0,4);
    FUN_020679d0(DAT_0209a044,0x20);
    FUN_02052e50(0x19,0x8b,0x78,1,6);
    FUN_020679d0(DAT_0209a046,0x20);
    FUN_02052e50(0x19,0x8b,0x79,1,8);
    FUN_020679d0(DAT_0209a048,0x20);
    FUN_02052e50(0x19,0x8b,0x7a,1,10);
    FUN_02052e50(0x19,8,0,0,0xc);
    FUN_02052e50(0x19,0x8b,0x7b,0,0xd);
    FUN_020679d0(DAT_0209a04a,0x20);
    FUN_02052e50(0x19,0x8b,0x7c,1,0xf);
    FUN_02050f84(2);
    return;
  }
  FUN_02050f84(0xffffffff);
  return;
}
