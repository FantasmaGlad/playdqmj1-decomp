#pragma pseudocode raw

void FUN_021a16c8(void)

{
  ushort uVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined1 *puVar9;
  uint *puVar10;
  short sVar11;
  bool bVar12;
  
  uVar6 = DAT_0221e408 & 4;
  bVar12 = uVar6 == DAT_0221e402;
  if (bVar12) {
    uVar6 = (uint)DAT_0221e404;
  }
  if (!bVar12) {
    uVar6 = (uint)DAT_0221e405;
  }
  uVar7 = DAT_0221e408 & 4;
  uVar6 = uVar7 + uVar6;
  if (uVar6 <= uVar7) {
    return;
  }
  puVar9 = &DAT_0221d438 + uVar7 * 0x1f8;
  puVar10 = &DAT_0221d2bc + uVar7 * 2;
  do {
    if (puVar9[0x82] == 0x00) {
      iVar8 = (uint)(byte)puVar9[0x85] * 2 + 0x78;
      uVar5 = FUN_02035830();
      sVar11 = (short)((iVar8 * (uVar5 - (int)(((ulonglong)uVar5 / 0xb) * 0xb)))
                      / 100);
      *puVar10 = *puVar10 & 0xfffffffe;
      uVar5 = FUN_02035830();
      if ((uVar5 & 1) != 0) {
        sVar11 = -sVar11;
      }
      (&DAT_0221d2c2)[uVar7 * 4] = (short)iVar8 + sVar11;
      uVar3 = DAT_0221e40a;
      bVar2 = DAT_0221e408;
      *(byte *)(puVar10 + 1) = (byte)puVar10[1] & 0xc0 | 1;
      uVar4 = FUN_021a962c(bVar2,uVar3,(int)(short)(&DAT_0221d2c2)[uVar7 * 4]);
      (&DAT_0221d2c2)[uVar7 * 4] = uVar4;
      uVar4 = FUN_021a9448(DAT_0221e408,DAT_0221e409,
                           (int)(short)(&DAT_0221d2c2)[uVar7 * 4]);
      (&DAT_0221d2c2)[uVar7 * 4] = uVar4;
      uVar4 = FUN_021aa0b4(DAT_0221e40a,DAT_0221e409,
                           (int)(short)(&DAT_0221d2c2)[uVar7 * 4]);
      (&DAT_0221d2c2)[uVar7 * 4] = uVar4;
      uVar5 = FUN_020489f8(DAT_0221e40a);
      if ((uVar5 & 0xffff) != 0xffffffff) {
        uVar5 = FUN_020489f8(DAT_0221e40a);
        if ((int)(uVar5 & 0xffff) < (int)(short)(&DAT_0221d2c2)[uVar7 * 4]) {
          uVar4 = FUN_020489f8(DAT_0221e40a);
          (&DAT_0221d2c2)[uVar7 * 4] = uVar4;
        }
      }
      if ((short)(&DAT_0221d2c2)[uVar7 * 4] < 0) {
        (&DAT_0221d2c2)[uVar7 * 4] = 0;
      }
      uVar1 = (byte)puVar10[1] & 0x3f;
      bVar12 = uVar1 != 3;
      if (bVar12) {
        uVar1 = (&DAT_0221d2c2)[uVar7 * 4];
      }
      if (bVar12 && uVar1 != 0) {
        *puVar10 = *puVar10 & 0xfffffffe | 1;
      }
      FUN_021a60b4(DAT_0221e40a);
    }
    uVar7 = uVar7 + 1;
    puVar9 = puVar9 + 0x1f8;
    puVar10 = puVar10 + 2;
  } while ((int)uVar7 < (int)uVar6);
  return;
}
