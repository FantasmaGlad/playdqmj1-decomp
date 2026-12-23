#pragma pseudocode raw

void FUN_0205f6f0(undefined4 param_1,uint param_2,undefined4 param_3,
                 undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (DAT_02180e03 == 0x00 || DAT_02180e03 == 0x22) {
    return;
  }
  FUN_02052b24(param_1,8,0,0,param_4);
  if (param_2 < DAT_02099f30) {
    iVar1 = FUN_0204b868(param_2);
    iVar1 = FUN_02047dd8(*(undefined2 *)(&DAT_0208f85c + iVar1 * 0x65));
    FUN_02052b24(param_1,0x88,((*(ushort *)(iVar1 + 4) & 0xff) >> 4) + 0x44,0,
                 param_4);
    uVar2 = FUN_0204b868(param_2);
    FUN_02052b24(param_1,0x87,uVar2,1);
    return;
  }
  iVar1 = FUN_02047dd8(*(undefined2 *)(DAT_02180dfc + 0xc));
  FUN_02052b24(param_1,0x88,((*(ushort *)(iVar1 + 4) & 0xff) >> 4) + 0x44,0,
               param_4);
  FUN_02052ce8(param_1,DAT_02180dfc,1);
  return;
}
