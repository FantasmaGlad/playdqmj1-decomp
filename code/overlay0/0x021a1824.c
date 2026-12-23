#pragma pseudocode raw

void FUN_021a1824(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_02047dd8(*(undefined2 *)(&DAT_021efd38 + param_2 * 0x194));
  FUN_02052b24(param_1,0x88,((*(ushort *)(iVar1 + 4) & 0xff) >> 4) + 0x44,0);
  DAT_021efd14 = FUN_021a12a8(DAT_021efd10 +
                              (uint)(byte)(&DAT_021f2660)[param_2] * 0x20,0);
  if (DAT_021efd14 == 0x00) {
    FUN_020523f4(5);
  }
  else {
    FUN_020523f4(0);
  }
  FUN_02052ce8(param_1,&DAT_021efd2c + param_2 * 0x194,1);
  return;
}
