#pragma pseudocode raw

uint FUN_020632a4(undefined4 param_1,int param_2,short param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (param_4 != 0) {
    param_3 = param_3 + 1;
    iVar1 = FUN_02063370();
    if (iVar1 != 0) {
      iVar2 = 1;
    }
  }
  FUN_02046ff0(&DAT_02180e08,*(undefined4 *)(&DAT_02182dec + param_2 * 4));
  DAT_02180e08 = FUN_02067310(DAT_02180e08);
  FUN_02052ce8(param_1,&DAT_02180e08,param_3);
  iVar1 = FUN_0205243c();
  FUN_0205242c(iVar2 + iVar1 & 0xffff);
  return iVar2 + iVar1;
}
