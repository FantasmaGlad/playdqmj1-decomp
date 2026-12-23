#pragma pseudocode raw

void FUN_02198900(void)

{
  ushort uVar1;
  short sVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  
  uVar7 = (uint)DAT_0221e408;
  uVar1 = *(ushort *)(&DAT_0221d4d6 + uVar7 * 0x1f8);
  (&DAT_0221d2bc)[uVar7 * 2] = (&DAT_0221d2bc)[uVar7 * 2] & 0xfffffffe;
  uVar7 = FUN_02035830();
  uVar8 = (uint)DAT_0221e408;
  (&DAT_0221d2c2)[uVar8 * 4] =
       (short)(((uint)uVar1 * (uVar7 % 10 + 0x5f)) / 100);
  uVar4 = DAT_0221e40a;
  uVar3 = DAT_0221e409;
  (&DAT_0221d2c0)[uVar8 * 8] = (&DAT_0221d2c0)[uVar8 * 8] & 0xc0 | 1;
  uVar5 = FUN_021aa0b4(uVar4,uVar3,(int)(short)(&DAT_0221d2c2)[uVar8 * 4]);
  (&DAT_0221d2c2)[(uint)DAT_0221e408 * 4] = uVar5;
  uVar7 = FUN_020489f8(DAT_0221e40a);
  if ((uVar7 & 0x10000) != 0) {
    sVar2 = (&DAT_0221d2c2)[(uint)DAT_0221e408 * 4];
    uVar7 = FUN_020489b4((&DAT_0221d5d7)[(uint)DAT_0221e408 * 0x1f8]);
    if ((uVar7 & 1) == 0) {
      iVar6 = FUN_02187724(DAT_0221e408,DAT_0221e409);
    }
    else {
      iVar6 = FUN_02187328(DAT_0221e409);
    }
    if (sVar2 < iVar6) {
      (&DAT_0221d2c2)[(uint)DAT_0221e408 * 4] = (short)iVar6;
    }
    if (((&DAT_0221d62c)[(uint)DAT_0221e408 * 0x1f8] & 7) != 0) {
      (&DAT_0221d62c)[(uint)DAT_0221e408 * 0x1f8] =
           (&DAT_0221d62c)[(uint)DAT_0221e408 * 0x1f8] | 8;
    }
  }
  uVar7 = (uint)DAT_0221e408;
  uVar1 = (byte)(&DAT_0221d2c0)[uVar7 * 8] & 0x3f;
  bVar9 = uVar1 != 3;
  if (bVar9) {
    uVar1 = (&DAT_0221d2c2)[uVar7 * 4];
  }
  if (bVar9 && uVar1 != 0) {
    (&DAT_0221d2bc)[uVar7 * 2] = (&DAT_0221d2bc)[uVar7 * 2] & 0xfffffffe | 1;
    return;
  }
  return;
}
