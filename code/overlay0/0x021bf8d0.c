#pragma pseudocode raw

int FUN_021bf8d0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_021bf660();
  if (-1 < iVar1) {
    iVar3 = DAT_0220a754 + iVar1 * 0x238;
    iVar2 = FUN_021bf6f0(iVar3,param_1);
    if (iVar2 != 0) {
      iVar2 = FUN_021bf8b8(param_1,0);
      if (iVar2 < 1) {
        *(undefined4 *)(iVar3 + 0x108) = 0;
      }
      else {
        FUN_021bf7c4(iVar3,iVar2,1);
      }
      *(undefined1 *)(DAT_0220a754 + iVar1 * 0x238 + 0x235) = 1;
    }
  }
  return iVar1;
}
