#pragma pseudocode raw

void FUN_0218574c(undefined4 param_1,int param_2,undefined4 param_3,
                 undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = (int)(short)(&DAT_0216b7bc)[param_2];
  iVar1 = (&DAT_0208f860)[(short)(&DAT_0216b7bc)[param_2] * 0x65];
  if (iVar1 == 0) {
    FUN_0204e764(param_1,3,&DAT_0208f860,iVar2,param_4);
  }
  else if (iVar1 == 1) {
    FUN_0204e764(param_1,4,&DAT_0208f860,iVar2,param_4);
  }
  else if (iVar1 == 2) {
    FUN_0204e764(param_1,5,&DAT_0208f860,iVar2,param_4);
  }
  FUN_02052b24(param_1,0xa8,param_2 + 10U & 0xffff,0);
  iVar1 = FUN_02047dd8(*(undefined2 *)
                        (&DAT_0208f85c + (short)(&DAT_0216b7bc)[param_2] * 0x65)
                      );
  FUN_02052b24(param_1,0x88,((*(ushort *)(iVar1 + 4) & 0xff) >> 4) + 0x44,2);
  FUN_02052b24(param_1,0x87,(&DAT_0216b7bc)[param_2],3);
  return;
}
