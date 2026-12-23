#pragma pseudocode raw

void FUN_0218b228(void)

{
  ushort uVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  
  if ((&DAT_0221d4ba)[(uint)DAT_0221e409 * 0x1f8] == 0x01) {
    if ((&DAT_0221d4ce)[(uint)DAT_0221e409 * 0xfc] == 0) {
      iVar3 = FUN_02186d78();
      if (iVar3 == 0) {
        uVar4 = (uint)DAT_0221e409;
        (&DAT_0221d2c0)[uVar4 * 8] = (&DAT_0221d2c0)[uVar4 * 8] & 0xc0;
        (&DAT_0221d2bc)[uVar4 * 2] = (&DAT_0221d2bc)[uVar4 * 2] & 0xfffffffe;
      }
      else {
        uVar4 = (uint)DAT_0221e409;
        uVar1 = (&DAT_0221d4d0)[uVar4 * 0xfc];
        sVar2 = (&DAT_0221d4ce)[uVar4 * 0xfc];
        (&DAT_0221d2c0)[uVar4 * 8] = (&DAT_0221d2c0)[uVar4 * 8] & 0xc0 | 4;
        (&DAT_0221d2c2)[uVar4 * 4] =
             ((uVar1 & 1) + (short)((int)(uint)uVar1 >> 1)) - sVar2;
        (&DAT_0221d2bc)[uVar4 * 2] = (&DAT_0221d2bc)[uVar4 * 2] & 0xfffffffe | 1
        ;
      }
      goto LAB_0218b31c;
    }
  }
  uVar4 = (uint)DAT_0221e409;
  (&DAT_0221d2c0)[uVar4 * 8] = (&DAT_0221d2c0)[uVar4 * 8] & 0xc0;
  (&DAT_0221d2bc)[uVar4 * 2] = (&DAT_0221d2bc)[uVar4 * 2] & 0xfffffffe;
LAB_0218b31c:
  DAT_0221e42a = 1;
  DAT_0221e424 = 1;
  DAT_0221e42c = 2;
  DAT_0221e426 = 2;
  if (((&DAT_0221d4ba)[(uint)DAT_0221e409 * 0x1f8] == 0x01) &&
     ((&DAT_0221d4ce)[(uint)DAT_0221e409 * 0xfc] == 0)) {
    DAT_0221e428 = 0x1e;
    DAT_0221e42e = 0x1f;
    FUN_020361e4(0);
    return;
  }
  DAT_0221e428 = 0x1e;
  DAT_0221e42e = 0x16d;
  FUN_020361e4(0,DAT_0221e409);
  return;
}
