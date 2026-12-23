#pragma pseudocode raw

void FUN_021e688c(uint param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined1 *puVar8;
  uint uVar9;
  uint uVar10;
  uint local_2c;
  int local_28;
  
  if ((param_1 & 4) == (uint)DAT_0221e402) {
    local_2c = (uint)DAT_0221e402 + (uint)DAT_0221e404;
  }
  else {
    local_2c = (uint)DAT_0221e403 + (uint)DAT_0221e405;
  }
  uVar9 = (uint)DAT_0221e402;
  iVar5 = 0;
  local_28 = 0;
  if ((param_1 & 4) != uVar9) {
    uVar9 = (uint)DAT_0221e403;
  }
  uVar6 = 0;
  uVar10 = 0xff;
  if (uVar9 < local_2c) {
    puVar8 = &DAT_0221d438 + uVar9 * 0x1f8;
    do {
      if (puVar8[0x82] == 0x01) {
        uVar4 = (uint)*(ushort *)(puVar8 + 0x9e);
        iVar7 = 0;
        iVar2 = (int)((uVar4 + (uint)*(ushort *)(puVar8 + 0x98) * 2) * 0x10000)
                >> 0x10;
        iVar1 = 0;
        if (((byte)puVar8[0xbf] & 3) >> 1 != 0) {
          iVar1 = uVar4 << 0x10;
          iVar7 = iVar1 >> 0x10;
        }
        bVar3 = iVar5 < iVar2 || uVar10 == 0xff;
        if (iVar2 <= iVar5) {
          if (iVar5 == iVar2) {
            iVar1 = local_28;
          }
          if (iVar5 == iVar2 && iVar1 == iVar7) {
            bVar3 = (int)uVar6 < (int)uVar4 || bVar3;
            if ((((int)uVar4 <= (int)uVar6) && (uVar6 == uVar4)) &&
               (uVar4 = FUN_02035830(), (uVar4 & 1) != 0)) {
              bVar3 = true;
            }
          }
        }
        if (bVar3) {
          uVar6 = (uint)*(short *)(puVar8 + 0x9e);
          uVar10 = uVar9 & 0xff;
          iVar5 = iVar2;
          local_28 = iVar7;
        }
      }
      uVar9 = uVar9 + 1;
      puVar8 = puVar8 + 0x1f8;
    } while ((int)uVar9 < (int)local_2c);
  }
  if (uVar10 == 0xff) {
    uVar10 = param_1;
  }
  (&DAT_0221d5d8)[param_1 * 0x1f8] = (char)uVar10;
  return;
}
