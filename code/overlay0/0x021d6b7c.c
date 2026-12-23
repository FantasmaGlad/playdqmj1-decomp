#pragma pseudocode raw

undefined4
FUN_021d6b7c(undefined4 param_1,int param_2,short param_3,int param_4)

{
  if (param_4 != 0) {
    FUN_021d6418();
    param_3 = param_3 + 1;
  }
  FUN_02046ff0(&DAT_02211480,*(undefined4 *)(&DAT_021697bc + param_2 * 4));
  DAT_02211480 = FUN_02067310(DAT_02211480);
  FUN_02052ce8(param_1,&DAT_02211480,param_3);
  return 1;
}
