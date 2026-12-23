#pragma pseudocode raw

void FUN_0218b4f8(void)

{
  undefined2 uVar1;
  short sVar2;
  short sVar3;
  ushort uVar4;
  uint uVar5;
  undefined4 in_r3;
  uint uVar6;
  bool bVar7;
  
  if (DAT_0221e409 == DAT_0221e408) {
    DAT_0221e57a = 5;
  }
  else {
    uVar5 = (uint)DAT_0221e409;
    if (((&DAT_0221d4ba)[uVar5 * 0x1f8] == 0x01) &&
       ((&DAT_0221d4ce)[uVar5 * 0xfc] == 0)) {
      uVar1 = (&DAT_0221d4d0)[uVar5 * 0xfc];
      (&DAT_0221d2c0)[uVar5 * 8] = (&DAT_0221d2c0)[uVar5 * 8] & 0xc0 | 4;
      (&DAT_0221d2c2)[uVar5 * 4] = uVar1;
      (&DAT_0221d2bc)[uVar5 * 2] = (&DAT_0221d2bc)[uVar5 * 2] & 0xfffffffe | 1;
      DAT_0221e42a = 1;
      DAT_0221e424 = 1;
      DAT_0221e42c = 2;
      DAT_0221e426 = 2;
      DAT_0221e428 = 0x1e;
      DAT_0221e42e = 0x1f;
      FUN_020361e4(0);
    }
    else {
      uVar6 = (uint)DAT_0221e409;
      sVar2 = (&DAT_0221d4d0)[uVar6 * 0xfc];
      sVar3 = (&DAT_0221d4ce)[uVar6 * 0xfc];
      (&DAT_0221d2c0)[uVar5 * 8] = (&DAT_0221d2c0)[uVar5 * 8] & 0xc0 | 2;
      (&DAT_0221d2c2)[uVar6 * 4] = sVar2 - sVar3;
      uVar4 = (byte)(&DAT_0221d2c0)[uVar6 * 8] & 0x3f;
      bVar7 = uVar4 != 3;
      if (bVar7) {
        uVar4 = (&DAT_0221d2c2)[uVar6 * 4];
      }
      if (bVar7 && uVar4 != 0) {
        (&DAT_0221d2bc)[uVar6 * 2] = (&DAT_0221d2bc)[uVar6 * 2] & 0xfffffffe | 1
        ;
      }
      DAT_0221e42a = 1;
      DAT_0221e424 = 1;
      DAT_0221e42c = 2;
      DAT_0221e426 = 2;
      DAT_0221e428 = 0x111;
      DAT_0221e42e = 0x19;
      FUN_020361e4(0,DAT_0221e409,0x19,&DAT_0221e400,in_r3);
    }
  }
  FUN_021a6540();
  return;
}
