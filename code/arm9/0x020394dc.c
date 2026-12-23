#pragma pseudocode raw

int FUN_020394dc(void)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  
  iVar2 = 0;
  puVar4 = &DAT_02099e04;
  iVar3 = 0;
  do {
    pcVar1 = puVar4 + 0x14;
    iVar3 = iVar3 + 1;
    puVar4 = puVar4 + 1;
    if (*pcVar1 != 0x00) {
      iVar2 = iVar2 + 1;
    }
  } while (iVar3 < 0x10);
  puVar4 = &DAT_02099e04;
  iVar3 = 0;
  do {
    iVar3 = iVar3 + 1;
    iVar2 = iVar2 + (uint)(byte)puVar4[0x24];
    puVar4 = puVar4 + 1;
  } while (iVar3 < 0x100);
  return iVar2;
}
