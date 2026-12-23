#pragma pseudocode raw

void FUN_021a3d88(void)

{
  uint uVar1;
  char cVar2;
  byte bVar3;
  ushort uVar4;
  undefined2 uVar5;
  uint uVar6;
  uint in_r3;
  uint uVar7;
  uint *puVar8;
  undefined1 *puVar9;
  bool bVar10;
  uint uVar11;
  
  uVar6 = DAT_0221e408 & 4;
  bVar10 = uVar6 == DAT_0221e402;
  if (bVar10) {
    uVar6 = (uint)DAT_0221e404;
  }
  if (!bVar10) {
    uVar6 = (uint)DAT_0221e405;
  }
  uVar7 = DAT_0221e408 & 4;
  uVar6 = uVar7 + uVar6;
  if (uVar7 < uVar6) {
    puVar9 = &DAT_0221d438 + uVar7 * 0x1f8;
    puVar8 = &DAT_0221d2bc + uVar7 * 2;
    uVar11 = in_r3;
    do {
      cVar2 = (&DAT_0221d4ba)[(uint)DAT_0221e409 * 0x1f8];
      *puVar8 = *puVar8 & 0xfffffffe;
      if (cVar2 == 0x00) {
        bVar3 = (&DAT_0221d62b)[(uint)DAT_0221e408 * 0x1f8];
        *(byte *)(puVar8 + 1) = (byte)puVar8[1] & 0xc0 | 2;
        uVar1 = (bVar3 & 0x3f) >> 4;
        if (uVar1 == 0) {
          (&DAT_0221d2c2)[uVar7 * 4] = *(undefined2 *)(puVar9 + 0x98);
        }
        else if (uVar1 == 1) {
          in_r3 = ((uint)*(ushort *)(puVar9 + 0x98) * 3) / 5;
          (&DAT_0221d2c2)[uVar7 * 4] = (short)in_r3;
        }
        else if (uVar1 == 2) {
          in_r3 = ((uint)*(ushort *)(puVar9 + 0x98) << 1) / 5;
          (&DAT_0221d2c2)[uVar7 * 4] = (short)in_r3;
        }
        uVar5 = FUN_021a9448(DAT_0221e408,DAT_0221e409,
                             (int)(short)(&DAT_0221d2c2)[uVar7 * 4],in_r3,uVar11
                            );
        (&DAT_0221d2c2)[uVar7 * 4] = uVar5;
        in_r3 = (uint)(ushort)(&DAT_0221d4ce)[(uint)DAT_0221e408 * 0xfc];
        if ((int)(uint)(ushort)(&DAT_0221d4d0)[(uint)DAT_0221e408 * 0xfc] <
            (int)((int)(short)(&DAT_0221d2c2)[uVar7 * 4] + in_r3)) {
          (&DAT_0221d2c2)[uVar7 * 4] =
               (&DAT_0221d4d0)[(uint)DAT_0221e408 * 0xfc] -
               (&DAT_0221d4ce)[(uint)DAT_0221e408 * 0xfc];
        }
        uVar4 = (byte)puVar8[1] & 0x3f;
        bVar10 = uVar4 != 3;
        if (bVar10) {
          uVar4 = (&DAT_0221d2c2)[uVar7 * 4];
        }
        if (bVar10 && uVar4 != 0) {
          *puVar8 = *puVar8 & 0xfffffffe | 1;
        }
      }
      uVar7 = uVar7 + 1;
      puVar8 = puVar8 + 2;
      puVar9 = puVar9 + 0x1f8;
    } while ((int)uVar7 < (int)uVar6);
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
