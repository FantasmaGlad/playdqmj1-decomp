#pragma pseudocode raw

void FUN_02195d84(void)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  
  if ((&DAT_0221d4ba)[(uint)DAT_0221e409 * 0x1f8] == 0x00) {
    uVar3 = (uint)DAT_0221e409;
    iVar2 = uVar3 * 0x1f8;
    bVar1 = (&DAT_0221d615)[iVar2];
    if (((((bVar1 & 0x3f) >> 5 != 0) || ((bVar1 & 0x7f) >> 6 != 0)) ||
        (((byte)(&DAT_0221d616)[iVar2] & 0x1f) >> 4 != 0)) ||
       (((char)bVar1 < 0x00 || (((byte)(&DAT_0221d617)[iVar2] & 0x1f) >> 4 != 0)
        ))) {
      (&DAT_0221d2bc)[uVar3 * 2] = (&DAT_0221d2bc)[uVar3 * 2] & 0xfffffffe | 1;
    }
  }
  DAT_0221e42a = 1;
  DAT_0221e424 = 1;
  DAT_0221e42c = 2;
  DAT_0221e426 = 2;
  DAT_0221e428 = 0xb7;
  DAT_0221e42e = 0x19;
  FUN_020361e4(0,DAT_0221e409);
  return;
}
