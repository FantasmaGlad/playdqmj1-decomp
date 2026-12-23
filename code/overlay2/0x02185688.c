#pragma pseudocode raw

void FUN_02185688(undefined4 param_1,int param_2,undefined4 param_3,
                 undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_02047dd8(*(undefined2 *)
                        (&DAT_0208f85c +
                        (uint)(byte)(&DAT_02099f32)[param_2] * 0x194));
  FUN_02052b94(param_1,0xaf,((*(ushort *)(iVar1 + 4) & 0xff) >> 4) + 2);
  FUN_02052b24(param_1,0x82,param_2 + 1U & 0xffff,1,param_4);
  return;
}
