#pragma pseudocode raw

void FUN_021cfdf8(undefined4 param_1,uint param_2,undefined4 param_3,
                 undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_0203b95c((int)DAT_0220f4cd);
  if (param_2 < 3) {
    FUN_02052b24(param_1,0xb3,*(undefined1 *)(iVar1 + param_2 + 0xa0),0,param_4)
    ;
    return;
  }
  iVar1 = FUN_020394c4((int)DAT_021e116a);
  FUN_02052b24(param_1,0xb3,*(undefined1 *)(iVar1 + 0x16),0,param_4);
  return;
}
