#pragma pseudocode raw

void FUN_0218dc10(undefined1 param_1,uint param_2)

{
  int iVar1;
  
  FUN_020523f4(0);
  FUN_020528d4(param_1,1);
  FUN_0204e764(param_1,param_2 & 0xff);
  FUN_02052b94(param_1,8,0);
  FUN_02052b94(param_1,0x82,param_2 & 0xffff);
  if (param_2 == 0) {
    return;
  }
  iVar1 = FUN_02047dd8(*(undefined2 *)
                        (&DAT_0208f85c +
                        (uint)(byte)(&DAT_02099f31)[param_2] * 0x65));
  FUN_02052e50(param_1,0x88,((*(ushort *)(iVar1 + 4) & 0xff) >> 4) + 0x44,0,1);
  return;
}
