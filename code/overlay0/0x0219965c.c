#pragma pseudocode raw

void FUN_0219965c(undefined4 param_1,int param_2,undefined4 param_3,
                 undefined4 param_4)

{
  if ((&DAT_0209a29a)[param_2] == 0xffff) {
    FUN_02052b24(param_1,0xa8,param_2 + 0x4fU & 0xffff,0,param_4);
    return;
  }
  FUN_02199094(param_1,(&DAT_0209a29a)[param_2] & 0xff,0);
  return;
}
