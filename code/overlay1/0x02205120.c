#pragma pseudocode raw

bool FUN_02205120(undefined4 param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  bool bVar7;
  
  FUN_02035edc(DAT_0221e46b,DAT_0221e46a,param_3,param_4,param_4);
  iVar5 = (uint)DAT_0221e46a * 0x1f8;
  bVar7 = ((byte)(&DAT_0221d619)[iVar5] & 0x1f) >> 4 != 0;
  if (bVar7) {
    bVar3 = true;
    bVar6 = true;
    bVar2 = true;
    if ((DAT_0221e400 != -0x80 && DAT_0221e400 != 0x40) && (DAT_0221e400 != 0x41))
    {
      bVar2 = false;
    }
    if ((!bVar2) && (DAT_0221e400 != 0x02)) {
      bVar6 = false;
    }
    if ((!bVar6) && ((DAT_0221e46a & 4) != (uint)DAT_0221e402)) {
      bVar3 = false;
    }
    if (bVar3) {
      bVar1 = (&DAT_0221d5db)[iVar5];
    }
    else {
      bVar1 = (&DAT_0221d5dc)[iVar5] & 7;
    }
    if ((bVar1 == 0) && (uVar4 = FUN_02035830(), uVar4 % 100 < 10)) {
      bVar7 = false;
    }
  }
  return bVar7;
}
