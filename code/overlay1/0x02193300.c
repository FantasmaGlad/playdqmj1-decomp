#pragma pseudocode raw

void FUN_02193300(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  iVar1 = FUN_021a8704(DAT_0221e409);
  uVar2 = (uint)DAT_0221e409;
  uVar4 = uVar2;
  if (iVar1 != 0) {
    uVar4 = (uint)(byte)(&DAT_0221e446)[((int)uVar2 >> 2) * 2];
  }
  if ((((byte)(&DAT_0221d615)[uVar4 * 0x1f8] & 0x3f) >> 5 == 0) &&
     (((byte)(&DAT_0221d615)[uVar4 * 0x1f8] & 0x7f) >> 6 == 0)) {
    iVar1 = FUN_02186c74(uVar4);
    uVar2 = (uint)DAT_0221e409;
    if (iVar1 == 0) {
      (&DAT_0221d2c0)[uVar2 * 8] = (&DAT_0221d2c0)[uVar2 * 8] & 0xc0;
      (&DAT_0221d2bc)[uVar2 * 2] = (&DAT_0221d2bc)[uVar2 * 2] & 0xfffffffe;
    }
    else {
      (&DAT_0221d2bc)[uVar2 * 2] = (&DAT_0221d2bc)[uVar2 * 2] & 0xfffffffe | 1;
    }
  }
  else {
    uVar3 = (uint)DAT_0221e409;
    (&DAT_0221d2c0)[uVar2 * 8] = (&DAT_0221d2c0)[uVar2 * 8] & 0xc0;
    (&DAT_0221d2bc)[uVar3 * 2] = (&DAT_0221d2bc)[uVar3 * 2] & 0xfffffffe;
  }
  DAT_0221e42a = 1;
  DAT_0221e424 = 1;
  DAT_0221e42c = 2;
  DAT_0221e426 = 2;
  if (((byte)(&DAT_0221d615)[uVar4 * 0x1f8] & 0x7f) >> 6 == 0) {
    if (((byte)(&DAT_0221d615)[uVar4 * 0x1f8] & 0x3f) >> 5 == 0) {
      DAT_0221e428 = 0x7f;
      DAT_0221e42e = 0x13;
      FUN_020361e4(0,uVar4);
    }
    else {
      DAT_0221e428 = 0x7f;
      DAT_0221e42e = 0x149;
      FUN_020361e4(0,uVar4);
      FUN_02036304(uVar4);
    }
  }
  else {
    DAT_0221e428 = 0x7f;
    DAT_0221e42e = 0x14a;
    FUN_020361e4(0,uVar4);
    FUN_02036304(uVar4);
  }
  FUN_021a6540();
  return;
}
