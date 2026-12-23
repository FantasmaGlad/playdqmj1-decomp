#pragma pseudocode raw

void FUN_021e33ec(uint param_1)

{
  bool bVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  undefined1 *puVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint local_88;
  uint local_54;
  
  uVar5 = param_1 & 4;
  if (uVar5 == DAT_0221e402) {
    local_88 = (uint)DAT_0221e403 + (uint)DAT_0221e405;
  }
  else {
    local_88 = (uint)DAT_0221e402 + (uint)DAT_0221e404;
  }
  iVar6 = param_1 * 0x1f8;
  FUN_020488dc((&DAT_0221d5d7)[iVar6]);
  iVar11 = 0;
  uVar13 = (uint)DAT_0221e402;
  uVar12 = 0;
  puVar7 = (undefined1 *)0xff;
  local_54 = 0xff;
  if (uVar5 == uVar13) {
    puVar7 = &DAT_0221e400;
  }
  iVar10 = 9999;
  if (uVar5 == uVar13) {
    uVar13 = (uint)(byte)puVar7[3];
  }
  if (uVar13 < local_88) {
    puVar7 = &DAT_0221d438 + uVar13 * 0x1f8;
    do {
      if ((puVar7[0x82] == 0x00) && (((byte)puVar7[0x1ea] & 0x1f) >> 4 == 0)) {
        bVar3 = puVar7[0x1eb];
        if ((bVar3 & 0x3f) >> 5 == 0) {
          bVar4 = puVar7[0x1dd];
          if (((((bVar4 & 0xf) >> 3 == 0) && ((bVar4 & 3) >> 1 == 0)) &&
              ((bVar3 & 0x7f) >> 6 == 0)) &&
             (((((byte)puVar7[0x1de] & 0x1f) >> 4 == 0 && (-1 < (char)bVar4)) &&
              ((-1 < (char)bVar3 &&
               ((((byte)puVar7[0x1ec] & 0x3f) >> 4 == 0 &&
                (((byte)puVar7[0x1df] & 0x1f) >> 4 == 0)))))))) {
            uVar8 = FUN_020489b4((&DAT_0221d5d7)[iVar6]);
            if ((uVar8 & 1) == 0) {
              iVar9 = FUN_021884ac(param_1,uVar13 & 0xff,(&DAT_0221d5d7)[iVar6])
              ;
            }
            else {
              iVar9 = FUN_02187984(param_1,uVar13 & 0xff,(&DAT_0221d5d7)[iVar6])
              ;
            }
            uVar8 = (uint)*(ushort *)(puVar7 + 0x9e);
            iVar9 = (int)(((uint)*(ushort *)(puVar7 + 0x96) - iVar9) * 0x10000)
                    >> 0x10;
            if (iVar9 < 0) {
              iVar9 = 0;
            }
            iVar2 = (int)((uVar8 + (uint)*(ushort *)(puVar7 + 0x98) * 2) *
                         0x10000) >> 0x10;
            bVar1 = iVar9 < iVar10;
            if ((((iVar10 == iVar9) &&
                 (bVar1 = iVar11 < iVar2 || bVar1, iVar11 == iVar2)) &&
                (bVar1 = (int)uVar12 < (int)uVar8 || bVar1, uVar12 == uVar8)) &&
               (uVar8 = FUN_02035830(), (uVar8 & 1) != 0)) {
              bVar1 = true;
            }
            if (bVar1) {
              local_54 = uVar13 & 0xff;
              uVar12 = (uint)*(short *)(puVar7 + 0x9e);
              iVar10 = iVar9;
              iVar11 = iVar2;
            }
          }
        }
      }
      uVar13 = uVar13 + 1;
      puVar7 = puVar7 + 0x1f8;
    } while ((int)uVar13 < (int)local_88);
  }
  if (local_54 == 0xff) {
    uVar13 = (uint)DAT_0221e402;
    if (uVar5 == uVar13) {
      uVar13 = (uint)DAT_0221e403;
    }
    if (uVar13 < local_88) {
      puVar7 = &DAT_0221d438 + uVar13 * 0x1f8;
      do {
        if (((puVar7[0x82] == 0x00) && (((byte)puVar7[0x1ea] & 0x1f) >> 4 == 0))
           && ((((byte)puVar7[0x1eb] & 0x3f) >> 5 == 0 &&
               (((byte)puVar7[0x1dd] & 0xf) >> 3 == 0)))) {
          uVar8 = FUN_020489b4((&DAT_0221d5d7)[iVar6]);
          if ((uVar8 & 1) == 0) {
            iVar9 = FUN_021884ac(param_1,uVar13 & 0xff,(&DAT_0221d5d7)[iVar6]);
          }
          else {
            iVar9 = FUN_02187984(param_1,uVar13 & 0xff,(&DAT_0221d5d7)[iVar6]);
          }
          uVar8 = (uint)*(ushort *)(puVar7 + 0x9e);
          iVar9 = (int)(((uint)*(ushort *)(puVar7 + 0x96) - iVar9) * 0x10000) >>
                  0x10;
          if (iVar9 < 0) {
            iVar9 = 0;
          }
          iVar2 = (int)((uVar8 + (uint)*(ushort *)(puVar7 + 0x98) * 2) * 0x10000
                       ) >> 0x10;
          bVar1 = iVar9 < iVar10;
          if (((iVar10 == iVar9) &&
              (bVar1 = iVar11 < iVar2 || bVar1, iVar11 == iVar2)) &&
             ((bVar1 = (int)uVar12 < (int)uVar8 || bVar1, uVar12 == uVar8 &&
              (uVar8 = FUN_02035830(), (uVar8 & 1) != 0)))) {
            bVar1 = true;
          }
          if (bVar1) {
            local_54 = uVar13 & 0xff;
            uVar12 = (uint)*(short *)(puVar7 + 0x9e);
            iVar10 = iVar9;
            iVar11 = iVar2;
          }
        }
        uVar13 = uVar13 + 1;
        puVar7 = puVar7 + 0x1f8;
      } while ((int)uVar13 < (int)local_88);
    }
  }
  if (local_54 == 0xff) {
    uVar13 = (uint)DAT_0221e402;
    if (uVar5 == uVar13) {
      uVar13 = (uint)DAT_0221e403;
    }
    if (uVar13 < local_88) {
      puVar7 = &DAT_0221d438 + uVar13 * 0x1f8;
      do {
        if ((puVar7[0x82] == 0x00) && (((byte)puVar7[0x1dd] & 0xf) >> 3 != 0)) {
          uVar8 = FUN_020489b4((&DAT_0221d5d7)[iVar6]);
          if ((uVar8 & 1) == 0) {
            iVar9 = FUN_021884ac(param_1,uVar13 & 0xff,(&DAT_0221d5d7)[iVar6]);
          }
          else {
            iVar9 = FUN_02187984(param_1,uVar13 & 0xff,(&DAT_0221d5d7)[iVar6]);
          }
          uVar8 = (uint)*(ushort *)(puVar7 + 0x9e);
          iVar9 = (int)(((uint)*(ushort *)(puVar7 + 0x96) - iVar9) * 0x10000) >>
                  0x10;
          if (iVar9 < 0) {
            iVar9 = 0;
          }
          iVar2 = (int)((uVar8 + (uint)*(ushort *)(puVar7 + 0x98) * 2) * 0x10000
                       ) >> 0x10;
          bVar1 = iVar9 < iVar10;
          if ((((iVar10 == iVar9) &&
               (bVar1 = iVar11 < iVar2 || bVar1, iVar11 == iVar2)) &&
              (bVar1 = (int)uVar12 < (int)uVar8 || bVar1, uVar12 == uVar8)) &&
             (uVar8 = FUN_02035830(), (uVar8 & 1) != 0)) {
            bVar1 = true;
          }
          if (bVar1) {
            local_54 = uVar13 & 0xff;
            uVar12 = (uint)*(short *)(puVar7 + 0x9e);
            iVar10 = iVar9;
            iVar11 = iVar2;
          }
        }
        uVar13 = uVar13 + 1;
        puVar7 = puVar7 + 0x1f8;
      } while ((int)uVar13 < (int)local_88);
    }
  }
  if (local_54 == 0xff) {
    uVar13 = (uint)DAT_0221e402;
    if (uVar5 == uVar13) {
      uVar13 = (uint)DAT_0221e403;
    }
    if (uVar13 < local_88) {
      puVar7 = &DAT_0221d438 + uVar13 * 0x1f8;
      do {
        if ((puVar7[0x82] == 0x00) && (((byte)puVar7[0x1ea] & 0x1f) >> 4 != 0))
        {
          uVar8 = FUN_020489b4((&DAT_0221d5d7)[iVar6]);
          if ((uVar8 & 1) == 0) {
            iVar9 = FUN_021884ac(param_1,uVar13 & 0xff,(&DAT_0221d5d7)[iVar6]);
          }
          else {
            iVar9 = FUN_02187984(param_1,uVar13 & 0xff,(&DAT_0221d5d7)[iVar6]);
          }
          uVar8 = (uint)*(ushort *)(puVar7 + 0x9e);
          iVar9 = (int)(((uint)*(ushort *)(puVar7 + 0x96) - iVar9) * 0x10000) >>
                  0x10;
          if (iVar9 < 0) {
            iVar9 = 0;
          }
          iVar2 = (int)((uVar8 + (uint)*(ushort *)(puVar7 + 0x98) * 2) * 0x10000
                       ) >> 0x10;
          bVar1 = iVar9 < iVar10;
          if (((iVar10 == iVar9) &&
              (bVar1 = iVar11 < iVar2 || bVar1, iVar11 == iVar2)) &&
             ((bVar1 = (int)uVar12 < (int)uVar8 || bVar1, uVar12 == uVar8 &&
              (uVar8 = FUN_02035830(), (uVar8 & 1) != 0)))) {
            bVar1 = true;
          }
          if (bVar1) {
            local_54 = uVar13 & 0xff;
            uVar12 = (uint)*(short *)(puVar7 + 0x9e);
            iVar10 = iVar9;
            iVar11 = iVar2;
          }
        }
        uVar13 = uVar13 + 1;
        puVar7 = puVar7 + 0x1f8;
      } while ((int)uVar13 < (int)local_88);
    }
  }
  if (local_54 == 0xff) {
    uVar13 = (uint)DAT_0221e402;
    if (uVar5 == uVar13) {
      uVar13 = (uint)DAT_0221e403;
    }
    if (uVar13 < local_88) {
      puVar7 = &DAT_0221d438 + uVar13 * 0x1f8;
      do {
        if ((puVar7[0x82] == 0x00) && (((byte)puVar7[0x1eb] & 0x3f) >> 5 != 0))
        {
          uVar5 = FUN_020489b4((&DAT_0221d5d7)[iVar6]);
          if ((uVar5 & 1) == 0) {
            iVar9 = FUN_021884ac(param_1,uVar13 & 0xff,(&DAT_0221d5d7)[iVar6]);
          }
          else {
            iVar9 = FUN_02187984(param_1,uVar13 & 0xff,(&DAT_0221d5d7)[iVar6]);
          }
          uVar5 = (uint)*(ushort *)(puVar7 + 0x9e);
          iVar9 = (int)(((uint)*(ushort *)(puVar7 + 0x96) - iVar9) * 0x10000) >>
                  0x10;
          if (iVar9 < 0) {
            iVar9 = 0;
          }
          iVar2 = (int)((uVar5 + (uint)*(ushort *)(puVar7 + 0x98) * 2) * 0x10000
                       ) >> 0x10;
          bVar1 = iVar9 < iVar10;
          if ((((iVar10 == iVar9) &&
               (bVar1 = iVar11 < iVar2 || bVar1, iVar11 == iVar2)) &&
              (bVar1 = (int)uVar12 < (int)uVar5 || bVar1, uVar12 == uVar5)) &&
             (uVar5 = FUN_02035830(), (uVar5 & 1) != 0)) {
            bVar1 = true;
          }
          if (bVar1) {
            local_54 = uVar13 & 0xff;
            uVar12 = (uint)*(short *)(puVar7 + 0x9e);
            iVar10 = iVar9;
            iVar11 = iVar2;
          }
        }
        uVar13 = uVar13 + 1;
        puVar7 = puVar7 + 0x1f8;
      } while ((int)uVar13 < (int)local_88);
    }
  }
  (&DAT_0221d5d8)[iVar6] = (undefined1)local_54;
  return;
}
