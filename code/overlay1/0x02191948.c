#pragma pseudocode raw

void FUN_02191948(void)

{
  ushort uVar1;
  longlong lVar2;
  byte bVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined1 *puVar11;
  uint *puVar12;
  short sVar13;
  bool bVar14;
  
  uVar7 = DAT_0221e409 & 4;
  bVar14 = uVar7 == DAT_0221e402;
  if (bVar14) {
    uVar7 = (uint)DAT_0221e404;
  }
  if (!bVar14) {
    uVar7 = (uint)DAT_0221e405;
  }
  uVar9 = DAT_0221e409 & 4;
  uVar7 = uVar9 + uVar7;
  if (uVar7 <= uVar9) {
    return;
  }
  puVar11 = &DAT_0221d438 + uVar9 * 0x1f8;
  puVar12 = &DAT_0221d2bc + uVar9 * 2;
  do {
    if (puVar11[0x82] == 0x00) {
      iVar10 = (uint)(byte)(&DAT_0221d4bd)[(uint)DAT_0221e408 * 0x1f8] * 2 +
               0x14;
      uVar6 = FUN_02035830();
      lVar2 = (ulonglong)(uVar6 / 0x15) * 0x15;
      iVar8 = uVar6 - (int)lVar2;
      uVar6 = iVar10 * iVar8;
      sVar13 = (short)(uVar6 / 100);
      uVar6 = FUN_02035830(uVar6 * 0x51eb851f,uVar6,iVar8,
                           (int)((ulonglong)lVar2 >> 0x20));
      if ((uVar6 & 1) != 0) {
        sVar13 = -sVar13;
      }
      (&DAT_0221d2c2)[uVar9 * 4] = (short)iVar10 + sVar13;
      uVar4 = DAT_0221e40a;
      bVar3 = DAT_0221e408;
      *(byte *)(puVar12 + 1) = (byte)puVar12[1] & 0xc0 | 1;
      uVar5 = FUN_021a962c(bVar3,uVar4,(int)(short)(&DAT_0221d2c2)[uVar9 * 4]);
      (&DAT_0221d2c2)[uVar9 * 4] = uVar5;
      uVar5 = FUN_021a9448(DAT_0221e408,uVar9 & 0xff,
                           (int)(short)(&DAT_0221d2c2)[uVar9 * 4]);
      (&DAT_0221d2c2)[uVar9 * 4] = uVar5;
      uVar5 = FUN_021a7c8c(uVar9 & 0xff);
      (&DAT_0221d2c2)[uVar9 * 4] = uVar5;
      uVar6 = FUN_020489f8(DAT_0221e40a);
      if ((uVar6 & 0x10000) != 0) {
        if (((&DAT_0221d62c)[(uint)DAT_0221e408 * 0x1f8] & 7) != 0) {
          (&DAT_0221d62c)[(uint)DAT_0221e408 * 0x1f8] =
               (&DAT_0221d62c)[(uint)DAT_0221e408 * 0x1f8] | 8;
        }
      }
      uVar6 = FUN_020489f8(DAT_0221e40a);
      if ((uVar6 & 0xffff) != 0xffffffff) {
        uVar6 = FUN_020489f8(DAT_0221e40a);
        if ((int)(uVar6 & 0xffff) < (int)(short)(&DAT_0221d2c2)[uVar9 * 4]) {
          uVar5 = FUN_020489f8(DAT_0221e40a);
          (&DAT_0221d2c2)[uVar9 * 4] = uVar5;
        }
      }
      if ((short)(&DAT_0221d2c2)[uVar9 * 4] < 0) {
        (&DAT_0221d2c2)[uVar9 * 4] = 0;
      }
      uVar1 = (byte)puVar12[1] & 0x3f;
      bVar14 = uVar1 != 3;
      if (bVar14) {
        uVar1 = (&DAT_0221d2c2)[uVar9 * 4];
      }
      if (bVar14 && uVar1 != 0) {
        *puVar12 = *puVar12 & 0xfffffffe | 1;
      }
      FUN_021a60b4(DAT_0221e40a);
    }
    uVar9 = uVar9 + 1;
    puVar11 = puVar11 + 0x1f8;
    puVar12 = puVar12 + 2;
  } while ((int)uVar9 < (int)uVar7);
  return;
}
