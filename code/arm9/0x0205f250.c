#pragma pseudocode raw

void FUN_0205f250(undefined4 param_1,int param_2,undefined4 param_3,
                 undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  FUN_02052b24(param_1,8,0,0,param_4);
  FUN_0204e730(param_2,0);
  if (param_2 == 0) {
    iVar1 = FUN_02047dd8(*(undefined2 *)(DAT_02180dfc + 0xc));
    if ((*(ushort *)(iVar1 + 4) & 0xff) >> 4 == 8) {
      FUN_020523f4(5);
      FUN_0204e730(0,1);
      if ((DAT_02099f30 != 0x00) && (DAT_02099f30 == 0x01)) {
        FUN_020523f4(5);
        FUN_0204e730(0,1);
      }
      if ((short)DAT_0208e88c != 0) {
        iVar1 = FUN_02047dd8();
        FUN_02052b24(param_1,0x88,((*(ushort *)(iVar1 + 4) & 0xff) >> 4) + 0x44,
                     0);
        FUN_02052ce8(param_1,&DAT_0208e880,1);
        FUN_020523f4(0);
        return;
      }
    }
    iVar1 = FUN_02047dd8(*(undefined2 *)(DAT_02180dfc + 0xc));
    FUN_02052b24(param_1,0x88,((*(ushort *)(iVar1 + 4) & 0xff) >> 4) + 0x44,0);
    FUN_02052b24(param_1,0xa8,0x6f,1);
  }
  else {
    uVar3 = param_2 - 1U & 0xff;
    iVar1 = FUN_0204b868(uVar3);
    iVar1 = FUN_02047dd8(*(undefined2 *)(&DAT_0208f85c + iVar1 * 0x65));
    if ((*(ushort *)(iVar1 + 4) & 0xff) >> 4 == 8) {
      FUN_020523f4(5);
      FUN_0204e730(uVar3 + 1 & 0xff,1);
    }
    iVar1 = FUN_0204b868(uVar3);
    iVar1 = FUN_02047dd8(*(undefined2 *)(&DAT_0208f85c + iVar1 * 0x65));
    FUN_02052b24(param_1,0x88,((*(ushort *)(iVar1 + 4) & 0xff) >> 4) + 0x44,0);
    uVar2 = FUN_0204b868(uVar3);
    FUN_02052b24(param_1,0x87,uVar2,1);
  }
  FUN_020523f4(0);
  return;
}
