#pragma pseudocode raw

void FUN_02199208(undefined4 param_1,int param_2,undefined4 param_3,
                 undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  FUN_02052b24(param_1,8,0,0,param_4);
  iVar1 = FUN_02047e34();
  if (iVar1 != 0x15) {
    if (param_2 == 0) {
      uVar3 = 0xffffffff;
      if (DAT_021ef176 != -1) {
        uVar3 = (uint)DAT_02099f30;
      }
      if (DAT_021ef176 == -1 || uVar3 == 1) {
        FUN_020523f4(5);
        FUN_0204e730(0,1);
      }
      FUN_02052b24(param_1,0x86,0x18,0,param_4);
    }
    else {
      uVar3 = param_2 - 1U & 0xff;
      iVar1 = FUN_0204b868(uVar3);
      iVar1 = FUN_02047dd8(*(undefined2 *)(&DAT_0208f85c + iVar1 * 0x65));
      FUN_02052b24(param_1,0x88,((*(ushort *)(iVar1 + 4) & 0xff) >> 4) + 0x44,0,
                   param_4);
      uVar2 = FUN_0204b868(uVar3);
      FUN_02052b24(param_1,0x87,uVar2,1);
    }
    FUN_020523f4(0);
    return;
  }
  if (param_2 != 0) {
    uVar3 = param_2 - 1U & 0xff;
    iVar1 = FUN_0204b868(uVar3);
    iVar1 = FUN_02047dd8(*(undefined2 *)(&DAT_0208f85c + iVar1 * 0x65));
    FUN_02052b24(param_1,0x88,((*(ushort *)(iVar1 + 4) & 0xff) >> 4) + 0x44,0,
                 param_4);
    uVar2 = FUN_0204b868(uVar3);
    FUN_02052b24(param_1,0x87,uVar2,1);
    return;
  }
  iVar1 = FUN_02197d28();
  if (iVar1 == -1) {
    FUN_020523f4(5);
  }
  FUN_02052b24(param_1,0x86,0x18,0,param_4);
  return;
}
