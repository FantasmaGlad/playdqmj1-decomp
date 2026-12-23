#pragma pseudocode raw

void FUN_02185ed4(undefined4 param_1,uint param_2)

{
  int iVar1;
  
  if (DAT_021e137a != 0x16) {
    return;
  }
  FUN_02052b24(param_1,8,0,0);
  if (param_2 < DAT_02099f30) {
    iVar1 = FUN_02047dd8(*(undefined2 *)
                          (&DAT_0208f85c +
                          (uint)(byte)(&DAT_02099f32)[param_2] * 0x65));
    FUN_02052b24(param_1,0x88,((*(ushort *)(iVar1 + 4) & 0xff) >> 4) + 0x44,0);
    FUN_02052e50(param_1,0x87,(&DAT_02099f32)[param_2],1);
  }
  if (param_2 == 3) {
    iVar1 = FUN_02047dd8((undefined2)DAT_0208f85c);
    FUN_02052b24(param_1,0x88,((*(ushort *)(iVar1 + 4) & 0xff) >> 4) + 0x44,0);
    FUN_02052e50(param_1,0x87,0,1);
    return;
  }
  return;
}
