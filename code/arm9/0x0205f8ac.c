#pragma pseudocode raw

void FUN_0205f8ac(undefined4 param_1,uint param_2,undefined4 param_3,
                 undefined4 param_4)

{
  int iVar1;
  
  FUN_0204e730(param_2,0,param_3,param_4,param_4);
  if (param_2 < DAT_02099f30) {
    iVar1 = FUN_02047dd8(*(undefined2 *)
                          (&DAT_0208f85c +
                          (uint)(byte)(&DAT_02099f32)[param_2] * 0x65));
    FUN_02052b24(param_1,0x88,((*(ushort *)(iVar1 + 4) & 0xff) >> 4) + 0x44,0);
    FUN_02052b24(param_1,0x82,param_2 + 1 & 0xffff,1);
    return;
  }
  FUN_02052b24(param_1,0xa8,param_2 + 0x4f & 0xffff,0);
  if (DAT_02099f30 == DAT_02099f31) {
    FUN_0204e730(param_2,1);
    return;
  }
  return;
}
