#pragma pseudocode raw

bool FUN_021ab530(void)

{
  int iVar1;
  bool bVar2;
  
  if (DAT_021fcf1c == 0x00) {
    DAT_021fcf1d = 0;
    DAT_021fcf1c = 0x0a;
  }
  if (DAT_021fcf1c == 0x0a) {
    DAT_021fcf1c = 0x14;
  }
  if (DAT_021fcf1c == 0x14) {
    DAT_021fcf1c = 0x15;
  }
  if (DAT_021fcf1c == 0x15) {
    iVar1 = FUN_02054400(DAT_021fcf1d);
    if (iVar1 == 0) {
      DAT_021fcf1c = 0x1c;
    }
    else {
      DAT_021fcf1c = 0x16;
    }
  }
  if (DAT_021fcf1c == 0x16) {
    FUN_02047e18(6);
    FUN_02048320();
    FUN_02037a28();
    DAT_021fcf1c = 0x18;
  }
  if ((DAT_021fcf1c == 0x18) && (iVar1 = FUN_020483b8(), iVar1 != 0)) {
    DAT_021fcf1c = 0x64;
  }
  if (DAT_021fcf1c == 0x1c) {
    DAT_021fcf1d = DAT_021fcf1d + 1;
    if (DAT_021fcf1d < 3) {
      DAT_021fcf1c = 0x15;
    }
    else {
      DAT_021fcf1c = 0x64;
    }
  }
  bVar2 = DAT_021fcf1c == 0x64;
  if (bVar2) {
    DAT_021fcf1c = 0x00;
  }
  return bVar2;
}
