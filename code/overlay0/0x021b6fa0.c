#pragma pseudocode raw

undefined4 FUN_021b6fa0(void)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (DAT_02201787 == 0x00) {
    FUN_021bb450(1,0,1);
    FUN_0204835c();
    DAT_02201788 = 0;
    DAT_02201787 = 0x0a;
  }
  if ((DAT_02201787 == 0x0a) &&
     (DAT_02201788 = DAT_02201788 + 1, 10 < DAT_02201788)) {
    DAT_02201787 = 0x14;
  }
  if ((DAT_02201787 == 0x14) && (iVar1 = FUN_021ab524(0), iVar1 != 0)) {
    DAT_02201787 = 0x64;
  }
  if (DAT_02201787 == 0x64) {
    FUN_0203e5f8(4);
    iVar1 = FUN_021af390(0x81);
    if (iVar1 == 0) {
      DAT_0220177b = 0x11;
    }
    else {
      DAT_0220177b = 0x20;
    }
    uVar2 = 1;
    DAT_02201ae6 = 1;
    DAT_02201787 = 0x00;
  }
  FUN_021bbf20(0);
  FUN_021ac0d8();
  FUN_021b0cac();
  FUN_021b9048();
  return uVar2;
}
