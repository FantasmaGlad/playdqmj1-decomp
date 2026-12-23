#pragma pseudocode raw

void FUN_021caee8(void)

{
  uint uVar1;
  uint in_r3;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  uint uStack_1c;
  
  bVar4 = (DAT_0221e408 & 4) == DAT_0221e402;
  uVar2 = in_r3;
  if (bVar4) {
    uVar2 = (uint)DAT_0221e404;
  }
  uVar1 = (uint)DAT_0221e408;
  if (!bVar4) {
    uVar2 = (uint)DAT_0221e405;
  }
  uStack_1c = in_r3;
  if (DAT_0221d0d1 == 0x00) {
    FUN_021c6f04(uVar1,8);
    for (uVar3 = DAT_0221e408 & 4; uVar3 < ((uVar1 & 4) + uVar2 & 0xff);
        uVar3 = uVar3 + 1 & 0xff) {
      if ((&DAT_0221d4ba)[uVar3 * 0x1f8] == 0x00) {
        FUN_021c72e8(uVar3,0);
      }
    }
    DAT_0221d0d1 = 1;
    return;
  }
  if (DAT_0221d0d1 != 0x01) {
    return;
  }
  if (**(int **)(&DAT_0221bd54 + uVar1 * 0x26c) <
      (int)((uint)*(ushort *)((*(int **)(&DAT_0221bd54 + uVar1 * 0x26c))[2] + 4)
            * 0x1000 + -1)) {
    return;
  }
  FUN_021c78d4(&DAT_0221bcf4 + uVar1 * 0x26c,&uStack_28);
  FUN_02036c24(&DAT_0221bcf4 + (uint)DAT_0221e408 * 0x26c,uStack_28,uStack_24,
               uStack_20);
  FUN_021c7680(&DAT_0221bcf4 + (uint)DAT_0221e408 * 0x26c,9,0);
  DAT_0221d0d1 = 2;
  return;
}
