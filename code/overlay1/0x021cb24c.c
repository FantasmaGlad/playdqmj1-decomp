#pragma pseudocode raw

void FUN_021cb24c(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  
  bVar5 = (DAT_0221e408 & 4) == DAT_0221e402;
  uVar4 = 0x1f - DAT_0221d22c;
  uVar3 = DAT_0221d22c;
  if (bVar5) {
    uVar3 = (uint)DAT_0221e404;
  }
  if (!bVar5) {
    uVar3 = (uint)DAT_0221e405;
  }
  uVar2 = DAT_0221e408 & 4;
  uVar3 = uVar2 + uVar3;
  if (DAT_0221d0d2 != 0x00) {
    if (DAT_0221d0d2 != 0x01) {
      return;
    }
    iVar1 = FUN_02038bf8();
    if (iVar1 != 0) {
      DAT_0221d0d2 = 0x02;
    }
    return;
  }
  DAT_0221d0d2 = 0;
  for (; uVar2 < (uVar3 & 0xff); uVar2 = uVar2 + 1 & 0xff) {
    if ((&DAT_0221d4ba)[uVar2 * 0x1f8] == 0x00) {
      FUN_021c72e8(uVar2,0);
    }
  }
  if ((int)DAT_0221d22c < 0x18) {
    DAT_0221d22c = DAT_0221d22c + 1;
  }
  else {
    FUN_02038a48(1,3,0x10);
    DAT_0221d0d2 = 1;
  }
  FUN_021dff8c((uVar4 | uVar4 * 0x20 | uVar4 * 0x400) & 0xffff);
  return;
}
