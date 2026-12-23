#pragma pseudocode raw

undefined4 FUN_0220e1d8(void)

{
  uint uVar1;
  int iVar2;
  short sVar3;
  uint uVar4;
  uint in_r3;
  uint uVar5;
  uint uVar6;
  undefined1 *puVar7;
  bool bVar8;
  
  uVar4 = (uint)DAT_0221e402;
  uVar1 = 0;
  uVar6 = DAT_0221e46a & 4;
  bVar8 = uVar6 == uVar4;
  if (bVar8) {
    in_r3 = (uint)DAT_0221e403;
    uVar4 = (uint)DAT_0221e405;
  }
  sVar3 = 0;
  if (!bVar8) {
    in_r3 = (uint)DAT_0221e402;
    uVar4 = (uint)DAT_0221e404;
  }
  uVar5 = (uint)DAT_0221e402;
  if (uVar6 == uVar5) {
    uVar5 = (uint)DAT_0221e403;
  }
  if ((int)uVar5 < (int)(in_r3 + uVar4)) {
    puVar7 = &DAT_0221d438 + uVar5 * 0x1f8;
    do {
      if ((puVar7[0x82] == 0x00) && (sVar3 = sVar3 + 1, uVar1 == 0)) {
        uVar1 = uVar5 & 0xffff;
      }
      uVar5 = uVar5 + 1;
      puVar7 = puVar7 + 0x1f8;
    } while ((int)uVar5 < (int)(in_r3 + uVar4));
  }
  if (((sVar3 == 1) &&
      (iVar2 = FUN_020488dc(DAT_0221e46b),
      (byte)(&DAT_0221d49b)[iVar2 + uVar1 * 0x1f8] < 4)) &&
     ((uint)(ushort)(&DAT_0221d4ce)[uVar1 * 0xfc] <=
      ((uint)(ushort)(&DAT_0221d4ce)[(uint)DAT_0221e46a * 0xfc] * 0x3c) / 100))
  {
    return 1;
  }
  return 0;
}
