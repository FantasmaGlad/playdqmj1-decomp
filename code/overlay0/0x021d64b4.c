#pragma pseudocode raw

undefined4 FUN_021d64b4(undefined4 param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_0203b95c(param_2);
  if (iVar1 != 0) {
    if (param_4 != 0) {
      FUN_021d6418(param_1,*(undefined2 *)(iVar1 + 0xc),param_3);
      param_3 = param_3 + 1;
    }
    FUN_02052b24(param_1,0x82,param_2 + 1U & 0xffff,param_3 & 0xffff);
    uVar2 = 1;
  }
  return uVar2;
}
