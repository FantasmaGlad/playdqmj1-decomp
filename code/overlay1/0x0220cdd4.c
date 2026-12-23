#pragma pseudocode raw

bool FUN_0220cdd4(void)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  short sVar4;
  uint uVar5;
  uint uVar6;
  undefined1 *puVar7;
  uint uVar8;
  bool bVar9;
  
  sVar1 = 0;
  uVar5 = (uint)DAT_0221e46a;
  uVar2 = (uint)DAT_0221e402;
  uVar8 = (uint)DAT_0221e402;
  uVar6 = uVar5 & 4;
  bVar9 = uVar6 == uVar2;
  if (bVar9) {
    uVar5 = (uint)DAT_0221e403;
    uVar2 = (uint)DAT_0221e405;
  }
  sVar4 = 0;
  if (!bVar9) {
    uVar5 = (uint)DAT_0221e402;
    uVar2 = (uint)DAT_0221e404;
  }
  if (uVar6 == uVar8) {
    uVar8 = (uint)DAT_0221e403;
  }
  if (uVar8 < uVar5 + uVar2) {
    puVar7 = &DAT_0221d438 + uVar8 * 0x1f8;
    do {
      if ((puVar7[0x82] == 0x00) && (((byte)puVar7[0x1e1] & 0x1f) >> 4 == 0)) {
        uVar6 = 1;
        do {
          FUN_02204e28(uVar8 & 0xff,uVar6 & 0xff);
          uVar6 = uVar6 + 1;
        } while ((int)uVar6 < 0x19);
        uVar6 = 0x1d;
        do {
          FUN_02204e28(uVar8 & 0xff,uVar6 & 0xff);
          uVar6 = uVar6 + 1;
        } while ((int)uVar6 < 0x47);
        iVar3 = FUN_02204e28(uVar8 & 0xff,0x51);
        if ((((iVar3 == 0) &&
             (iVar3 = FUN_02204e28(uVar8 & 0xff,0x52), iVar3 == 0)) &&
            (iVar3 = FUN_02204e28(uVar8 & 0xff,0xbb), iVar3 == 0)) &&
           (iVar3 = FUN_02204e28(uVar8 & 0xff,0xbc), iVar3 == 0)) {
          sVar1 = sVar1 + 1;
          sVar4 = sVar4 + (ushort)(byte)puVar7[0x74];
        }
      }
      uVar8 = uVar8 + 1;
      puVar7 = puVar7 + 0x1f8;
    } while ((int)uVar8 < (int)(uVar5 + uVar2));
  }
  iVar3 = FUN_020273e8(sVar4,sVar1);
  return 4 < iVar3;
}
