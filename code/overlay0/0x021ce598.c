#pragma pseudocode raw

int FUN_021ce598(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  
  FUN_021d6158();
  if (param_1 != 0) {
    FUN_021ce3fc(param_1);
  }
  iVar1 = 0;
  puVar3 = &DAT_02099e04;
  iVar2 = 0;
  do {
    if (puVar3[0x14] != 0x00) {
      FUN_021d6184(iVar2);
      iVar2 = iVar2 + 1;
    }
    iVar1 = iVar1 + 1;
    puVar3 = puVar3 + 1;
  } while (iVar1 < 0x10);
  FUN_021d6184(iVar2,0xff);
  FUN_021d6184(iVar2 + 1,0);
  return iVar2 + 1;
}
