#pragma pseudocode raw

undefined4
FUN_0206746c(undefined1 *param_1,uint param_2,int param_3,int param_4,
            undefined4 param_5)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 == (undefined1 *)0x0) {
    param_1 = &DAT_0218216c;
  }
  if (0x15f < param_2) {
    return 0;
  }
  iVar4 = param_4;
  iVar2 = FUN_0203dce0(0);
  *param_1 = 0xff;
  if (param_3 == 1) {
    if (param_4 == 0) {
      iVar3 = FUN_02047dd8(param_2);
      bVar1 = *(byte *)(iVar3 + iVar2 * 8 + 0x61);
    }
    else {
      iVar3 = FUN_02047dd8(param_2);
      bVar1 = *(byte *)(iVar3 + iVar2 * 8 + 99);
    }
    FUN_020672e8(param_1,*(undefined4 *)(&DAT_02076168 + (uint)bVar1 * 4),1,
                 param_5,iVar4);
  }
  else if (param_3 == 2) {
    if (param_4 == 0) {
      iVar3 = FUN_02047dd8(param_2);
      bVar1 = *(byte *)(iVar3 + iVar2 * 8 + 0x62);
    }
    else {
      iVar3 = FUN_02047dd8(param_2);
      bVar1 = *(byte *)(iVar3 + iVar2 * 8 + 100);
    }
    FUN_020672e8(param_1,*(undefined4 *)(&DAT_02076168 + (uint)bVar1 * 4),2,
                 param_5,iVar4);
  }
  if (param_4 == 0) {
    FUN_020672e8(param_1,*(undefined4 *)(&DAT_021697bc + param_2 * 4),param_3,
                 param_5,iVar4);
  }
  else {
    FUN_020672e8(param_1,*(undefined4 *)(&DAT_021825b0 + param_2 * 4),param_3,
                 param_5,iVar4);
  }
  return 1;
}
