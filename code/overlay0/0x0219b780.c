#pragma pseudocode raw

void FUN_0219b780(uint param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  FUN_02052e50(0x19,8,0,0,0,param_4);
  if (DAT_021ef324 <= param_1) {
    DAT_021ef2e8 = 0;
    FUN_02052e50(0x19,0x97,0x22,0,0,param_4);
    FUN_02050f84(0xffffffff);
    return;
  }
  if ((&DAT_021ef312)[param_1] != -1) {
    FUN_020528d4(0x19,1);
    FUN_0205f074(&DAT_0208f850 + (short)(&DAT_021ef312)[param_1] * 0x65,1,1);
    DAT_021ef2e8 = 1;
    FUN_02063878(&DAT_0208f850 + (short)(&DAT_021ef312)[param_1] * 0x65);
    FUN_020528d4(0x19,2);
    return;
  }
  iVar2 = (int)(short)(&DAT_021ef326)[param_1];
  FUN_02052e50(0x19,0x96,0x12,0,0,param_4);
  FUN_02052e50(0x19,0x96,7,0,0xe);
  DAT_021ef2e8 = 0;
  FUN_02050f84(4);
  if (DAT_021ef31c == 0x00) {
    FUN_02052e50(0x19,0x88,iVar2 + 0x44U & 0xffff,0,0x10,param_4);
    FUN_021d6b2c(0x19,iVar2,1,0x10,0);
    return;
  }
  if (DAT_021ef31c == 0x02) {
    FUN_02052e50(0x19,0x8d,iVar2 + 0x1bU & 0xffff,0,0x10,param_4);
    return;
  }
  iVar1 = FUN_02047dd8(iVar2);
  FUN_02052e50(0x19,0x88,((*(ushort *)(iVar1 + 4) & 0xff) >> 4) + 0x44,0,0x10);
  FUN_021d6be0(0x19,iVar2,1,0x10,0);
  return;
}
