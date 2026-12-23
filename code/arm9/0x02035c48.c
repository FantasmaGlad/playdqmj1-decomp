#pragma pseudocode raw

void FUN_02035c48(uint param_1,int param_2)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  char *pcVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  
  puVar3 = &DAT_0221e400;
  puVar2 = (undefined1 *)(uint)DAT_0221e400;
  bVar6 = puVar2 != (undefined1 *)0x80;
  bVar7 = puVar2 != (undefined1 *)0x40;
  bVar8 = puVar2 != (undefined1 *)0x41;
  bVar9 = puVar2 != (undefined1 *)0x2;
  if (((bVar6 && bVar7) && bVar8) && bVar9) {
    puVar2 = (undefined1 *)(uint)DAT_0221e402;
    puVar3 = (undefined1 *)(param_1 & 4);
  }
  if ((((bVar6 && bVar7) && bVar8) && bVar9) && puVar3 != puVar2) {
    pcVar5 = (char *)(param_1 * 0x1f8 + 0x221d438);
    iVar4 = 0;
    do {
      iVar1 = FUN_02046fb8();
      *(char *)(iVar1 + param_2 + iVar4 + 0x6a) = *pcVar5;
      if (*pcVar5 == -1) {
        return;
      }
      iVar4 = iVar4 + 1;
      pcVar5 = pcVar5 + 1;
    } while (iVar4 < 0x20);
    return;
  }
  pcVar5 = &DAT_02099e04;
  iVar4 = 0;
  do {
    iVar1 = FUN_02046fb8();
    *(char *)(iVar1 + param_2 + iVar4 + 0x6a) = *pcVar5;
    if (*pcVar5 == -1) {
      return;
    }
    iVar4 = iVar4 + 1;
    pcVar5 = pcVar5 + 1;
  } while (iVar4 < 0xb);
  return;
}
