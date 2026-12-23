#pragma pseudocode raw

void FUN_02199094(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = FUN_02047dd8(*(undefined2 *)(&DAT_0208f85c + param_2 * 0x65));
  FUN_02052b24(param_1,0x88,((*(ushort *)(iVar1 + 4) & 0xff) >> 4) + 0x44,
               param_3);
  FUN_02052b24(param_1,0x87,param_2,param_3 + 1U & 0xffff);
  return;
}
