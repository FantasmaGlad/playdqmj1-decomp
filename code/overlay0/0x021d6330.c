#pragma pseudocode raw

int FUN_021d6330(undefined4 param_1,int param_2,short param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (param_4 != 0) {
    param_3 = param_3 + 1;
    iVar1 = FUN_021d628c();
    if (iVar1 != 0) {
      iVar2 = 1;
    }
  }
  FUN_02046ff0(&DAT_02210c3c,*(undefined4 *)(&DAT_02168f44 + param_2 * 4));
  DAT_02210c3c = FUN_02067310(DAT_02210c3c);
  FUN_02052ce8(param_1,&DAT_02210c3c,param_3);
  iVar1 = FUN_0205243c();
  return iVar2 + iVar1;
}
