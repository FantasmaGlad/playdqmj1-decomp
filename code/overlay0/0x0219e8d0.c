#pragma pseudocode raw

bool FUN_0219e8d0(void)

{
  uint uVar1;
  ushort *puVar2;
  int iVar3;
  
  if (0 < DAT_021ef788) {
    return false;
  }
  uVar1 = FUN_0204b800(DAT_021ef788);
  if (uVar1 == 1) {
    puVar2 = (ushort *)FUN_0204b814();
    uVar1 = (uint)*puVar2;
    if (uVar1 < 0x80) {
      return true;
    }
  }
  iVar3 = FUN_0204b7f4(uVar1);
  return (*(ushort *)(iVar3 + 2) & 2) != 0;
}
