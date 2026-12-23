#pragma pseudocode raw

void FUN_021f4194(uint param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined1 uVar8;
  uint uVar9;
  undefined1 *puVar10;
  int iVar11;
  bool bVar12;
  undefined1 *local_58;
  
  puVar2 = (undefined1 *)(param_1 & 4);
  if (puVar2 == (undefined1 *)(uint)DAT_0221e402) {
    local_58 = (undefined1 *)((uint)DAT_0221e403 + (uint)DAT_0221e405);
  }
  else {
    local_58 = (undefined1 *)((uint)DAT_0221e402 + (uint)DAT_0221e404);
  }
  uVar7 = 0;
  puVar10 = (undefined1 *)(uint)DAT_0221e402;
  iVar11 = -999;
  puVar3 = puVar2;
  if (puVar2 == puVar10) {
    puVar3 = &DAT_0221e400;
  }
  uVar9 = 0xff;
  if (puVar2 == puVar10) {
    puVar10 = (undefined1 *)(uint)(byte)puVar3[3];
  }
  if (puVar10 < local_58) {
    puVar3 = &DAT_0221d438 + (int)puVar10 * 0x1f8;
    iVar1 = param_1 * 0x1f8;
    do {
      if (puVar3[0x82] == 0x00) {
        bVar12 = false;
        uVar4 = FUN_020489b4((&DAT_0221d5d7)[iVar1]);
        if ((uVar4 & 1) == 0) {
          iVar5 = FUN_021884ac(param_1,(uint)puVar10 & 0xff,
                               (&DAT_0221d5d7)[iVar1]);
        }
        else {
          iVar5 = FUN_02187984(param_1,(uint)puVar10 & 0xff,
                               (&DAT_0221d5d7)[iVar1]);
        }
        iVar5 = (int)(((uint)*(ushort *)(puVar3 + 0x96) - iVar5) * 0x10000) >>
                0x10;
        if (iVar5 < 1) {
          iVar5 = 0;
        }
        uVar4 = FUN_020489b4((&DAT_0221d5d7)[iVar1]);
        if ((uVar4 & 1) == 0) {
          iVar6 = FUN_02188824(param_1,(uint)puVar10 & 0xff,
                               (&DAT_0221d5d7)[iVar1]);
        }
        else {
          iVar6 = FUN_02187f1c(param_1,(uint)puVar10 & 0xff,
                               (&DAT_0221d5d7)[iVar1]);
        }
        if ((((((byte)puVar3[0x1ea] & 0x1f) >> 4 == 0) &&
             (((byte)puVar3[0x1eb] & 0x3f) >> 5 == 0)) &&
            (((byte)puVar3[0x1dd] & 0xf) >> 3 == 0)) &&
           (-1 < iVar6 && 0 < iVar5)) {
          bVar12 = uVar7 < *(uint *)(puVar3 + 0xb0) || uVar9 == 0xff;
          if ((uVar7 == *(uint *)(puVar3 + 0xb0)) && (iVar11 < iVar5)) {
            bVar12 = true;
          }
          if ((iVar11 == iVar5) && (uVar4 = FUN_02035830(), (uVar4 & 1) != 0)) {
            bVar12 = true;
          }
        }
        if (bVar12) {
          uVar7 = *(uint *)(puVar3 + 0xb0);
          uVar9 = (uint)puVar10 & 0xff;
          iVar11 = iVar5;
        }
      }
      puVar10 = puVar10 + 1;
      puVar3 = puVar3 + 0x1f8;
    } while ((int)puVar10 < (int)local_58);
  }
  if (uVar9 == 0xff) {
    puVar3 = (undefined1 *)(uint)DAT_0221e402;
    if (puVar2 == puVar3) {
      puVar3 = (undefined1 *)(uint)DAT_0221e403;
    }
    if (puVar3 < local_58) {
      puVar10 = &DAT_0221d438 + (int)puVar3 * 0x1f8;
      iVar1 = param_1 * 0x1f8;
      do {
        if (puVar10[0x82] == 0x00) {
          bVar12 = false;
          uVar4 = FUN_020489b4((&DAT_0221d5d7)[iVar1]);
          if ((uVar4 & 1) == 0) {
            iVar5 = FUN_021884ac(param_1,(uint)puVar3 & 0xff,
                                 (&DAT_0221d5d7)[iVar1]);
          }
          else {
            iVar5 = FUN_02187984(param_1,(uint)puVar3 & 0xff,
                                 (&DAT_0221d5d7)[iVar1]);
          }
          iVar5 = (int)(((uint)*(ushort *)(puVar10 + 0x96) - iVar5) * 0x10000)
                  >> 0x10;
          if (iVar5 < 1) {
            iVar5 = 0;
          }
          uVar4 = FUN_020489b4((&DAT_0221d5d7)[iVar1]);
          if ((uVar4 & 1) == 0) {
            FUN_02188824(param_1,(uint)puVar3 & 0xff,(&DAT_0221d5d7)[iVar1]);
          }
          else {
            FUN_02187f1c(param_1,(uint)puVar3 & 0xff,(&DAT_0221d5d7)[iVar1]);
          }
          if ((((byte)puVar10[0x1ea] & 0x1f) >> 4 == 0) &&
             (((byte)puVar10[0x1eb] & 0x3f) >> 5 == 0)) {
            bVar12 = uVar7 < *(uint *)(puVar10 + 0xb0) || uVar9 == 0xff;
            if ((uVar7 == *(uint *)(puVar10 + 0xb0)) && (iVar11 < iVar5)) {
              bVar12 = true;
            }
            if ((iVar11 == iVar5) && (uVar4 = FUN_02035830(), (uVar4 & 1) != 0))
            {
              bVar12 = true;
            }
          }
          if (bVar12) {
            uVar7 = *(uint *)(puVar10 + 0xb0);
            uVar9 = (uint)puVar3 & 0xff;
            iVar11 = iVar5;
          }
        }
        puVar3 = puVar3 + 1;
        puVar10 = puVar10 + 0x1f8;
      } while ((int)puVar3 < (int)local_58);
    }
  }
  if (uVar9 == 0xff) {
    puVar3 = (undefined1 *)(uint)DAT_0221e402;
    if (puVar2 == puVar3) {
      puVar3 = (undefined1 *)(uint)DAT_0221e403;
    }
    if (puVar3 < local_58) {
      puVar10 = &DAT_0221d438 + (int)puVar3 * 0x1f8;
      do {
        if (puVar10[0x82] == 0x00) {
          bVar12 = false;
          if (((byte)puVar10[0x1ea] & 0x1f) >> 4 != 0) {
            bVar12 = uVar9 == 0xff;
            uVar7 = FUN_02035830();
            if ((uVar7 & 1) != 0) {
              bVar12 = true;
            }
          }
          if (bVar12) {
            uVar9 = (uint)puVar3 & 0xff;
          }
        }
        puVar3 = puVar3 + 1;
        puVar10 = puVar10 + 0x1f8;
      } while ((int)puVar3 < (int)local_58);
    }
  }
  uVar8 = (undefined1)uVar9;
  if (uVar9 == 0xff) {
    puVar3 = (undefined1 *)(uint)DAT_0221e402;
    if (puVar2 == puVar3) {
      puVar3 = (undefined1 *)(uint)DAT_0221e403;
    }
    if (puVar3 < local_58) {
      puVar2 = &DAT_0221d438 + (int)puVar3 * 0x1f8;
      uVar7 = 0xff;
      do {
        if (puVar2[0x82] == 0x00) {
          bVar12 = false;
          if (((byte)puVar2[0x1eb] & 0x3f) >> 5 != 0) {
            bVar12 = uVar7 == 0xff;
            uVar9 = FUN_02035830();
            if ((uVar9 & 1) != 0) {
              bVar12 = true;
            }
          }
          if (bVar12) {
            uVar7 = (uint)puVar3 & 0xff;
          }
        }
        uVar8 = (undefined1)uVar7;
        puVar3 = puVar3 + 1;
        puVar2 = puVar2 + 0x1f8;
      } while ((int)puVar3 < (int)local_58);
    }
  }
  (&DAT_0221d5d8)[param_1 * 0x1f8] = uVar8;
  return;
}
