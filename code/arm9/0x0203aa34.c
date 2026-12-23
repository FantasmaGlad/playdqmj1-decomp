#pragma pseudocode raw

void FUN_0203aa34(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  iVar2 = FUN_0203e5b0();
  uVar4 = DAT_02099f2c;
  uVar3 = iVar2 + (DAT_02099f2c & 0x3f) & 0x3f;
  DAT_02099f2c = DAT_02099f2c & 0xffffffc0 | uVar3;
  if (uVar3 < 0x3c) {
    return;
  }
  uVar1 = ((uVar4 & 0xfc0) >> 6) + 1 & 0x3f;
  uVar3 = uVar3 % 0x3c;
  DAT_02099f2c = uVar4 & 0xfffff000 | uVar1 << 6 | uVar3;
  if (uVar1 < 0x3c) {
    return;
  }
  uVar1 = ((uVar4 & 0x3f000) >> 0xc) + 1 & 0x3f;
  DAT_02099f2c = uVar4 & 0xfffc0000 | uVar3 | uVar1 << 0xc;
  if (uVar1 < 0x3c) {
    return;
  }
  uVar4 = (uVar4 >> 0x12) + 1;
  DAT_02099f2c = uVar3 | uVar4 * 0x40000;
  if ((uVar4 & 0x3fff) < 10000) {
    return;
  }
  DAT_02099f2c = 0x9c3fbefb;
  return;
}
