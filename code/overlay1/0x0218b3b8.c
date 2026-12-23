#pragma pseudocode raw

void FUN_0218b3b8(void)

{
  undefined2 uVar1;
  uint uVar2;
  undefined4 in_r3;
  
  if ((&DAT_0221d4ba)[(uint)DAT_0221e409 * 0x1f8] == 0x01) {
    uVar2 = (uint)DAT_0221e409;
    if ((&DAT_0221d4ce)[uVar2 * 0xfc] == 0) {
      uVar1 = (&DAT_0221d4d0)[uVar2 * 0xfc];
      (&DAT_0221d2c0)[uVar2 * 8] = (&DAT_0221d2c0)[uVar2 * 8] & 0xc0 | 4;
      (&DAT_0221d2c2)[uVar2 * 4] = uVar1;
      (&DAT_0221d2bc)[uVar2 * 2] = (&DAT_0221d2bc)[uVar2 * 2] & 0xfffffffe | 1;
      goto LAB_0218b45c;
    }
  }
  uVar2 = (uint)DAT_0221e409;
  (&DAT_0221d2c0)[uVar2 * 8] = (&DAT_0221d2c0)[uVar2 * 8] & 0xc0;
  (&DAT_0221d2bc)[uVar2 * 2] = (&DAT_0221d2bc)[uVar2 * 2] & 0xfffffffe;
LAB_0218b45c:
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
  FUN_020361e4(0,DAT_0221e409,&DAT_0221e400,0x16d,in_r3);
  return;
}
