#pragma pseudocode raw

void FUN_0218db74(undefined1 param_1,int param_2)

{
  byte bVar1;
  
  FUN_0218dc10();
  if (param_2 == 0) {
    return;
  }
  bVar1 = (&DAT_02099f31)[param_2];
  FUN_02052e50(param_1,0x89,10,1,1);
  FUN_02053458(param_1,(&DAT_0208f8d0)[(uint)bVar1 * 0xca],1,3,1);
  FUN_02052e50(param_1,0x89,0xb,7,1);
  FUN_02053458(param_1,(&DAT_0208f8d4)[(uint)bVar1 * 0xca],1,9,1);
  return;
}
