#pragma pseudocode raw

undefined4 FUN_0220ea88(void)

{
  byte bVar2;
  byte bVar1;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  uint local_30;
  uint local_2c;
  undefined1 *local_28;
  
  uVar3 = DAT_0221e46a & 4;
  if (uVar3 == DAT_0221e402) {
    bVar1 = DAT_0221e404;
    bVar2 = DAT_0221e402;
  }
  else {
    bVar1 = DAT_0221e405;
    bVar2 = DAT_0221e403;
  }
  local_30 = (uint)DAT_0221e402;
  if (uVar3 == local_30) {
    local_2c = (uint)DAT_0221e403 + (uint)DAT_0221e405;
  }
  else {
    local_2c = local_30 + DAT_0221e404;
  }
  iVar5 = 9999;
  iVar6 = -1;
  if (uVar3 == local_30) {
    local_30 = (uint)DAT_0221e403;
  }
  if (local_30 < local_2c) {
    local_28 = &DAT_0221d438 + local_30 * 0x1f8;
    do {
      if (local_28[0x82] == 0x00) {
        uVar3 = (uint)DAT_0221e402;
        if ((DAT_0221e46a & 4) != uVar3) {
          uVar3 = (uint)DAT_0221e403;
        }
        if (uVar3 < (uint)bVar2 + (uint)bVar1) {
          puVar7 = &DAT_0221d438 + uVar3 * 0x1f8;
          do {
            if ((puVar7[0x82] == 0x00) &&
               (iVar4 = FUN_02187f1c(local_30 & 0xff,uVar3 & 0xff,0),
               iVar4 < iVar5)) {
              iVar5 = FUN_02187f1c(local_30 & 0xff,uVar3 & 0xff,0);
              iVar6 = (int)(short)uVar3;
            }
            puVar7 = puVar7 + 0x1f8;
            uVar3 = uVar3 + 1;
          } while ((int)uVar3 < (int)((uint)bVar2 + (uint)bVar1));
        }
      }
      local_30 = local_30 + 1;
      local_28 = local_28 + 0x1f8;
    } while ((int)local_30 < (int)local_2c);
  }
  if (iVar6 != -1) {
    if ((int)(uint)(ushort)(&DAT_0221d4ce)[iVar6 * 0xfc] <= iVar5) {
      return 1;
    }
    iVar4 = (uint)(ushort)(&DAT_0221d4ce)[iVar6 * 0xfc] - iVar5;
    if (iVar4 <= (int)(uint)(ushort)(&DAT_0221d4d0)[iVar6 * 0xfc] >> 2) {
      return 1;
    }
    if (iVar4 <= iVar5) {
      return 1;
    }
  }
  return 0;
}
