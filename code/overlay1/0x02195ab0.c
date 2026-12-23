#pragma pseudocode raw

void FUN_02195ab0(void)

{
  int iVar1;
  short sVar2;
  short sVar3;
  ushort uVar4;
  undefined4 in_r3;
  uint uVar5;
  bool bVar6;
  
  if ((&DAT_0221d4ba)[(uint)DAT_0221e409 * 0x1f8] == 0x00) {
    uVar5 = (uint)DAT_0221e409;
    iVar1 = uVar5 * 8;
    sVar2 = *(short *)(&DAT_0221d4d4 + uVar5 * 0x1f8);
    sVar3 = *(short *)(&DAT_0221d4d2 + uVar5 * 0x1f8);
    (&DAT_0221d2c0)[iVar1] = (&DAT_0221d2c0)[iVar1] & 0xc0 | 2;
    (&DAT_0221d2c2)[uVar5 * 4] = sVar2 - sVar3;
    uVar4 = (byte)(&DAT_0221d2c0)[iVar1] & 0x3f;
    bVar6 = uVar4 != 3;
    if (bVar6) {
      uVar4 = (&DAT_0221d2c2)[uVar5 * 4];
    }
    if (bVar6 && uVar4 != 0) {
      (&DAT_0221d2bc)[uVar5 * 2] = (&DAT_0221d2bc)[uVar5 * 2] & 0xfffffffe | 1;
    }
  }
  DAT_0221e42a = 1;
  DAT_0221e424 = 1;
  DAT_0221e42c = 2;
  DAT_0221e426 = 2;
  DAT_0221e428 = 0x1d;
  DAT_0221e42e = 0x19;
  FUN_020361e4(0,DAT_0221e409,&DAT_0221e400,0x19,in_r3);
  return;
}
