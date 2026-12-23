#pragma pseudocode raw

undefined4 FUN_021a8704(int param_1)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  
  uVar5 = param_1 >> 2 & 0xff;
  bVar1 = (&DAT_0221e446)[uVar5 * 2];
  uVar3 = FUN_020489b4(DAT_0221e40a);
  bVar6 = (uVar3 & 0xf) >> 3 != 0;
  cVar2 = 0x00;
  if (bVar6) {
    cVar2 = DAT_0221e40a;
  }
  if ((((((bVar6 && cVar2 != -0x4c) && cVar2 != -0x4e) && cVar2 != -0x53) &&
       (((&DAT_0221e443)[uVar5] & 0x40) != 0)) &&
      (iVar4 = (uint)bVar1 * 0x1f8, (&DAT_0221d4ba)[iVar4] == 0x00)) &&
     (((-1 < (char)(&DAT_0221d615)[iVar4] &&
       (((byte)(&DAT_0221d616)[iVar4] & 0x1f) >> 4 == 0)) &&
      (((byte)(&DAT_0221d617)[iVar4] & 0x1f) >> 4 == 0)))) {
    return 1;
  }
  return 0;
}
