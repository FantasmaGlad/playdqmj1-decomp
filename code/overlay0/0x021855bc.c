#pragma pseudocode raw

void FUN_021855bc(int param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  short sVar1;
  short *psVar2;
  undefined2 *puVar3;
  int iVar4;
  
  psVar2 = (short *)FUN_0218ca8c();
  sVar1 = *psVar2;
  (&DAT_0216b7b6)[param_1] = sVar1;
  if (sVar1 == -1) {
    FUN_020528d4(0x19,2);
    FUN_02052e50(0x19,8,0,0,0,param_4);
    FUN_02052e50(0x19,0x88,0x25,0,0);
    FUN_020528d4(0x19,1);
    FUN_02050f84(0xffffffff);
    return;
  }
  puVar3 = (undefined2 *)FUN_0218ca8c(param_1);
  (&DAT_0216b7b6)[param_1] = *puVar3;
  iVar4 = FUN_0218ca8c(param_1);
  DAT_0216b7bc = (ushort)*(byte *)(iVar4 + 2);
  iVar4 = FUN_0218ca8c(param_1);
  DAT_0216b7be = (ushort)*(byte *)(iVar4 + 3);
  FUN_021881ec();
  FUN_02057e00(2,2);
  DAT_0216b7b4 = (undefined1)param_1;
  FUN_02185a98(param_1);
  FUN_0205c2e0(0,(&DAT_0216b7b6)[param_1]);
  return;
}
