#pragma pseudocode raw

undefined4
FUN_021d69d4(undefined4 param_1,undefined2 param_2,undefined2 param_3,
            undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_020486d4(param_2);
  if (iVar1 < 1) {
    return 0;
  }
  FUN_02052b24(param_1,0x89,iVar1 + 0x3bU & 0xffff,param_3,param_4);
  return 1;
}
