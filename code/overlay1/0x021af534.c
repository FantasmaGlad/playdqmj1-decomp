#pragma pseudocode raw

void FUN_021af534(void)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined1 *puVar7;
  uint uVar8;
  bool bVar9;
  
  puVar5 = &DAT_0221ba74;
  iVar4 = 0;
  DAT_0221ba74 = 0;
  DAT_0221ba78 = 0;
  if (DAT_0221e400 == -0x80 || DAT_0221e400 == 0x02) {
    return;
  }
  if ((byte)(DAT_0221e400 - 0x40U) < 2) {
    return;
  }
  do {
    *(undefined1 *)((int)puVar5 + 5) = 0xff;
    iVar4 = iVar4 + 1;
    *(undefined1 *)((int)puVar5 + 9) = 0xff;
    puVar5 = (undefined4 *)((int)puVar5 + 1);
  } while (iVar4 < 4);
  uVar8 = (uint)DAT_0221e403;
  uVar6 = uVar8 + DAT_0221e405;
  if (uVar8 < uVar6) {
    puVar7 = &DAT_0221d438 + uVar8 * 0x1f8;
    do {
      cVar1 = puVar7[0x82];
      bVar9 = cVar1 == 0x01;
      if (bVar9) {
        cVar1 = puVar7[0x84];
      }
      if ((bVar9 && cVar1 == 0x00) && ((puVar7[0x1dd] & 1) == 0)) {
        iVar4 = 0;
        do {
          if ((puVar7[iVar4 + 0xdd] != 0x00) &&
             (iVar3 = FUN_021adf34(puVar7[iVar4 + 0xdf]), iVar3 != 0)) {
            uVar2 = puVar7[iVar4 + 0xdd];
            (&DAT_0221ba79)[DAT_0221ba78] = (char)uVar8;
            (&DAT_0221ba7d)[DAT_0221ba78] = uVar2;
            DAT_0221ba78 = DAT_0221ba78 + 1;
            break;
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < 2);
      }
      uVar8 = uVar8 + 1;
      puVar7 = puVar7 + 0x1f8;
    } while ((int)uVar8 < (int)uVar6);
  }
  if ((((DAT_0221e400 == 0x01 || DAT_0221e400 == 0x11) ||
        DAT_0221e400 == 0x21) && (DAT_0221e4dc._2_2_ != 0)) &&
     (iVar4 = FUN_021adf34(DAT_0221e4dc._1_1_), iVar4 != 0)) {
    (&DAT_0221ba79)[DAT_0221ba78] = DAT_0221e403 + 3;
    (&DAT_0221ba7d)[DAT_0221ba78] = (char)DAT_0221e4dc._2_2_;
    DAT_0221ba78 = DAT_0221ba78 + 1;
  }
  if (DAT_0221ba78 != 0) {
    DAT_0221ba74 = 1;
  }
  return;
}
