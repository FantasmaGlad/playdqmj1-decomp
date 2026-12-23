#pragma pseudocode raw

void FUN_0218f880(void)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_02186ae8(DAT_0221e409);
  if (iVar1 == 0) {
    (&DAT_0221d2bc)[(uint)DAT_0221e409 * 2] =
         (&DAT_0221d2bc)[(uint)DAT_0221e409 * 2] & 0xfffffffe;
  }
  else {
    (&DAT_0221d2bc)[(uint)DAT_0221e409 * 2] =
         (&DAT_0221d2bc)[(uint)DAT_0221e409 * 2] & 0xfffffffe | 1;
  }
  uVar2 = (uint)DAT_0221e409;
  DAT_0221e42a = 1;
  DAT_0221e424 = 1;
  DAT_0221e42c = 2;
  DAT_0221e426 = 2;
  if (((byte)(&DAT_0221d620)[uVar2 * 0x1f8] & 0x3f) >> 4 == 0) {
    if ((uVar2 & 4) == (uint)DAT_0221e403) {
      DAT_0221e428 = 0x75;
      FUN_020361e4(0);
    }
    else {
      DAT_0221e428 = 0x74;
      FUN_020361e4(0);
    }
    DAT_0221e42e = 0x13;
    FUN_020361e4(0,DAT_0221e409);
  }
  else {
    if ((uVar2 & 4) == (uint)DAT_0221e403) {
      DAT_0221e428 = 0x77;
      FUN_02036304(uVar2);
    }
    else {
      DAT_0221e428 = 0x76;
      FUN_02036304(uVar2);
    }
    DAT_0221e42e = 0x13;
    FUN_020361e4(0,DAT_0221e409);
  }
  if (((byte)(&DAT_0221d61f)[(uint)DAT_0221e409 * 0x1f8] & 0x1f) >> 4 != 0) {
    DAT_0221e428 = 0x71;
    FUN_020361e4(0);
  }
  FUN_021a6540();
  return;
}
