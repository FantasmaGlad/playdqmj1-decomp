#pragma pseudocode raw

void FUN_0219b658(uint param_1,int param_2,undefined4 param_3,undefined4 param_4
                 )

{
  int iVar1;
  
  if (DAT_021ef324 <= param_1) {
    if (DAT_021ef320 == 0) {
      FUN_020523f4(5);
      FUN_0204e730(param_2,1);
    }
    else {
      FUN_020523f4(0);
      FUN_0204e730(param_2,0);
    }
    FUN_02052b24(param_1,0x96,4,0,param_4);
    return;
  }
  if ((&DAT_021ef312)[param_2] == -1) {
    FUN_02052b24(param_1,0x96,0x1e,0,param_4);
    return;
  }
  FUN_020523f4(0);
  iVar1 = FUN_02047dd8(*(undefined2 *)
                        (&DAT_0208f85c + (short)(&DAT_021ef312)[param_2] * 0x65)
                      );
  FUN_02052b24(param_1,0x88,((*(ushort *)(iVar1 + 4) & 0xff) >> 4) + 0x44,0);
  FUN_02052ce8(param_1,&DAT_0208f850 + (short)(&DAT_021ef312)[param_2] * 0x65,1)
  ;
  return;
}
