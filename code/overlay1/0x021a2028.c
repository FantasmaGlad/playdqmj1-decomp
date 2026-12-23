#pragma pseudocode raw

void FUN_021a2028(void)

{
  ushort uVar1;
  byte bVar2;
  undefined2 uVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  
  bVar2 = DAT_0221e409;
  uVar5 = (uint)DAT_0221e408;
  (&DAT_0221d2c0)[uVar5 * 8] = (&DAT_0221d2c0)[uVar5 * 8] & 0xc0 | 1;
  (&DAT_0221d2bc)[uVar5 * 2] = (&DAT_0221d2bc)[uVar5 * 2] & 0xfffffffe;
  iVar4 = FUN_02186ae8(bVar2);
  if (iVar4 == 0) {
    (&DAT_0221d2c2)[(uint)DAT_0221e408 * 4] = 0;
  }
  else {
    uVar5 = (uint)DAT_0221e408;
    if ((ushort)(&DAT_0221d4ce)[uVar5 * 0xfc] < 2) {
      (&DAT_0221d2c2)[uVar5 * 4] = 1;
    }
    else {
      (&DAT_0221d2c2)[uVar5 * 4] =
           (&DAT_0221d4ce)[(uint)DAT_0221e409 * 0xfc] + -1;
    }
  }
  uVar3 = FUN_021aa3d0((uint)DAT_0221e408,DAT_0221e409,DAT_0221e40a,
                       (int)(short)(&DAT_0221d2c2)[(uint)DAT_0221e408 * 4]);
  uVar5 = (uint)DAT_0221e408;
  (&DAT_0221d2c2)[uVar5 * 4] = uVar3;
  uVar1 = (byte)(&DAT_0221d2c0)[uVar5 * 8] & 0x3f;
  bVar6 = uVar1 != 3;
  if (bVar6) {
    uVar1 = (&DAT_0221d2c2)[uVar5 * 4];
  }
  if (bVar6 && uVar1 != 0) {
    (&DAT_0221d2bc)[uVar5 * 2] = (&DAT_0221d2bc)[uVar5 * 2] & 0xfffffffe | 1;
  }
  FUN_021a60b4(DAT_0221e40a);
  return;
}
