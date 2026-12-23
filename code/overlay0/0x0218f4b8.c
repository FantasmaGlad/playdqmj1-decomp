#pragma pseudocode raw

void FUN_0218f4b8(undefined4 param_1,int param_2,undefined4 param_3,
                 undefined4 param_4)

{
  char cVar1;
  
  if (param_2 == DAT_021e310b) {
    FUN_0204e764(param_2,2);
    FUN_02052b94(param_1,0x89,0x12);
    return;
  }
  cVar1 = *(char *)(DAT_021e3104 + param_2 + 0xa0);
  if (cVar1 == 0x00) {
    FUN_0204e730(param_2,1,0,param_4,param_4);
    FUN_02052b24(param_1,8,0,0);
    return;
  }
  FUN_02052b24(param_1,0xb3,cVar1,0);
  FUN_0204e730(param_2,0);
  FUN_02053114(param_1,*(undefined1 *)(DAT_021e3104 + param_2 + 0xa3),10,0);
  return;
}
