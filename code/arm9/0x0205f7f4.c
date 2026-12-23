#pragma pseudocode raw

void FUN_0205f7f4(uint param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  int iVar1;
  
  FUN_02052b94(0x19,0x88,0x89);
  FUN_02050f84(4);
  FUN_02052e50(0x19,0x88,0x7d,0,0xe,param_4);
  FUN_02053458(0x19,(uint)DAT_02099f31 - (uint)DAT_02099f30,0,6,0x10);
  if (param_1 < DAT_02099f30) {
    iVar1 = FUN_0204b868(param_1);
    FUN_02054f10(&DAT_0208f850 + iVar1 * 0x65);
    return;
  }
  FUN_02054f10(DAT_02180dfc);
  return;
}
