#pragma pseudocode raw

bool FUN_0204b88c(void)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  
  iVar1 = FUN_02048660();
  if (iVar1 == 0) {
    return false;
  }
  if ((int)(_DAT_027fffa8 & 0x8000) >> 0xf != 0) {
    return false;
  }
  if (DAT_0216e348 != 0x00) {
    return false;
  }
  iVar1 = FUN_020558a0(0);
  if (iVar1 == 0) {
    return false;
  }
  iVar1 = FUN_0204b108(iVar1);
  if (*(char *)(iVar1 + 4) != 0x01) {
    return false;
  }
  uVar2 = FUN_0204b800(1);
  bVar3 = uVar2 == 1;
  if (bVar3) {
    uVar2 = (uint)DAT_0216e3d8;
  }
  if (bVar3 && uVar2 == 1) {
    iVar1 = FUN_02051c50();
    uVar2 = 0;
    if (iVar1 != 0) {
      return true;
    }
  }
  iVar1 = FUN_0204b7f4(uVar2);
  return (*(ushort *)(iVar1 + 2) & 2) != 0;
}
