#pragma pseudocode raw

void FUN_0219b468(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  FUN_02052e50(0x19,0x96,0x1e,param_1,param_2);
  uVar2 = 0;
  if (DAT_021ef324 == 0) {
    return;
  }
  do {
    if ((&DAT_021ef312)[uVar2] != -1) {
      uVar3 = param_2 + 1 + uVar2;
      iVar1 = FUN_02047dd8(*(undefined2 *)
                            (&DAT_0208f85c +
                            (short)(&DAT_021ef312)[uVar2] * 0x65));
      FUN_02052e50(0x19,0x88,((*(ushort *)(iVar1 + 4) & 0xff) >> 4) + 0x44,
                   param_1,uVar3 & 0xff);
      FUN_02052e50(0x19,0x87,(&DAT_021ef312)[uVar2],param_1 + 1U & 0xff,
                   uVar3 & 0xff);
    }
    uVar2 = uVar2 + 1 & 0xff;
  } while (uVar2 < DAT_021ef324);
  return;
}
