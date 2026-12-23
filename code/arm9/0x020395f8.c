#pragma pseudocode raw

undefined4 FUN_020395f8(uint param_1)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0x2099e13;
  iVar2 = 0xf;
  do {
    iVar4 = iVar2;
    if (param_1 == *(byte *)(iVar3 + 0x14)) break;
    iVar3 = iVar3 + -1;
    iVar2 = iVar2 + -1;
    iVar4 = -1;
  } while (-1 < iVar2);
  if (iVar4 < 0) {
    return 0;
  }
  if (iVar4 < 0xf) {
    puVar1 = &DAT_02099e04 + iVar4;
    do {
      iVar4 = iVar4 + 1;
      puVar1[0x14] = puVar1[0x15];
      puVar1 = puVar1 + 1;
    } while (iVar4 < 0xf);
  }
  return 1;
}
