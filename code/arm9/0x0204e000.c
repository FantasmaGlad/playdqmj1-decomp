#pragma pseudocode raw

undefined4 FUN_0204e000(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)FUN_0204b108();
  iVar2 = FUN_0204b800();
  if ((iVar2 == 3) || (iVar2 = FUN_0204b800(), iVar2 == 1)) {
    iVar2 = FUN_0204b814();
    iVar2 = (int)(*(ushort *)(iVar2 + 2) - 0x24) / 0x18;
    if ((*(byte *)*puVar1 & 0x20) != 0) {
      iVar2 = FUN_0204b814();
      iVar2 = *(ushort *)(iVar2 + 2) - 0x24;
      iVar2 = (int)(iVar2 + ((uint)(iVar2 >> 4) >> 0x1b)) >> 5;
    }
    if ((*(byte *)*puVar1 & 0x40) != 0) {
      iVar2 = FUN_0204b814();
      iVar2 = (int)(*(ushort *)(iVar2 + 2) - 0x36) / 0x28;
    }
    if ((iVar2 < 0) || (5 < iVar2)) {
      return 1;
    }
    if (DAT_0216e3d8 == 0x01) {
      iVar2 = FUN_0204df0c();
      if (iVar2 != 0) {
        return 1;
      }
    }
    else {
      iVar2 = FUN_0204de20();
      if (iVar2 != 0) {
        return 1;
      }
    }
  }
  return 0;
}
