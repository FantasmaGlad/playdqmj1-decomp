#pragma pseudocode raw

void FUN_021cb5d4(void)

{
  uint uVar1;
  uint in_r3;
  bool bVar2;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  bVar2 = (DAT_0221e408 & 4) == DAT_0221e402;
  if (bVar2) {
    in_r3 = (uint)DAT_0221e404;
  }
  if (!bVar2) {
    in_r3 = (uint)DAT_0221e405;
  }
  uVar1 = DAT_0221e408 & 4;
  in_r3 = uVar1 + in_r3;
  if (DAT_0221d0d2 != 0x00) {
    if (DAT_0221d0d2 != 0x01) {
      return;
    }
    FUN_021c8454();
    if (DAT_0221d0eb == 0x00) {
      DAT_0221d0d2 = 0x02;
    }
    return;
  }
  DAT_0221d0d2 = 0;
  for (; uVar1 < (in_r3 & 0xff); uVar1 = uVar1 + 1 & 0xff) {
    if ((&DAT_0221d4ba)[uVar1 * 0x1f8] == 0x00) {
      FUN_021c72e8(uVar1,1);
    }
  }
  FUN_021c78d4(&DAT_0221bcf4 + (uint)DAT_0221e408 * 0x26c,&local_28);
  FUN_02036c24(&DAT_0221bcf4 + (uint)DAT_0221e408 * 0x26c,local_28,local_24,
               local_20);
  FUN_021c7680(&DAT_0221bcf4 + (uint)DAT_0221e408 * 0x26c,0,0);
  FUN_021c83c4(DAT_0221e409);
  DAT_0221d0d2 = 1;
  return;
}
