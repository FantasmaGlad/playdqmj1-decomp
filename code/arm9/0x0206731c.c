#pragma pseudocode raw

undefined4
FUN_0206731c(undefined4 param_1,uint param_2,int param_3,int param_4,
            undefined4 param_5)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (0x9f < param_2) {
    return 0;
  }
  iVar4 = param_4;
  iVar2 = FUN_0203dce0(0);
  DAT_0218218c = 0xff;
  if (param_3 == 1) {
    if (param_4 == 0) {
      iVar3 = FUN_020394c4(param_2);
      bVar1 = *(byte *)(iVar3 + iVar2 * 7 + 0x39);
    }
    else {
      iVar3 = FUN_020394c4(param_2);
      bVar1 = *(byte *)(iVar3 + iVar2 * 7 + 0x3b);
    }
    FUN_020672e8(&DAT_0218218c,*(undefined4 *)(&DAT_02076168 + (uint)bVar1 * 4),
                 1,param_5,iVar4);
  }
  else if (param_3 == 2) {
    if (param_4 == 0) {
      iVar3 = FUN_020394c4(param_2);
      bVar1 = *(byte *)(iVar3 + iVar2 * 7 + 0x3a);
    }
    else {
      iVar3 = FUN_020394c4(param_2);
      bVar1 = *(byte *)(iVar3 + iVar2 * 7 + 0x3c);
    }
    FUN_020672e8(&DAT_0218218c,*(undefined4 *)(&DAT_02076168 + (uint)bVar1 * 4),
                 2,param_5,iVar4);
  }
  if (param_4 == 0) {
    FUN_020672e8(&DAT_0218218c,*(undefined4 *)(&DAT_02168f44 + param_2 * 4),
                 param_3,param_5,iVar4);
  }
  else {
    FUN_020672e8(&DAT_0218218c,*(undefined4 *)(&DAT_021821ac + param_2 * 4),
                 param_3,param_5,iVar4);
  }
  return 1;
}
