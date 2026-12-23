#pragma pseudocode raw

undefined4
FUN_021d6418(undefined4 param_1,undefined4 param_2,undefined2 param_3,
            undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_02047dd8(param_2);
  FUN_02052b24(param_1,0x88,((*(ushort *)(iVar1 + 4) & 0xff) >> 4) + 0x44,
               param_3,param_4);
  return 1;
}
