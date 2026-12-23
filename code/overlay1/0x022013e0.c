#pragma pseudocode raw

void FUN_022013e0(uint param_1)

{
  char *pcVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int extraout_r1;
  int iVar7;
  undefined1 *puVar8;
  uint uVar9;
  bool bVar10;
  undefined1 local_2c [8];
  
  uVar6 = (uint)DAT_0221e402;
  uVar2 = param_1 & 4;
  bVar10 = uVar2 == uVar6;
  uVar3 = uVar2;
  if (bVar10) {
    uVar6 = (uint)DAT_0221e403;
    uVar3 = (uint)DAT_0221e405;
  }
  uVar9 = (uint)DAT_0221e402;
  if (!bVar10) {
    uVar6 = (uint)DAT_0221e402;
    uVar3 = (uint)DAT_0221e404;
  }
  iVar7 = 0;
  uVar6 = uVar6 + uVar3;
  if (uVar2 == uVar9) {
    uVar9 = (uint)DAT_0221e403;
  }
  if (uVar9 < uVar6) {
    puVar8 = &DAT_0221d438 + uVar9 * 0x1f8;
    do {
      if (puVar8[0x82] == 0x00) {
        uVar3 = FUN_020489b4((&DAT_0221d5d7)[param_1 * 0x1f8]);
        if ((uVar3 & 1) == 0) {
          iVar4 = FUN_02188824(param_1,uVar9 & 0xff,
                               (&DAT_0221d5d7)[param_1 * 0x1f8]);
        }
        else {
          iVar4 = FUN_02187f1c(param_1,uVar9 & 0xff);
        }
        if (((((byte)puVar8[0xbf] & 3) >> 1 == 0) || (0 < iVar4)) ||
           (((byte)puVar8[0x1e8] & 0x3f) >> 4 != 0)) {
          local_2c[iVar7] = (char)uVar9;
          iVar7 = iVar7 + 1;
        }
      }
      uVar9 = uVar9 + 1;
      puVar8 = puVar8 + 0x1f8;
    } while ((int)uVar9 < (int)uVar6);
  }
  if (iVar7 < 1) {
    uVar3 = (uint)DAT_0221e402;
    if (uVar2 == uVar3) {
      uVar3 = (uint)DAT_0221e403;
    }
    if (uVar3 < uVar6) {
      puVar8 = &DAT_0221d438 + uVar3 * 0x1f8;
      do {
        pcVar1 = puVar8 + 0x82;
        puVar8 = puVar8 + 0x1f8;
        if (*pcVar1 == 0x00) {
          local_2c[iVar7] = (char)uVar3;
          iVar7 = iVar7 + 1;
        }
        uVar3 = uVar3 + 1;
      } while ((int)uVar3 < (int)uVar6);
    }
  }
  uVar5 = FUN_02035830();
  FUN_020275f4(uVar5,iVar7);
  (&DAT_0221d5d8)[param_1 * 0x1f8] = local_2c[extraout_r1];
  return;
}
