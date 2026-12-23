#pragma pseudocode raw

undefined4 FUN_021b6ec4(void)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  FUN_021ac0d8();
  iVar1 = FUN_021bcb30();
  FUN_021b0cac();
  FUN_021b9048();
  if ((DAT_02201786 == 0x00) && (iVar1 < 0x10)) {
    FUN_02038a48(1,2,0x20);
    FUN_02038a9c(1,2,0x20);
    DAT_02201786 = 0x0a;
  }
  if ((DAT_02201786 == 0x0a) && (iVar1 = FUN_02038c28(), iVar1 != 1)) {
    DAT_02201786 = 0x64;
  }
  if (DAT_02201786 == 0x64) {
    iVar1 = FUN_021af390(0x81);
    if (iVar1 == 0) {
      DAT_0220177b = 0x11;
    }
    else {
      DAT_0220177b = 0x20;
    }
    uVar2 = 1;
    DAT_02201ae6 = 1;
    DAT_02201786 = 0x00;
  }
  return uVar2;
}
