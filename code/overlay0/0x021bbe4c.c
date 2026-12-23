#pragma pseudocode raw

void FUN_021bbe4c(void)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  
  if (DAT_0209a041 == 0x00) {
    uVar3 = 0x1f;
  }
  else {
    uVar1 = FUN_02026ccc(0xfff4c000);
    FUN_02026f48(uVar1,0x3f000000);
    uVar3 = FUN_02026c58();
    uVar1 = FUN_02026ccc(((short)(&DAT_02068978)
                                 [((int)((((int)uVar3 >> 0x1f) * 0xb60b60b +
                                          uVar3 * 0xb6 +
                                          (int)((ulonglong)uVar3 * 0xb60b60b >>
                                               0x20) + 0x800 & 0xfffffff) >> 0xc
                                        ) >> 4) * 2] + 0x1000 >> 1) << 4);
    FUN_0202681c(uVar1,0x45800000);
    uVar3 = FUN_02026c8c();
    uVar3 = (uVar3 & 0xff) + 4 & 0xff;
  }
  uVar2 = FUN_021ac4d0(&DAT_02208b30);
  if (uVar2 <= uVar3) {
    uVar3 = uVar2;
  }
  FUN_02037600(&DAT_02208ac0,uVar3);
  return;
}
