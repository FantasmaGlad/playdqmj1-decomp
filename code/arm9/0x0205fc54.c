#pragma pseudocode raw

void FUN_0205fc54(undefined4 param_1,int param_2,undefined4 param_3,
                 undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_02047dd8(*(undefined2 *)
                        (&DAT_0208f85c +
                        (uint)(byte)(&DAT_02099f32)[param_2] * 0x65));
  FUN_02052b24(param_1,0x88,((*(ushort *)(iVar1 + 4) & 0xff) >> 4) + 0x44,0,
               param_4);
  FUN_02052b24(param_1,0x82,param_2 + 1U & 0xffff,1);
  return;
}
