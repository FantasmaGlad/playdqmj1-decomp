#pragma pseudocode raw

void FUN_0218fe70(void)

{
  int iVar1;
  longlong lVar2;
  byte bVar3;
  uint uVar4;
  short sVar5;
  uint uVar6;
  int iVar7;
  undefined1 *puVar8;
  bool bVar9;
  
  iVar7 = 0;
  uVar4 = DAT_0221e409 & 4;
  bVar9 = uVar4 == DAT_0221e402;
  if (bVar9) {
    uVar4 = (uint)DAT_0221e404;
  }
  if (!bVar9) {
    uVar4 = (uint)DAT_0221e405;
  }
  uVar6 = DAT_0221e409 & 4;
  uVar4 = uVar6 + uVar4;
  if (uVar4 <= uVar6) {
    return;
  }
  puVar8 = &DAT_0221d438 + uVar6 * 0x1f8;
  do {
    bVar3 = DAT_0221e409;
    DAT_0221e409 = bVar3;
    if (puVar8[0x82] == 0x00) {
      DAT_0221e409 = (byte)uVar6;
      FUN_021890e4();
      iVar7 = iVar7 + 1;
      DAT_0221e409 = bVar3;
      if (iVar7 != 1) {
        if (iVar7 == 2) {
          iVar1 = (short)(&DAT_0221d2c2)[uVar6 * 4] * 0x46;
          (&DAT_0221d2c2)[uVar6 * 4] =
               (short)(((short)(&DAT_0221d2c2)[uVar6 * 4] * 0x4b) / 100) +
               (ushort)(iVar1 != (iVar1 / 100) * 100);
        }
        else if (iVar7 == 3) {
          iVar1 = (short)(&DAT_0221d2c2)[uVar6 * 4] * 0x32;
          lVar2 = (longlong)(iVar1 / 100) * 100;
          sVar5 = (short)((ulonglong)lVar2 >> 0x20);
          bVar9 = iVar1 != (int)lVar2;
          if (bVar9) {
            sVar5 = 1;
          }
          if (!bVar9) {
            sVar5 = 0;
          }
          (&DAT_0221d2c2)[uVar6 * 4] = (short)(iVar1 / 100) + sVar5;
        }
      }
    }
    puVar8 = puVar8 + 0x1f8;
    uVar6 = uVar6 + 1;
  } while ((int)uVar6 < (int)uVar4);
  return;
}
