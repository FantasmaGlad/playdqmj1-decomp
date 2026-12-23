#pragma pseudocode raw

bool FUN_021ab658(void)

{
  int iVar1;
  bool bVar2;
  
  if (DAT_021fcf1e == 0x00) {
    FUN_02047e18(7);
    FUN_02048320();
    DAT_021fcf1e = 0x0a;
  }
  if ((DAT_021fcf1e == 0x0a) && (iVar1 = FUN_020483b8(), iVar1 != 0)) {
    DAT_021fcf1e = 0x64;
  }
  bVar2 = DAT_021fcf1e == 0x64;
  if (bVar2) {
    DAT_021fcf1e = 0x00;
  }
  return bVar2;
}
