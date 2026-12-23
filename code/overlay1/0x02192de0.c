#pragma pseudocode raw

void FUN_02192de0(void)

{
  ushort uVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  
  (&DAT_0221d2c0)[(uint)DAT_0221e409 * 8] =
       (&DAT_0221d2c0)[(uint)DAT_0221e409 * 8] & 0xc0 | 1;
  iVar3 = FUN_02186ae8();
  if (iVar3 == 0) {
    (&DAT_0221d2c2)[(uint)DAT_0221e409 * 4] = 0;
  }
  else {
    uVar4 = (uint)DAT_0221e409;
    if ((ushort)(&DAT_0221d4ce)[uVar4 * 0xfc] < 2) {
      (&DAT_0221d2c2)[uVar4 * 4] = 1;
    }
    else {
      (&DAT_0221d2c2)[uVar4 * 4] = (&DAT_0221d4ce)[uVar4 * 0xfc] - 1;
    }
  }
  uVar2 = FUN_021aa3d0(DAT_0221e408,(uint)DAT_0221e409,DAT_0221e40a,
                       (int)(short)(&DAT_0221d2c2)[(uint)DAT_0221e409 * 4]);
  uVar4 = (uint)DAT_0221e409;
  (&DAT_0221d2c2)[uVar4 * 4] = uVar2;
  uVar1 = (byte)(&DAT_0221d2c0)[uVar4 * 8] & 0x3f;
  bVar5 = uVar1 != 3;
  if (bVar5) {
    uVar1 = (&DAT_0221d2c2)[uVar4 * 4];
  }
  if (bVar5 && uVar1 != 0) {
    (&DAT_0221d2bc)[uVar4 * 2] = (&DAT_0221d2bc)[uVar4 * 2] & 0xfffffffe | 1;
  }
  FUN_021a60b4(DAT_0221e40a);
  return;
}
