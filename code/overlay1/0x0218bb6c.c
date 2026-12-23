#pragma pseudocode raw

void FUN_0218bb6c(void)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  undefined2 uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  
  if (((int)(char)(&DAT_0221d61a)[(uint)DAT_0221e409 * 0x1f8] << 0x18) >> 0x1c <
      -1) {
    iVar3 = FUN_02186af4(DAT_0221e409);
    if (iVar3 == 0) {
      uVar5 = (uint)DAT_0221e409;
      (&DAT_0221d2c0)[uVar5 * 8] = (&DAT_0221d2c0)[uVar5 * 8] & 0xc0;
      (&DAT_0221d2bc)[uVar5 * 2] = (&DAT_0221d2bc)[uVar5 * 2] & 0xfffffffe;
    }
    else {
      uVar5 = (uint)DAT_0221e409;
      (&DAT_0221d2c0)[uVar5 * 8] = (&DAT_0221d2c0)[uVar5 * 8] & 0xc0 | 6;
      (&DAT_0221d2c2)[uVar5 * 4] = 0;
      (&DAT_0221d2bc)[uVar5 * 2] = (&DAT_0221d2bc)[uVar5 * 2] & 0xfffffffe | 1;
    }
  }
  else {
    iVar3 = FUN_02186af4(DAT_0221e409);
    if (iVar3 != 0) {
      uVar5 = (uint)DAT_0221e409;
      cVar1 = (&DAT_0221d61a)[uVar5 * 0x1f8];
      uVar4 = 0xfffe;
      (&DAT_0221d2c0)[uVar5 * 8] = (&DAT_0221d2c0)[uVar5 * 8] & 0xc0 | 6;
      uVar6 = (uint)DAT_0221e409;
      if ((((int)cVar1 << 0x18) >> 0x1c) + -2 < -2) {
        uVar4 = 0xffff;
      }
      (&DAT_0221d2c2)[uVar5 * 4] = uVar4;
      uVar2 = (byte)(&DAT_0221d2c0)[uVar6 * 8] & 0x3f;
      bVar7 = uVar2 != 3;
      if (bVar7) {
        uVar2 = (&DAT_0221d2c2)[uVar6 * 4];
      }
      if (bVar7 && uVar2 != 0) {
        (&DAT_0221d2bc)[uVar6 * 2] = (&DAT_0221d2bc)[uVar6 * 2] & 0xfffffffe | 1
        ;
      }
    }
  }
  uVar5 = (uint)DAT_0221e409;
  DAT_0221e42a = 1;
  DAT_0221e424 = 1;
  DAT_0221e42c = 2;
  DAT_0221e426 = 2;
  if (((int)(char)(&DAT_0221d61a)[uVar5 * 0x1f8] << 0x18) >> 0x1c < -1) {
    if ((uVar5 & 4) == (uint)DAT_0221e402) {
      DAT_0221e428 = 0x28;
      FUN_020361e4(0);
    }
    else {
      DAT_0221e428 = 0x115;
      FUN_020361e4(0);
    }
    DAT_0221e42e = 0x13;
    FUN_020361e4(0,DAT_0221e409);
    return;
  }
  if ((&DAT_0221d2c2)[uVar5 * 4] == -2) {
    if ((uVar5 & 4) == (uint)DAT_0221e402) {
      DAT_0221e428 = 0x25;
      FUN_020361e4(0);
    }
    else {
      DAT_0221e428 = 0x114;
      FUN_020361e4(0);
    }
  }
  else if ((uVar5 & 4) == (uint)DAT_0221e402) {
    DAT_0221e428 = 0x26;
    FUN_020361e4(0);
  }
  else {
    DAT_0221e428 = 0x113;
    FUN_020361e4(0);
  }
  DAT_0221e42e = 0x13;
  FUN_020361e4(0,DAT_0221e409);
  if ((int)(short)(&DAT_0221d2c2)[(uint)DAT_0221e409 * 4] +
      (((int)(char)(&DAT_0221d61a)[(uint)DAT_0221e409 * 0x1f8] << 0x18) >> 0x1c)
      == 0) {
    DAT_0221e428 = 0x29;
    FUN_020361e4(0);
    return;
  }
  return;
}
