#pragma pseudocode raw

void FUN_02051aa0(void)

{
  int iVar1;
  ushort *puVar2;
  int iVar3;
  
  DAT_0216ed08 = 5;
  iVar1 = FUN_0204b800();
  if (iVar1 != 1) {
    DAT_0216e368 = 0;
    return;
  }
  puVar2 = (ushort *)FUN_0204b814();
  if (*puVar2 < 0x20) {
    iVar1 = FUN_0204b814();
    if (*(ushort *)(iVar1 + 2) < 0x18) {
      DAT_0216e368 = 0;
      return;
    }
  }
  iVar1 = FUN_0204b814();
  if (*(ushort *)(iVar1 + 2) < 0x18) {
    DAT_0216e368 = 0;
    return;
  }
  puVar2 = (ushort *)FUN_0204b814();
  if (*puVar2 < 0x88) {
    iVar1 = FUN_0204b814();
    iVar3 = FUN_0204b108();
    iVar1 = *(ushort *)(iVar1 + 2) - 0x24;
    if ((int)(iVar1 + ((uint)(iVar1 >> 4) >> 0x1b)) >> 5 <
        (int)(uint)*(byte *)(iVar3 + 5)) {
      DAT_0216e368 = 0;
      return;
    }
  }
  DAT_0216e368 = 1;
  return;
}
