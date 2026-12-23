#pragma pseudocode raw

void FUN_02185930(int param_1)

{
  int iVar1;
  
  if (param_1 == 3) {
    FUN_02050f84(0xffffffff);
  }
  if (((&DAT_021e1380)[param_1] == -1) && (iVar1 = FUN_0218825c(), iVar1 == 0))
  {
    FUN_02050f84(0xffffffff);
    FUN_02052e50(0x19,0x88,0x23,0,0);
    return;
  }
  if (param_1 == 3) {
    FUN_02067714(&DAT_0208f850,(undefined2)DAT_0208f85c,DAT_0208f860 & 0xff);
    FUN_02052e50(0x19,0x88,0x22,0,0);
    return;
  }
  if ((&DAT_021e1380)[param_1] == -1) {
    FUN_02067714(&DAT_0208f850,(undefined2)DAT_0208f85c,DAT_0208f860 & 0xff);
    FUN_02052e50(0x19,0x88,0x21,0,0);
    FUN_02050f84(0xffffffff);
    return;
  }
  FUN_02184b40((&DAT_021e1380)[param_1]);
  FUN_02050f84(4);
  return;
}
