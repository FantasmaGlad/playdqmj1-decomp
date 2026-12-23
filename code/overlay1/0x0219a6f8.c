#pragma pseudocode raw

void FUN_0219a6f8(void)

{
  char cVar1;
  ushort uVar2;
  undefined2 uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 in_r3;
  uint uVar6;
  uint *puVar7;
  bool bVar8;
  
  uVar4 = DAT_0221e408 & 4;
  bVar8 = uVar4 == DAT_0221e402;
  if (bVar8) {
    uVar4 = (uint)DAT_0221e404;
  }
  if (!bVar8) {
    uVar4 = (uint)DAT_0221e405;
  }
  uVar6 = DAT_0221e408 & 4;
  uVar4 = uVar6 + uVar4;
  if (uVar6 < uVar4) {
    puVar7 = &DAT_0221d2bc + uVar6 * 2;
    do {
      cVar1 = (&DAT_0221d4ba)[(uint)DAT_0221e409 * 0x1f8];
      *puVar7 = *puVar7 & 0xfffffffe;
      if (cVar1 == 0x00) {
        *(byte *)(puVar7 + 1) = (byte)puVar7[1] & 0xc0 | 2;
        *puVar7 = *puVar7 & 0xfffffffe;
        uVar3 = FUN_02187724(uVar6 & 0xff);
        uVar5 = (uint)DAT_0221e409;
        (&DAT_0221d2c2)[uVar6 * 4] = uVar3;
        if ((int)(uint)(ushort)(&DAT_0221d4d0)[uVar5 * 0xfc] <
            (int)((int)(short)(&DAT_0221d2c2)[uVar6 * 4] +
                 (uint)(ushort)(&DAT_0221d4ce)[uVar5 * 0xfc])) {
          (&DAT_0221d2c2)[uVar6 * 4] =
               (&DAT_0221d4d0)[uVar5 * 0xfc] - (&DAT_0221d4ce)[uVar5 * 0xfc];
        }
        uVar2 = (byte)puVar7[1] & 0x3f;
        bVar8 = uVar2 != 3;
        if (bVar8) {
          uVar2 = (&DAT_0221d2c2)[uVar6 * 4];
        }
        if (bVar8 && uVar2 != 0) {
          *puVar7 = *puVar7 & 0xfffffffe | 1;
        }
      }
      uVar6 = uVar6 + 1;
      puVar7 = puVar7 + 2;
    } while ((int)uVar6 < (int)uVar4);
  }
  DAT_0221e42a = 1;
  DAT_0221e424 = 1;
  DAT_0221e42c = 2;
  DAT_0221e426 = 2;
  DAT_0221e428 = 0x111;
  DAT_0221e42e = 0x19;
  FUN_020361e4(0,DAT_0221e409,0x19,0x111,in_r3);
  return;
}
