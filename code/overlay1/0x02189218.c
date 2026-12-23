#pragma pseudocode raw

void FUN_02189218(void)

{
  int iVar1;
  ushort uVar2;
  short sVar3;
  undefined2 uVar4;
  short sVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  
  uVar2 = *(ushort *)(&DAT_0221d4d6 + (uint)DAT_0221e408 * 0x1f8);
  uVar6 = FUN_02035830();
  uVar7 = (uint)DAT_0221e409;
  (&DAT_0221d2c2)[uVar7 * 4] =
       (short)(((uint)uVar2 * (uVar6 % 10 + 0x5f)) / 100);
  iVar1 = uVar7 * 8;
  (&DAT_0221d2c0)[iVar1] = (&DAT_0221d2c0)[iVar1] & 0xc0 | 1;
  uVar4 = FUN_021a7c8c();
  (&DAT_0221d2c2)[(uint)DAT_0221e409 * 4] = uVar4;
  uVar6 = FUN_020489f8(DAT_0221e40a);
  if ((uVar6 & 0x10000) != 0) {
    sVar3 = (&DAT_0221d2c2)[(uint)DAT_0221e409 * 4];
    uVar6 = FUN_020489b4((&DAT_0221d5d7)[(uint)DAT_0221e408 * 0x1f8]);
    if ((uVar6 & 1) == 0) {
      sVar5 = FUN_021874b8(DAT_0221e409);
    }
    else {
      sVar5 = FUN_02187114();
    }
    iVar1 = ((sVar5 * 0x78) / 100) * 0x10000;
    if ((int)sVar3 < iVar1 >> 0x10) {
      (&DAT_0221d2c2)[(uint)DAT_0221e409 * 4] = (short)((uint)iVar1 >> 0x10);
    }
    if (((&DAT_0221d62c)[(uint)DAT_0221e408 * 0x1f8] & 7) != 0) {
      (&DAT_0221d62c)[(uint)DAT_0221e408 * 0x1f8] =
           (&DAT_0221d62c)[(uint)DAT_0221e408 * 0x1f8] | 8;
    }
  }
  uVar6 = (uint)DAT_0221e409;
  uVar2 = (byte)(&DAT_0221d2c0)[uVar6 * 8] & 0x3f;
  bVar8 = uVar2 != 3;
  if (bVar8) {
    uVar2 = (&DAT_0221d2c2)[uVar6 * 4];
  }
  if (bVar8 && uVar2 != 0) {
    (&DAT_0221d2bc)[uVar6 * 2] = (&DAT_0221d2bc)[uVar6 * 2] & 0xfffffffe | 1;
    return;
  }
  return;
}
