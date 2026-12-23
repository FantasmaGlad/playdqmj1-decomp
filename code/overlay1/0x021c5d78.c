#pragma pseudocode raw

void FUN_021c5d78(void)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  
  if (DAT_0221bca4 < 4) {
    FUN_021c35b8(0,0x5052,0xffff65ec);
    FUN_021c35d0(0,0x26b8,0xa000);
    FUN_021c3834(0xf000);
  }
  else {
    FUN_021c35b8(0,0x5052,0x9a14);
    FUN_021c35d0(0,0x26b8,0xffff6000);
    FUN_021c3834(0xffff1000);
  }
  uVar3 = (uint)DAT_0221e402;
  if ((DAT_0221bca4 & 4) == uVar3) {
    uVar3 = (uint)DAT_0221e403;
    bVar1 = DAT_0221e405;
  }
  else {
    bVar1 = DAT_0221e404;
  }
  uVar2 = uVar3 + bVar1;
  for (; uVar3 < (uVar2 & 0xff); uVar3 = uVar3 + 1 & 0xff) {
    if ((&DAT_0221d4ba)[uVar3 * 0x1f8] == 0x00) {
      FUN_021c72e8(uVar3,0);
    }
  }
  FUN_021c3818();
  FUN_021c3834(0);
  FUN_021c3620();
  return;
}
