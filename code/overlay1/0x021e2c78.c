#pragma pseudocode raw

void FUN_021e2c78(uint param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  byte bVar2;
  byte bVar1;
  short sVar3;
  int iVar4;
  short sVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined1 *puVar10;
  uint uVar11;
  uint uVar12;
  undefined1 local_3c [8];
  short local_34 [8];
  
  uVar6 = param_1 & 4;
  if (uVar6 == DAT_0221e402) {
    bVar1 = DAT_0221e405;
    bVar2 = DAT_0221e403;
  }
  else {
    bVar1 = DAT_0221e404;
    bVar2 = DAT_0221e402;
  }
  uVar11 = (uint)bVar2 + (uint)bVar1;
  iVar9 = 0;
  uVar12 = (uint)DAT_0221e402;
  if (uVar6 == uVar12) {
    uVar12 = (uint)DAT_0221e403;
  }
  if (uVar12 < uVar11) {
    puVar10 = &DAT_0221d438 + uVar12 * 0x1f8;
    iVar4 = param_1 * 0x1f8;
    do {
      if (puVar10[0x82] == 0x00) {
        uVar7 = FUN_020489b4((&DAT_0221d5d7)[iVar4]);
        if ((uVar7 & 1) == 0) {
          iVar8 = FUN_02188824(param_1,uVar12 & 0xff,(&DAT_0221d5d7)[iVar4]);
        }
        else {
          iVar8 = FUN_02187f1c(param_1,uVar12 & 0xff);
        }
        if (((((byte)puVar10[0x1ea] & 0x1f) >> 4 == 0) &&
            (((byte)puVar10[0x1eb] & 0x3f) >> 5 == 0)) &&
           ((((byte)puVar10[0xbf] & 3) >> 1 == 0 ||
            ((0 < iVar8 || (((byte)puVar10[0x1e8] & 0x3f) >> 4 != 0)))))) {
          uVar7 = FUN_020489b4((&DAT_0221d5d7)[iVar4]);
          if ((uVar7 & 1) == 0) {
            sVar5 = FUN_021884ac(param_1,uVar12 & 0xff,(&DAT_0221d5d7)[iVar4]);
          }
          else {
            sVar5 = FUN_02187984(param_1,uVar12 & 0xff);
          }
          sVar3 = *(short *)(puVar10 + 0x96);
          local_3c[iVar9] = (char)uVar12;
          local_34[iVar9] = sVar3 - sVar5;
          iVar9 = iVar9 + 1;
        }
      }
      uVar12 = uVar12 + 1;
      puVar10 = puVar10 + 0x1f8;
    } while ((int)uVar12 < (int)uVar11);
  }
  if (iVar9 < 1) {
    uVar12 = (uint)DAT_0221e402;
    if (uVar6 == uVar12) {
      uVar12 = (uint)DAT_0221e403;
    }
    if (uVar12 < uVar11) {
      puVar10 = &DAT_0221d438 + uVar12 * 0x1f8;
      iVar4 = param_1 * 0x1f8;
      do {
        if (puVar10[0x82] == 0x00) {
          uVar7 = FUN_020489b4((&DAT_0221d5d7)[iVar4]);
          if ((uVar7 & 1) == 0) {
            FUN_02188824(param_1,uVar12 & 0xff,(&DAT_0221d5d7)[iVar4]);
          }
          else {
            FUN_02187f1c(param_1,uVar12 & 0xff);
          }
          if ((((byte)puVar10[0x1ea] & 0x1f) >> 4 == 0) &&
             (((byte)puVar10[0x1eb] & 0x3f) >> 5 == 0)) {
            uVar7 = FUN_020489b4((&DAT_0221d5d7)[iVar4]);
            if ((uVar7 & 1) == 0) {
              sVar5 = FUN_021884ac(param_1,uVar12 & 0xff,(&DAT_0221d5d7)[iVar4])
              ;
            }
            else {
              sVar5 = FUN_02187984(param_1,uVar12 & 0xff);
            }
            sVar3 = *(short *)(puVar10 + 0x96);
            local_3c[iVar9] = (char)uVar12;
            local_34[iVar9] = sVar3 - sVar5;
            iVar9 = iVar9 + 1;
          }
        }
        uVar12 = uVar12 + 1;
        puVar10 = puVar10 + 0x1f8;
      } while ((int)uVar12 < (int)uVar11);
    }
  }
  if (iVar9 < 1) {
    uVar12 = (uint)DAT_0221e402;
    if (uVar6 == uVar12) {
      uVar12 = (uint)DAT_0221e403;
    }
    if (uVar12 < uVar11) {
      puVar10 = &DAT_0221d438 + uVar12 * 0x1f8;
      do {
        if (puVar10[0x82] == 0x00) {
          uVar7 = FUN_020489b4((&DAT_0221d5d7)[param_1 * 0x1f8]);
          if ((uVar7 & 1) == 0) {
            sVar5 = FUN_021884ac(param_1,uVar12 & 0xff,
                                 (&DAT_0221d5d7)[param_1 * 0x1f8],param_4,uVar6,
                                 uVar7);
          }
          else {
            sVar5 = FUN_02187984(param_1,uVar12 & 0xff);
          }
          sVar3 = *(short *)(puVar10 + 0x96);
          local_3c[iVar9] = (char)uVar12;
          local_34[iVar9] = sVar3 - sVar5;
          iVar9 = iVar9 + 1;
        }
        uVar12 = uVar12 + 1;
        puVar10 = puVar10 + 0x1f8;
      } while ((int)uVar12 < (int)uVar11);
    }
  }
  FUN_022037f0(local_3c,local_34,iVar9);
  (&DAT_0221d5d8)[param_1 * 0x1f8] = local_3c[0];
  return;
}
