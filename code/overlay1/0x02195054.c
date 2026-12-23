#pragma pseudocode raw

void FUN_02195054(void)

{
  byte bVar1;
  ushort uVar2;
  undefined2 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined1 *puVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  
  iVar6 = 0;
  uVar5 = DAT_0221e409 & 4;
  bVar11 = uVar5 == DAT_0221e402;
  if (bVar11) {
    uVar5 = (uint)DAT_0221e404;
  }
  if (!bVar11) {
    uVar5 = (uint)DAT_0221e405;
  }
  uVar9 = DAT_0221e409 & 4;
  uVar5 = uVar9 + uVar5;
  uVar10 = uVar9;
  if (uVar9 < uVar5) {
    puVar7 = &DAT_0221d438 + uVar9 * 0x1f8;
    puVar8 = &DAT_0221d2bc + uVar9 * 2;
    do {
      if (puVar7[0x82] == 0x00) {
        bVar1 = (&DAT_0221d62b)[(uint)DAT_0221e408 * 0x1f8];
        *(byte *)(puVar8 + 1) = (byte)puVar8[1] & 0xc0 | 2;
        uVar4 = (bVar1 & 0x3f) >> 4;
        if (uVar4 == 0) {
          (&DAT_0221d2c2)[uVar9 * 4] = *(undefined2 *)(puVar7 + 0x98);
        }
        else if (uVar4 == 1) {
          (&DAT_0221d2c2)[uVar9 * 4] =
               (short)(((uint)*(ushort *)(puVar7 + 0x98) * 3) / 5);
        }
        else if (uVar4 == 2) {
          (&DAT_0221d2c2)[uVar9 * 4] =
               (short)(((uint)*(ushort *)(puVar7 + 0x98) << 1) / 5);
        }
        uVar3 = FUN_021a9448(DAT_0221e408,uVar9 & 0xff,
                             (int)(short)(&DAT_0221d2c2)[uVar9 * 4]);
        (&DAT_0221d2c2)[uVar9 * 4] = uVar3;
        uVar4 = FUN_020489f8(DAT_0221e40a);
        if ((uVar4 & 0x10000) != 0) {
          if (((&DAT_0221d62c)[(uint)DAT_0221e408 * 0x1f8] & 7) != 0) {
            (&DAT_0221d62c)[(uint)DAT_0221e408 * 0x1f8] =
                 (&DAT_0221d62c)[(uint)DAT_0221e408 * 0x1f8] | 8;
          }
        }
        if ((int)(uint)*(ushort *)(puVar7 + 0x98) <
            (int)((int)(short)(&DAT_0221d2c2)[uVar9 * 4] +
                 (uint)*(ushort *)(puVar7 + 0x96))) {
          (&DAT_0221d2c2)[uVar9 * 4] =
               *(ushort *)(puVar7 + 0x98) - *(ushort *)(puVar7 + 0x96);
        }
        uVar2 = (byte)puVar8[1] & 0x3f;
        bVar11 = uVar2 != 3;
        if (bVar11) {
          uVar2 = (&DAT_0221d2c2)[uVar9 * 4];
        }
        if (bVar11 && uVar2 != 0) {
          *puVar8 = *puVar8 & 0xfffffffe | 1;
          if (iVar6 == 0) {
            uVar10 = uVar9;
          }
          iVar6 = iVar6 + 1;
        }
      }
      uVar9 = uVar9 + 1;
      puVar7 = puVar7 + 0x1f8;
      puVar8 = puVar8 + 2;
    } while ((int)uVar9 < (int)uVar5);
  }
  DAT_0221e42a = 1;
  DAT_0221e424 = 1;
  DAT_0221e42c = 2;
  DAT_0221e426 = 2;
  if (iVar6 < 2) {
    DAT_0221e428 = 0x111;
    FUN_020361e4(0,uVar10);
  }
  else {
    DAT_0221e428 = 0x112;
    FUN_020361e4(1,uVar10);
  }
  DAT_0221e42e = 0x19;
  return;
}
