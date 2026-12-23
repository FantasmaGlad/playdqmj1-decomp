#pragma pseudocode raw

void FUN_0219a570(void)

{
  ushort uVar1;
  char cVar2;
  undefined2 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  bool bVar8;
  
  cVar2 = DAT_0221e400;
  uVar5 = (uint)DAT_0221e408;
  bVar7 = DAT_0221e400 == -0x80;
  bVar8 = DAT_0221e400 == 0x40;
  (&DAT_0221d2c0)[uVar5 * 8] = (&DAT_0221d2c0)[uVar5 * 8] & 0xc0 | 2;
  (&DAT_0221d2bc)[uVar5 * 2] = (&DAT_0221d2bc)[uVar5 * 2] & 0xfffffffe;
  if ((((((bVar7 || bVar8) || cVar2 == 0x41) || cVar2 == 0x02) ||
       ((DAT_0221e409 & 4) != DAT_0221e403)) ||
      (iVar4 = FUN_020487c4(DAT_0221e40a), iVar4 < 1)) ||
     (iVar4 = FUN_020487ec(DAT_0221e40a), iVar4 < 1)) {
    (&DAT_0221d2c2)[(uint)DAT_0221e408 * 4] =
         (&DAT_0221d4d0)[(uint)DAT_0221e409 * 0xfc] -
         (&DAT_0221d4ce)[(uint)DAT_0221e409 * 0xfc];
  }
  else {
    uVar3 = FUN_02187724(DAT_0221e408,DAT_0221e409);
    uVar5 = (uint)DAT_0221e408;
    uVar6 = (uint)DAT_0221e409;
    (&DAT_0221d2c2)[uVar5 * 4] = uVar3;
    if ((int)(uint)(ushort)(&DAT_0221d4d0)[uVar6 * 0xfc] <
        (int)((int)(short)(&DAT_0221d2c2)[uVar5 * 4] +
             (uint)(ushort)(&DAT_0221d4ce)[uVar6 * 0xfc])) {
      (&DAT_0221d2c2)[uVar5 * 4] =
           (&DAT_0221d4d0)[uVar6 * 0xfc] - (&DAT_0221d4ce)[uVar6 * 0xfc];
    }
  }
  uVar5 = (uint)DAT_0221e408;
  uVar1 = (byte)(&DAT_0221d2c0)[uVar5 * 8] & 0x3f;
  bVar7 = uVar1 != 3;
  if (bVar7) {
    uVar1 = (&DAT_0221d2c2)[uVar5 * 4];
  }
  if (bVar7 && uVar1 != 0) {
    (&DAT_0221d2bc)[uVar5 * 2] = (&DAT_0221d2bc)[uVar5 * 2] & 0xfffffffe | 1;
  }
  DAT_0221e42a = 1;
  DAT_0221e424 = 1;
  DAT_0221e42c = 2;
  DAT_0221e426 = 2;
  DAT_0221e428 = 0x111;
  DAT_0221e42e = 0x19;
  FUN_020361e4(0,DAT_0221e409);
  return;
}
