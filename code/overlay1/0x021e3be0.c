#pragma pseudocode raw

void FUN_021e3be0(uint param_1)

{
  bool bVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  short sVar9;
  undefined1 *puVar10;
  uint uVar11;
  uint local_80;
  undefined1 *local_74;
  undefined1 *local_70;
  undefined1 *local_6c;
  uint local_50;
  
  uVar3 = param_1 & 4;
  if (uVar3 == DAT_0221e402) {
    local_80 = (uint)DAT_0221e403 + (uint)DAT_0221e405;
  }
  else {
    local_80 = (uint)DAT_0221e402 + (uint)DAT_0221e404;
  }
  iVar4 = param_1 * 0x1f8;
  iVar5 = FUN_020488dc((&DAT_0221d5d7)[iVar4]);
  iVar8 = 9999;
  uVar11 = (uint)DAT_0221e402;
  sVar9 = 0;
  local_50 = 0xff;
  if (uVar3 == uVar11) {
    uVar11 = (uint)DAT_0221e403;
  }
  if (uVar11 < local_80) {
    puVar10 = &DAT_0221d438 + uVar11 * 0x1f8;
    local_74 = &DAT_0221d438 + uVar11 * 0x1f8 + iVar5;
    do {
      if ((((puVar10[0x82] == 0x00) && (((byte)puVar10[0x1ea] & 0x1f) >> 4 == 0)
           ) && (((byte)puVar10[0x1e9] & 0x1f) >> 4 == 0)) &&
         (((((byte)puVar10[0x1dd] & 3) >> 1 == 0 &&
           (((byte)puVar10[0x1eb] & 0x7f) >> 6 == 0)) &&
          ((((byte)puVar10[0x1de] & 0x1f) >> 4 == 0 && ((byte)local_74[99] < 5))
          )))) {
        uVar6 = FUN_020489b4((&DAT_0221d5d7)[iVar4]);
        if ((uVar6 & 1) == 0) {
          iVar7 = FUN_021884ac(param_1,uVar11 & 0xff,(&DAT_0221d5d7)[iVar4]);
        }
        else {
          iVar7 = FUN_02187984(param_1,uVar11 & 0xff,(&DAT_0221d5d7)[iVar4]);
        }
        sVar2 = *(short *)(puVar10 + 0x98);
        iVar7 = (int)(((uint)*(ushort *)(puVar10 + 0x96) - iVar7) * 0x10000) >>
                0x10;
        if (iVar7 < 0) {
          iVar7 = 0;
        }
        bVar1 = iVar7 < iVar8;
        if (((iVar8 == iVar7) &&
            (bVar1 = sVar9 < sVar2 || bVar1, sVar9 == sVar2)) &&
           (uVar6 = FUN_02035830(), (uVar6 & 1) != 0)) {
          bVar1 = true;
        }
        if (bVar1) {
          local_50 = uVar11 & 0xff;
          iVar8 = iVar7;
          sVar9 = sVar2;
        }
      }
      uVar11 = uVar11 + 1;
      local_74 = local_74 + 0x1f8;
      puVar10 = puVar10 + 0x1f8;
    } while ((int)uVar11 < (int)local_80);
  }
  if (local_50 == 0xff) {
    uVar11 = (uint)DAT_0221e402;
    if (uVar3 == uVar11) {
      uVar11 = (uint)DAT_0221e403;
    }
    if (uVar11 < local_80) {
      puVar10 = &DAT_0221d438 + uVar11 * 0x1f8;
      local_70 = &DAT_0221d438 + uVar11 * 0x1f8 + iVar5;
      do {
        if ((((puVar10[0x82] == 0x00) &&
             (((byte)puVar10[0x1ea] & 0x1f) >> 4 == 0)) &&
            (((byte)puVar10[0x1e9] & 0x1f) >> 4 == 0)) &&
           ((byte)local_70[99] < 5)) {
          uVar6 = FUN_020489b4((&DAT_0221d5d7)[iVar4]);
          if ((uVar6 & 1) == 0) {
            iVar7 = FUN_021884ac(param_1,uVar11 & 0xff,(&DAT_0221d5d7)[iVar4]);
          }
          else {
            iVar7 = FUN_02187984(param_1,uVar11 & 0xff,(&DAT_0221d5d7)[iVar4]);
          }
          sVar2 = *(short *)(puVar10 + 0x98);
          iVar7 = (int)(((uint)*(ushort *)(puVar10 + 0x96) - iVar7) * 0x10000)
                  >> 0x10;
          if (iVar7 < 0) {
            iVar7 = 0;
          }
          bVar1 = iVar7 < iVar8;
          if (((iVar8 == iVar7) &&
              (bVar1 = sVar9 < sVar2 || bVar1, sVar9 == sVar2)) &&
             (uVar6 = FUN_02035830(), (uVar6 & 1) != 0)) {
            bVar1 = true;
          }
          if (bVar1) {
            local_50 = uVar11 & 0xff;
            iVar8 = iVar7;
            sVar9 = sVar2;
          }
        }
        uVar11 = uVar11 + 1;
        local_70 = local_70 + 0x1f8;
        puVar10 = puVar10 + 0x1f8;
      } while ((int)uVar11 < (int)local_80);
    }
  }
  if (local_50 == 0xff) {
    uVar11 = (uint)DAT_0221e402;
    if (uVar3 == uVar11) {
      uVar11 = (uint)DAT_0221e403;
    }
    if (uVar11 < local_80) {
      puVar10 = &DAT_0221d438 + uVar11 * 0x1f8;
      do {
        if ((puVar10[0x82] == 0x00) && (((byte)puVar10[0x1ea] & 0x1f) >> 4 != 0)
           ) {
          uVar6 = FUN_020489b4((&DAT_0221d5d7)[iVar4]);
          if ((uVar6 & 1) == 0) {
            iVar7 = FUN_021884ac(param_1,uVar11 & 0xff,(&DAT_0221d5d7)[iVar4]);
          }
          else {
            iVar7 = FUN_02187984(param_1,uVar11 & 0xff,(&DAT_0221d5d7)[iVar4]);
          }
          sVar2 = *(short *)(puVar10 + 0x98);
          iVar7 = (int)(((uint)*(ushort *)(puVar10 + 0x96) - iVar7) * 0x10000)
                  >> 0x10;
          if (iVar7 < 0) {
            iVar7 = 0;
          }
          bVar1 = iVar7 < iVar8;
          if (((iVar8 == iVar7) &&
              (bVar1 = sVar9 < sVar2 || bVar1, sVar9 == sVar2)) &&
             (uVar6 = FUN_02035830(), (uVar6 & 1) != 0)) {
            bVar1 = true;
          }
          if (bVar1) {
            local_50 = uVar11 & 0xff;
            iVar8 = iVar7;
            sVar9 = sVar2;
          }
        }
        uVar11 = uVar11 + 1;
        puVar10 = puVar10 + 0x1f8;
      } while ((int)uVar11 < (int)local_80);
    }
  }
  if (local_50 == 0xff) {
    uVar11 = (uint)DAT_0221e402;
    if (uVar3 == uVar11) {
      uVar11 = (uint)DAT_0221e403;
    }
    if (uVar11 < local_80) {
      puVar10 = &DAT_0221d438 + uVar11 * 0x1f8;
      do {
        if ((puVar10[0x82] == 0x00) && (((byte)puVar10[0x1e9] & 0x1f) >> 4 != 0)
           ) {
          uVar6 = FUN_020489b4((&DAT_0221d5d7)[iVar4]);
          if ((uVar6 & 1) == 0) {
            iVar7 = FUN_021884ac(param_1,uVar11 & 0xff,(&DAT_0221d5d7)[iVar4]);
          }
          else {
            iVar7 = FUN_02187984(param_1,uVar11 & 0xff,(&DAT_0221d5d7)[iVar4]);
          }
          sVar2 = *(short *)(puVar10 + 0x98);
          iVar7 = (int)(((uint)*(ushort *)(puVar10 + 0x96) - iVar7) * 0x10000)
                  >> 0x10;
          if (iVar7 < 0) {
            iVar7 = 0;
          }
          bVar1 = iVar7 < iVar8;
          if (((iVar8 == iVar7) &&
              (bVar1 = sVar9 < sVar2 || bVar1, sVar9 == sVar2)) &&
             (uVar6 = FUN_02035830(), (uVar6 & 1) != 0)) {
            bVar1 = true;
          }
          if (bVar1) {
            local_50 = uVar11 & 0xff;
            iVar8 = iVar7;
            sVar9 = sVar2;
          }
        }
        uVar11 = uVar11 + 1;
        puVar10 = puVar10 + 0x1f8;
      } while ((int)uVar11 < (int)local_80);
    }
  }
  if (local_50 == 0xff) {
    uVar11 = (uint)DAT_0221e402;
    if (uVar3 == uVar11) {
      uVar11 = (uint)DAT_0221e403;
    }
    if (uVar11 < local_80) {
      puVar10 = &DAT_0221d438 + uVar11 * 0x1f8;
      local_6c = &DAT_0221d438 + uVar11 * 0x1f8 + iVar5;
      do {
        if ((puVar10[0x82] == 0x00) && (4 < (byte)local_6c[99])) {
          uVar3 = FUN_020489b4((&DAT_0221d5d7)[iVar4]);
          if ((uVar3 & 1) == 0) {
            iVar5 = FUN_021884ac(param_1,uVar11 & 0xff,(&DAT_0221d5d7)[iVar4]);
          }
          else {
            iVar5 = FUN_02187984(param_1,uVar11 & 0xff,(&DAT_0221d5d7)[iVar4]);
          }
          sVar2 = *(short *)(puVar10 + 0x98);
          iVar5 = (int)(((uint)*(ushort *)(puVar10 + 0x96) - iVar5) * 0x10000)
                  >> 0x10;
          if (iVar5 < 0) {
            iVar5 = 0;
          }
          bVar1 = iVar5 < iVar8;
          if (((iVar8 == iVar5) &&
              (bVar1 = sVar9 < sVar2 || bVar1, sVar9 == sVar2)) &&
             (uVar3 = FUN_02035830(), (uVar3 & 1) != 0)) {
            bVar1 = true;
          }
          if (bVar1) {
            local_50 = uVar11 & 0xff;
            iVar8 = iVar5;
            sVar9 = sVar2;
          }
        }
        uVar11 = uVar11 + 1;
        local_6c = local_6c + 0x1f8;
        puVar10 = puVar10 + 0x1f8;
      } while ((int)uVar11 < (int)local_80);
    }
  }
  (&DAT_0221d5d8)[iVar4] = (undefined1)local_50;
  return;
}
