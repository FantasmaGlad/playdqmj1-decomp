#pragma pseudocode raw

undefined4 FUN_021a8838(int param_1)

{
  char cVar1;
  uint uVar2;
  bool bVar3;
  
  uVar2 = FUN_020489b4(DAT_0221e40a);
  bVar3 = (uVar2 & 0xf) >> 3 != 0;
  cVar1 = 0x00;
  if (bVar3) {
    cVar1 = DAT_0221e40a;
  }
  if ((((bVar3 && cVar1 != -0x4c) && cVar1 != -0x4e) && cVar1 != -0x53) &&
     (((&DAT_0221e441)[param_1 >> 2 & 0xff] & 0x20) != 0)) {
    return 1;
  }
  return 0;
}
