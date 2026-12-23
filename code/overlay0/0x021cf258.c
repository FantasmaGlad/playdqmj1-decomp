#pragma pseudocode raw

int FUN_021cf258(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  
  FUN_021d6158();
  iVar1 = 0;
  puVar3 = &DAT_02099e04;
  iVar2 = 0;
  do {
    if (puVar3[0x24] != 0x00) {
      FUN_021d6184(iVar2,iVar1);
      iVar2 = iVar2 + 1;
    }
    iVar1 = iVar1 + 1;
    puVar3 = puVar3 + 1;
  } while (iVar1 < 0xa0);
  FUN_021d6184(iVar2,0xff);
  FUN_021d6184(iVar2 + 1,0);
  FUN_021d7288(param_1,0,iVar2 + -1);
  return iVar2 + 1;
}
