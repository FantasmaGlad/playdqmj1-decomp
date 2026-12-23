#pragma pseudocode raw

void FUN_021f3a58(uint param_1)

{
  byte bVar2;
  byte bVar1;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined1 uVar8;
  uint uVar9;
  undefined1 *puVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  int local_3c;
  
  uVar4 = param_1 & 4;
  if (uVar4 == DAT_0221e402) {
    bVar1 = DAT_0221e405;
    bVar2 = DAT_0221e403;
  }
  else {
    bVar1 = DAT_0221e404;
    bVar2 = DAT_0221e402;
  }
  uVar11 = (uint)bVar2 + (uint)bVar1;
  uVar9 = 0xff;
  uVar12 = (uint)DAT_0221e402;
  local_3c = -999;
  if (uVar4 == uVar12) {
    uVar12 = (uint)DAT_0221e403;
  }
  if (uVar12 < uVar11) {
    puVar10 = &DAT_0221d438 + uVar12 * 0x1f8;
    iVar3 = param_1 * 0x1f8;
    do {
      if (puVar10[0x82] == 0x00) {
        bVar13 = false;
        uVar5 = FUN_020489b4((&DAT_0221d5d7)[iVar3]);
        if ((uVar5 & 1) == 0) {
          iVar6 = FUN_021884ac(param_1,uVar12 & 0xff,(&DAT_0221d5d7)[iVar3]);
        }
        else {
          iVar6 = FUN_02187984(param_1,uVar12 & 0xff,(&DAT_0221d5d7)[iVar3]);
        }
        iVar6 = (int)(((uint)*(ushort *)(puVar10 + 0x96) - iVar6) * 0x10000) >>
                0x10;
        if (iVar6 < 1) {
          iVar6 = 0;
        }
        uVar5 = FUN_020489b4((&DAT_0221d5d7)[iVar3]);
        if ((uVar5 & 1) == 0) {
          iVar7 = FUN_02188824(param_1,uVar12 & 0xff,(&DAT_0221d5d7)[iVar3]);
        }
        else {
          iVar7 = FUN_02187f1c(param_1,uVar12 & 0xff,(&DAT_0221d5d7)[iVar3]);
        }
        if ((((((byte)puVar10[0x1ea] & 0x1f) >> 4 == 0) &&
             (((byte)puVar10[0x1eb] & 0x3f) >> 5 == 0)) && (-1 < iVar7)) &&
           ((bVar13 = local_3c < iVar6 || uVar9 == 0xff, local_3c == iVar6 &&
            (uVar5 = FUN_02035830(), (uVar5 & 1) != 0)))) {
          bVar13 = true;
        }
        if (bVar13) {
          uVar9 = uVar12 & 0xff;
          local_3c = iVar6;
        }
      }
      puVar10 = puVar10 + 0x1f8;
      uVar12 = uVar12 + 1;
    } while ((int)uVar12 < (int)uVar11);
  }
  if (uVar9 == 0xff) {
    uVar12 = (uint)DAT_0221e402;
    if (uVar4 == uVar12) {
      uVar12 = (uint)DAT_0221e403;
    }
    if (uVar12 < uVar11) {
      puVar10 = &DAT_0221d438 + uVar12 * 0x1f8;
      do {
        if (puVar10[0x82] == 0x00) {
          bVar13 = false;
          if (((byte)puVar10[0x1ea] & 0x1f) >> 4 != 0) {
            bVar13 = uVar9 == 0xff;
            uVar5 = FUN_02035830();
            if ((uVar5 & 1) != 0) {
              bVar13 = true;
            }
          }
          if (bVar13) {
            uVar9 = uVar12 & 0xff;
          }
        }
        uVar12 = uVar12 + 1;
        puVar10 = puVar10 + 0x1f8;
      } while ((int)uVar12 < (int)uVar11);
    }
  }
  uVar8 = (undefined1)uVar9;
  if (uVar9 == 0xff) {
    uVar9 = (uint)DAT_0221e402;
    if (uVar4 == uVar9) {
      uVar9 = (uint)DAT_0221e403;
    }
    if (uVar9 < uVar11) {
      puVar10 = &DAT_0221d438 + uVar9 * 0x1f8;
      uVar4 = 0xff;
      do {
        if (puVar10[0x82] == 0x00) {
          bVar13 = false;
          if (((byte)puVar10[0x1eb] & 0x3f) >> 5 != 0) {
            bVar13 = uVar4 == 0xff;
            uVar12 = FUN_02035830();
            if ((uVar12 & 1) != 0) {
              bVar13 = true;
            }
          }
          if (bVar13) {
            uVar4 = uVar9 & 0xff;
          }
        }
        uVar8 = (undefined1)uVar4;
        uVar9 = uVar9 + 1;
        puVar10 = puVar10 + 0x1f8;
      } while ((int)uVar9 < (int)uVar11);
    }
  }
  (&DAT_0221d5d8)[param_1 * 0x1f8] = uVar8;
  return;
}
