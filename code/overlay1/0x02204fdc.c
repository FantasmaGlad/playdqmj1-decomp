#pragma pseudocode raw

bool FUN_02204fdc(void)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  bool bVar7;
  
  iVar4 = FUN_02035edc(DAT_0221e46b,DAT_0221e46a);
  bVar7 = false;
  uVar5 = (uint)DAT_0221e46a;
  if (iVar4 < 0) {
    bVar7 = *(short *)(&DAT_0221d4d2 + uVar5 * 0x1f8) == 0;
  }
  else if ((int)(uint)*(ushort *)(&DAT_0221d4d2 + uVar5 * 0x1f8) < iVar4) {
    bVar7 = true;
  }
  if (bVar7 != false) {
    bVar6 = true;
    bVar3 = true;
    bVar2 = true;
    if ((DAT_0221e400 != -0x80 && DAT_0221e400 != 0x40) && (DAT_0221e400 != 0x41))
    {
      bVar2 = false;
    }
    if ((!bVar2) && (DAT_0221e400 != 0x02)) {
      bVar3 = false;
    }
    if ((!bVar3) && ((uVar5 & 4) != (uint)DAT_0221e402)) {
      bVar6 = false;
    }
    if (bVar6) {
      bVar1 = (&DAT_0221d5db)[uVar5 * 0x1f8];
    }
    else {
      bVar1 = (&DAT_0221d5dc)[uVar5 * 0x1f8] & 7;
    }
    if ((bVar1 == 0) && (uVar5 = FUN_02035830(), uVar5 % 100 < 10)) {
      bVar7 = false;
    }
  }
  return bVar7;
}
