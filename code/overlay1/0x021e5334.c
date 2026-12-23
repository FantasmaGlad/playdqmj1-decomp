#pragma pseudocode raw

void FUN_021e5334(uint param_1)

{
  bool bVar1;
  short sVar2;
  uint uVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  short sVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint local_3c;
  uint local_2c;
  
  uVar3 = param_1 & 4;
  if (uVar3 == DAT_0221e402) {
    local_3c = (uint)DAT_0221e402 + (uint)DAT_0221e404;
  }
  else {
    local_3c = (uint)DAT_0221e403 + (uint)DAT_0221e405;
  }
  iVar9 = 0;
  uVar11 = (uint)DAT_0221e402;
  iVar10 = 0;
  puVar4 = (undefined1 *)0xff;
  local_2c = 0xff;
  if (uVar3 != uVar11) {
    puVar4 = &DAT_0221e400;
  }
  sVar8 = 9999;
  if (uVar3 != uVar11) {
    uVar11 = (uint)(byte)puVar4[3];
  }
  if (uVar11 < local_3c) {
    puVar4 = &DAT_0221d438 + uVar11 * 0x1f8;
    do {
      if (((puVar4[0x82] == 0x00) && (((byte)puVar4[0x1ea] & 0x1f) >> 4 == 0))
         && ((uint)*(ushort *)(puVar4 + 0x96) < (uint)*(ushort *)(puVar4 + 0x98)
            )) {
        sVar2 = FUN_020273e8((uint)*(ushort *)(puVar4 + 0x96) * 2000);
        iVar5 = FUN_02204430(uVar11 & 0xff);
        iVar6 = FUN_022043b0(uVar11 & 0xff);
        bVar1 = sVar2 < sVar8 || local_2c == 0xff;
        if (sVar8 == sVar2) {
          if ((iVar9 == 0) && (iVar5 != 0)) {
            bVar1 = true;
          }
          if ((iVar9 != 0 && iVar5 != 0) || (iVar9 == 0 && iVar5 == 0)) {
            if ((iVar10 == 0) && (iVar6 != 0)) {
              bVar1 = true;
            }
            if (((iVar10 != 0 && iVar6 != 0) || (iVar10 == 0 && iVar6 == 0)) &&
               (uVar7 = FUN_02035830(), (uVar7 & 1) != 0)) {
              bVar1 = true;
            }
          }
        }
        if (bVar1) {
          local_2c = uVar11 & 0xff;
          iVar9 = iVar5;
          iVar10 = iVar6;
          sVar8 = sVar2;
        }
      }
      uVar11 = uVar11 + 1;
      puVar4 = puVar4 + 0x1f8;
    } while ((int)uVar11 < (int)local_3c);
  }
  if (local_2c == 0xff) {
    uVar11 = (uint)DAT_0221e402;
    if (uVar3 != uVar11) {
      uVar11 = (uint)DAT_0221e403;
    }
    if (uVar11 < local_3c) {
      puVar4 = &DAT_0221d438 + uVar11 * 0x1f8;
      do {
        if (puVar4[0x82] == 0x00) {
          sVar2 = FUN_020273e8((uint)*(ushort *)(puVar4 + 0x96) * 2000,
                               *(undefined2 *)(puVar4 + 0x98));
          iVar5 = FUN_02204430(uVar11 & 0xff);
          iVar6 = FUN_022043b0(uVar11 & 0xff);
          bVar1 = sVar2 < sVar8 || local_2c == 0xff;
          if (sVar8 == sVar2) {
            if ((iVar9 == 0) && (iVar5 != 0)) {
              bVar1 = true;
            }
            if ((iVar9 != 0 && iVar5 != 0) || (iVar9 == 0 && iVar5 == 0)) {
              if ((iVar10 == 0) && (iVar6 != 0)) {
                bVar1 = true;
              }
              if (((iVar10 != 0 && iVar6 != 0) || (iVar10 == 0 && iVar6 == 0))
                 && (uVar3 = FUN_02035830(), (uVar3 & 1) != 0)) {
                bVar1 = true;
              }
            }
          }
          if (bVar1) {
            local_2c = uVar11 & 0xff;
            iVar9 = iVar5;
            iVar10 = iVar6;
            sVar8 = sVar2;
          }
        }
        uVar11 = uVar11 + 1;
        puVar4 = puVar4 + 0x1f8;
      } while ((int)uVar11 < (int)local_3c);
    }
  }
  (&DAT_0221d5d8)[param_1 * 0x1f8] = (undefined1)local_2c;
  return;
}
