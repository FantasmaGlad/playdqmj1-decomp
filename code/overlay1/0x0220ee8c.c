#pragma pseudocode raw

bool FUN_0220ee8c(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  uint uVar7;
  bool bVar8;
  
  uVar4 = (uint)DAT_0221e46a;
  uVar2 = (uint)DAT_0221e402;
  uVar7 = (uint)DAT_0221e402;
  uVar5 = uVar4 & 4;
  bVar8 = uVar5 == uVar2;
  if (bVar8) {
    uVar4 = (uint)DAT_0221e403;
    uVar2 = (uint)DAT_0221e405;
  }
  cVar1 = 0x00;
  if (!bVar8) {
    uVar4 = (uint)DAT_0221e402;
    uVar2 = (uint)DAT_0221e404;
  }
  if (uVar5 == uVar7) {
    uVar7 = (uint)DAT_0221e403;
  }
  if (uVar7 < uVar4 + uVar2) {
    puVar6 = &DAT_0221d438 + uVar7 * 0x1f8;
    do {
      if ((puVar6[0x82] == 0x00) &&
         (iVar3 = FUN_02187f1c(DAT_0221e46a,uVar7 & 0xff,0),
         (int)(uint)*(ushort *)(puVar6 + 0x96) <= iVar3)) {
        cVar1 = cVar1 + 0x01;
      }
      uVar7 = uVar7 + 1;
      puVar6 = puVar6 + 0x1f8;
    } while ((int)uVar7 < (int)(uVar4 + uVar2));
  }
  return cVar1 != 0x00;
}
