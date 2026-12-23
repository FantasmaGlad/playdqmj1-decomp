#pragma pseudocode raw

undefined4 FUN_020678b4(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  
  DAT_021820dc = 0xff;
  if (param_3 == 1) {
    iVar1 = FUN_02048b94(param_2,1,1,param_4,param_4);
    FUN_02046ff0(&DAT_021820dc,*(undefined4 *)(&DAT_02076168 + iVar1 * 4));
  }
  else if (param_3 == 2) {
    iVar1 = FUN_02048b94(param_2,0,1,param_4,param_4);
    FUN_02046ff0(&DAT_021820dc,*(undefined4 *)(&DAT_02076168 + iVar1 * 4));
  }
  if (param_4 == 0) {
    FUN_020672e8(&DAT_021820dc,*(undefined4 *)(&DAT_02169348 + param_2 * 4),
                 param_3,0);
  }
  else if (param_4 == 1) {
    FUN_020672e8(&DAT_021820dc,*(undefined4 *)(&DAT_02167f40 + param_2 * 4),
                 param_3,0);
  }
  return 0;
}
