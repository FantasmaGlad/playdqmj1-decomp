#pragma pseudocode raw

void FUN_02185928(undefined4 param_1,int param_2,undefined4 param_3,
                 undefined4 param_4)

{
  int iVar1;
  
  if (param_2 == 0) {
    FUN_02052b94(param_1,0x98,0x60);
    return;
  }
  iVar1 = (param_2 + -1) * 0x194;
  FUN_02052b24(param_1,0x88,(byte)(&DAT_021fad8f)[iVar1] + 0x44,0,param_4);
  FUN_02052ce8(param_1,&DAT_021fad80 + iVar1,1);
  return;
}
