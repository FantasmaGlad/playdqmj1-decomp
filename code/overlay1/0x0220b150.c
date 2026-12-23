#pragma pseudocode raw

undefined4 FUN_0220b150(void)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint unaff_r5;
  int iVar6;
  uint uVar7;
  undefined1 *puVar8;
  uint unaff_r8;
  bool bVar9;
  
  uVar5 = (uint)DAT_0221e402;
  uVar7 = (uint)DAT_0221e402;
  uVar4 = DAT_0221e46a & 4;
  bVar9 = uVar4 == uVar5;
  if (bVar9) {
    unaff_r5 = (uint)DAT_0221e403;
    uVar5 = (uint)DAT_0221e405;
  }
  cVar2 = 0x00;
  if (!bVar9) {
    unaff_r5 = (uint)DAT_0221e402;
    uVar5 = (uint)DAT_0221e404;
  }
  if (uVar4 == uVar7) {
    unaff_r8 = (uint)DAT_0221e403;
  }
  iVar6 = unaff_r5 + uVar5;
  if (uVar4 != uVar7) {
    unaff_r8 = uVar7;
  }
  if ((int)unaff_r8 < iVar6) {
    puVar8 = &DAT_0221d438 + unaff_r8 * 0x1f8;
    do {
      pcVar1 = puVar8 + 0x82;
      unaff_r8 = unaff_r8 + 1;
      puVar8 = puVar8 + 0x1f8;
      if (*pcVar1 == 0x00) {
        cVar2 = cVar2 + 0x01;
      }
    } while ((int)unaff_r8 < iVar6);
  }
  if (cVar2 == 0x01) {
    if (uVar4 == uVar7) {
      uVar7 = (uint)DAT_0221e403;
    }
    if ((int)uVar7 < iVar6) {
      puVar8 = &DAT_0221d438 + uVar7 * 0x1f8;
      do {
        if ((puVar8[0x82] == 0x00) &&
           (iVar3 = FUN_02187f1c(DAT_0221e46a,uVar7 & 0xff,0),
           (int)(uint)*(ushort *)(puVar8 + 0x96) <= iVar3)) {
          return 1;
        }
        uVar7 = uVar7 + 1;
        puVar8 = puVar8 + 0x1f8;
      } while ((int)uVar7 < iVar6);
    }
  }
  return 0;
}
