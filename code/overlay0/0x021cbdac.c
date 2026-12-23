#pragma pseudocode raw

undefined4 FUN_021cbdac(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  
  uVar3 = 0;
  uVar1 = FUN_021b90c0();
  bVar4 = uVar1 == 0x27;
  if (bVar4) {
    uVar1 = (uint)DAT_0220f1de;
  }
  if (bVar4 && uVar1 == 2) {
    iVar2 = 0;
    do {
      (&DAT_0220f244)[iVar2] = 0xffffffff;
      iVar2 = iVar2 + 1;
    } while (iVar2 < 2);
    uVar3 = 1;
    DAT_0220f1dc = 1;
    DAT_0220f1de = 3;
  }
  return uVar3;
}
