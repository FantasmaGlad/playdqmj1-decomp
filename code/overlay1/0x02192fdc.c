#pragma pseudocode raw

void FUN_02192fdc(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  iVar1 = FUN_021a8704(DAT_0221e409);
  uVar4 = (uint)DAT_0221e409;
  uVar5 = uVar4;
  if (iVar1 != 0) {
    uVar5 = (uint)(byte)(&DAT_0221e446)[((int)uVar4 >> 2) * 2];
  }
  iVar1 = uVar5 * 0x1f8;
  if (((byte)(&DAT_0221d616)[iVar1] & 0x1f) >> 4 == 0) {
    if ((char)(&DAT_0221d615)[iVar1] < 0x00) {
      iVar2 = FUN_02186d04(uVar5);
      uVar4 = (uint)DAT_0221e409;
      if (iVar2 == 0) {
        (&DAT_0221d2c0)[uVar4 * 8] = (&DAT_0221d2c0)[uVar4 * 8] & 0xc0;
        (&DAT_0221d2bc)[uVar4 * 2] = (&DAT_0221d2bc)[uVar4 * 2] & 0xfffffffe;
      }
      else {
        (&DAT_0221d2bc)[uVar4 * 2] = (&DAT_0221d2bc)[uVar4 * 2] & 0xfffffffe | 1
        ;
      }
    }
    else {
      iVar2 = FUN_02186d04(uVar5);
      uVar4 = (uint)DAT_0221e409;
      if (iVar2 == 0) {
        (&DAT_0221d2c0)[uVar4 * 8] = (&DAT_0221d2c0)[uVar4 * 8] & 0xc0;
        (&DAT_0221d2bc)[uVar4 * 2] = (&DAT_0221d2bc)[uVar4 * 2] & 0xfffffffe;
      }
      else {
        (&DAT_0221d2bc)[uVar4 * 2] = (&DAT_0221d2bc)[uVar4 * 2] & 0xfffffffe | 1
        ;
      }
    }
  }
  else {
    uVar3 = (uint)DAT_0221e409;
    (&DAT_0221d2c0)[uVar4 * 8] = (&DAT_0221d2c0)[uVar4 * 8] & 0xc0;
    (&DAT_0221d2bc)[uVar3 * 2] = (&DAT_0221d2bc)[uVar3 * 2] & 0xfffffffe;
  }
  DAT_0221e42a = 1;
  DAT_0221e424 = 1;
  DAT_0221e42c = 2;
  DAT_0221e426 = 2;
  if ((char)(&DAT_0221d615)[iVar1] < 0x00) {
    if ((uVar5 & 4) == (uint)DAT_0221e402) {
      DAT_0221e428 = 0x47;
      DAT_0221e42e = 0x43;
      FUN_02036304(uVar5);
      FUN_020361e4(0,uVar5);
    }
    else {
      DAT_0221e428 = 0x45;
      DAT_0221e42e = 0x43;
      FUN_02036304(uVar5);
      FUN_020361e4(0,uVar5);
    }
  }
  else if ((uVar5 & 4) == (uint)DAT_0221e402) {
    DAT_0221e428 = 0x46;
    DAT_0221e42e = 0x13;
    FUN_020361e4(0,uVar5);
  }
  else {
    DAT_0221e428 = 0x44;
    DAT_0221e42e = 0x13;
    FUN_020361e4(0,uVar5);
  }
  FUN_021a6540();
  return;
}
