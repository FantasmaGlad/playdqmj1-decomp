#pragma pseudocode raw

void FUN_021cb4a4(void)

{
  uint uVar1;
  uint uVar2;
  uint unaff_r4;
  bool bVar3;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  bVar3 = (DAT_0221e408 & 4) == DAT_0221e402;
  if (bVar3) {
    unaff_r4 = (uint)DAT_0221e404;
  }
  uVar2 = DAT_0221e408 & 4;
  if (!bVar3) {
    unaff_r4 = (uint)DAT_0221e405;
  }
  uVar1 = uVar2 + unaff_r4;
  if (DAT_0221d0d2 != 0x00) {
    if (DAT_0221d0d2 == 0x01) {
      DAT_0221d0d2 = 2;
      return;
    }
    return;
  }
  DAT_0221d0d2 = 0;
  for (; uVar2 < (uVar1 & 0xff); uVar2 = uVar2 + 1 & 0xff) {
    if ((&DAT_0221d4ba)[uVar2 * 0x1f8] == 0x00) {
      FUN_021c72e8(uVar2,1);
    }
  }
  FUN_021c78d4(&DAT_0221bcf4 + (uint)DAT_0221e408 * 0x26c,&local_28);
  FUN_02036c24(&DAT_0221bcf4 + (uint)DAT_0221e408 * 0x26c,local_28,local_24,
               local_20);
  FUN_021c7680(&DAT_0221bcf4 + (uint)DAT_0221e408 * 0x26c,0,0);
  DAT_0221d0d2 = 1;
  return;
}
