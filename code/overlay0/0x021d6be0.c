#pragma pseudocode raw

undefined4
FUN_021d6be0(undefined4 param_1,int param_2,uint param_3,undefined4 param_4,
            int param_5)

{
  undefined4 uVar1;
  
  uVar1 = param_4;
  if (param_5 != 0) {
    FUN_021d6460();
    param_3 = param_3 + 1 & 0xff;
  }
  FUN_02046ff0(&DAT_022114a0,*(undefined4 *)(&DAT_021697bc + param_2 * 4));
  DAT_022114a0 = FUN_02067310(DAT_022114a0);
  FUN_02053028(param_1,&DAT_022114a0,param_3,param_4,uVar1);
  return 1;
}
