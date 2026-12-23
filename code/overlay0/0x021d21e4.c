#pragma pseudocode raw

int FUN_021d21e4(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  iVar1 = DAT_022102b0;
  uVar4 = (uint)DAT_022102ad;
  FUN_021d6158();
  iVar3 = 0;
  iVar5 = 0;
  if (uVar4 != 0) {
    do {
      if (*(char *)(iVar1 + iVar3) == 0x00) {
        return iVar5;
      }
      iVar2 = FUN_020486fc();
      if (iVar2 == 0 || iVar2 == 2) {
        FUN_021d6184(iVar5,*(undefined1 *)(iVar1 + iVar3));
        iVar5 = iVar5 + 1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)uVar4);
  }
  return iVar5;
}
