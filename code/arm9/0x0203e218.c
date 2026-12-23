#pragma pseudocode raw

bool FUN_0203e218(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_0209a344 * 0x10;
  if (DAT_0209a33c == 0) {
    FUN_0203e1e4(*(undefined4 *)(&DAT_02077740 + iVar1));
    if (*(code **)(&DAT_02077734 + iVar1) != (code *)0x0) {
      (**(code **)(&DAT_02077734 + iVar1))();
    }
    DAT_0209a33c = 1;
  }
  if (*(code **)(&DAT_02077738 + iVar1) == (code *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (**(code **)(&DAT_02077738 + iVar1))();
  }
  if (iVar2 != DAT_0209a344) {
    if (*(code **)(&DAT_0207773c + iVar1) != (code *)0x0) {
      (**(code **)(&DAT_0207773c + iVar1))();
    }
    FUN_02040f78(0);
    DAT_0209a340 = DAT_0209a344;
    DAT_0209a33c = 0;
    DAT_0209a344 = iVar2;
  }
  iVar1 = DAT_0209a338 * 0x10;
  if (DAT_0209a330 == 0) {
    if (*(code **)(&DAT_02077734 + iVar1) != (code *)0x0) {
      (**(code **)(&DAT_02077734 + iVar1))();
    }
    DAT_0209a330 = 1;
  }
  if ((*(code **)(&DAT_02077738 + iVar1) != (code *)0x0) &&
     (iVar2 = (**(code **)(&DAT_02077738 + iVar1))(), iVar2 != DAT_0209a338)) {
    if (*(code **)(&DAT_0207773c + iVar1) != (code *)0x0) {
      (**(code **)(&DAT_0207773c + iVar1))();
    }
    DAT_0209a334 = DAT_0209a338;
    DAT_0209a338 = iVar2;
  }
  return DAT_0209a344 == 0xc;
}
