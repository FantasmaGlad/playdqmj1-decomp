#pragma pseudocode raw

void FUN_02198818(void)

{
  int iVar1;
  ushort uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  byte bVar6;
  undefined4 in_r3;
  uint uVar7;
  bool bVar8;
  
  uVar3 = DAT_0221e409;
  uVar7 = (uint)DAT_0221e408;
  (&DAT_0221d2c0)[uVar7 * 8] = (&DAT_0221d2c0)[uVar7 * 8] & 0xc0 | 1;
  uVar5 = FUN_02187328(uVar3);
  (&DAT_0221d2c2)[uVar7 * 4] = uVar5;
  (&DAT_0221d2bc)[uVar7 * 2] = (&DAT_0221d2bc)[uVar7 * 2] & 0xfffffffe;
  uVar4 = DAT_0221e40a;
  uVar3 = DAT_0221e409;
  if (((&DAT_0221d2c0)[uVar7 * 8] & 0x3f) == 3) {
    return;
  }
  uVar7 = (uint)DAT_0221e408;
  iVar1 = uVar7 * 8;
  bVar6 = (&DAT_0221d2c0)[iVar1] & 0xc0 | 1;
  (&DAT_0221d2c0)[iVar1] = bVar6;
  uVar5 = FUN_021aa0b4(uVar4,uVar3,(int)(short)(&DAT_0221d2c2)[uVar7 * 4],bVar6,
                       in_r3);
  uVar7 = (uint)DAT_0221e408;
  (&DAT_0221d2c2)[uVar7 * 4] = uVar5;
  uVar2 = (byte)(&DAT_0221d2c0)[uVar7 * 8] & 0x3f;
  bVar8 = uVar2 != 3;
  if (bVar8) {
    uVar2 = (&DAT_0221d2c2)[uVar7 * 4];
  }
  if (bVar8 && uVar2 != 0) {
    (&DAT_0221d2bc)[uVar7 * 2] = (&DAT_0221d2bc)[uVar7 * 2] & 0xfffffffe | 1;
  }
  FUN_021a6314(DAT_0221e40a);
  return;
}
