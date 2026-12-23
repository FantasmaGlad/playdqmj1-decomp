#pragma pseudocode raw

void FUN_0219ac10(void)

{
  char cVar1;
  ushort uVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  uVar6 = (uint)DAT_0221e408;
  uVar5 = (uint)DAT_0221e409;
  (&DAT_0221d2c0)[uVar6 * 8] = (&DAT_0221d2c0)[uVar6 * 8] & 0xc0;
  cVar1 = (&DAT_0221d4ba)[uVar5 * 0x1f8];
  (&DAT_0221d2bc)[uVar6 * 2] = (&DAT_0221d2bc)[uVar6 * 2] & 0xfffffffe;
  if (cVar1 == 0x01) {
    if ((&DAT_0221d4ce)[(uint)DAT_0221e409 * 0xfc] == 0) {
      iVar4 = FUN_02186d78();
      if (iVar4 == 0) {
        uVar5 = (uint)DAT_0221e408;
        (&DAT_0221d2c0)[uVar5 * 8] = (&DAT_0221d2c0)[uVar5 * 8] & 0xc0;
        (&DAT_0221d2bc)[uVar5 * 2] = (&DAT_0221d2bc)[uVar5 * 2] & 0xfffffffe;
      }
      else {
        uVar5 = (uint)DAT_0221e408;
        uVar2 = (&DAT_0221d4d0)[(uint)DAT_0221e409 * 0xfc];
        sVar3 = (&DAT_0221d4ce)[(uint)DAT_0221e409 * 0xfc];
        (&DAT_0221d2c0)[uVar5 * 8] = (&DAT_0221d2c0)[uVar5 * 8] & 0xc0 | 4;
        (&DAT_0221d2c2)[uVar5 * 4] =
             ((uVar2 & 1) + (short)((int)(uint)uVar2 >> 1)) - sVar3;
        (&DAT_0221d2bc)[uVar5 * 2] = (&DAT_0221d2bc)[uVar5 * 2] & 0xfffffffe | 1
        ;
      }
      goto LAB_0219ad2c;
    }
  }
  uVar5 = (uint)DAT_0221e408;
  (&DAT_0221d2c0)[uVar5 * 8] = (&DAT_0221d2c0)[uVar5 * 8] & 0xc0;
  (&DAT_0221d2bc)[uVar5 * 2] = (&DAT_0221d2bc)[uVar5 * 2] & 0xfffffffe;
LAB_0219ad2c:
  DAT_0221e42a = 1;
  DAT_0221e424 = 1;
  DAT_0221e42c = 2;
  DAT_0221e426 = 2;
  if (((&DAT_0221d4ba)[(uint)DAT_0221e409 * 0x1f8] == 0x01) &&
     ((&DAT_0221d4ce)[(uint)DAT_0221e409 * 0xfc] == 0)) {
    DAT_0221e428 = 0x1e;
    DAT_0221e42e = 0x1f;
    FUN_020361e4(0);
    return;
  }
  DAT_0221e428 = 0x1e;
  DAT_0221e42e = 0x16d;
  FUN_020361e4(0,DAT_0221e409);
  return;
}
