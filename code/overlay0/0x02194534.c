#pragma pseudocode raw

void FUN_02194534(undefined4 param_1,int param_2)

{
  int iVar1;
  
  FUN_0204e764(4,2);
  FUN_02052b94(param_1,0x9c,param_2 + 0xdU & 0xffff);
  if (param_2 < DAT_021e37d0) {
    iVar1 = FUN_02047dd8(*(undefined2 *)
                          (&DAT_0208f85c + (char)(&DAT_021e396c)[param_2] * 0x65
                          ));
    FUN_02052b24(param_1,0x88,((*(ushort *)(iVar1 + 4) & 0xff) >> 4) + 0x44,0);
    FUN_02052b24(param_1,0x87,(int)(char)(&DAT_021e396c)[param_2],1);
    return;
  }
  return;
}
