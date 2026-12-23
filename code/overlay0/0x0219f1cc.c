#pragma pseudocode raw

void FUN_0219f1cc(undefined4 param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_0219ef5c(param_2);
  if (iVar1 < 1) {
    FUN_020523f4(5);
  }
  iVar1 = FUN_0204b868(param_2);
  iVar1 = FUN_02047dd8(*(undefined2 *)(&DAT_0208f85c + iVar1 * 0x65));
  FUN_02052b24(param_1,0x88,((*(ushort *)(iVar1 + 4) & 0xff) >> 4) + 0x44,0,
               param_4);
  iVar1 = FUN_0204b868(param_2);
  FUN_02052ce8(param_1,&DAT_0208f850 + iVar1 * 0x65,1);
  FUN_020523f4(0);
  return;
}
