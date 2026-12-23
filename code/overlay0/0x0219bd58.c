#pragma pseudocode raw

void FUN_0219bd58(undefined4 param_1,uint param_2)

{
  int iVar1;
  
  if (param_2 < 3) {
    iVar1 = FUN_02047dd8(*(undefined2 *)
                          (&DAT_0208f85c +
                          (uint)(byte)(&DAT_02099f32)[param_2] * 0x65));
    FUN_02052b24(param_1,0x88,((*(ushort *)(iVar1 + 4) & 0xff) >> 4) + 0x44,0);
    FUN_02052ce8(param_1,&DAT_0208f850 +
                         (uint)(byte)(&DAT_02099f32)[param_2] * 0x65,1);
    return;
  }
  iVar1 = FUN_02047dd8(DAT_021ef340);
  FUN_02052b24(param_1,0x88,((*(ushort *)(iVar1 + 4) & 0xff) >> 4) + 0x44,0);
  FUN_02052ce8(param_1,&DAT_021ef334,1);
  return;
}
