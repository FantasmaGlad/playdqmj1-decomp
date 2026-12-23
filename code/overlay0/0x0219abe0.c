#pragma pseudocode raw

undefined4 FUN_0219abe0(void)

{
  int iVar1;
  
  if (DAT_021ef190 == 0x00) {
    DAT_021ef190 = 0x01;
  }
  else if (DAT_021ef190 == 0x01) {
    DAT_021ef17c = FUN_0204d5bc();
    if (-1 < DAT_021ef17c) {
      if (DAT_021ef17c == DAT_021ef2d5) {
        FUN_02054dc0(0x3a);
        FUN_02047e18(0);
        FUN_02048320();
        DAT_021ef190 = 0x05;
      }
      else {
        DAT_021ddda8 = FUN_021bdb68(0,2,0x20,0x10,0xf,2);
        if (DAT_021ddda8 != 0xffff) {
          iVar1 = FUN_0204b868(DAT_021ef180 & 0xff);
          FUN_021bdf0c(DAT_021ddda8,*(undefined4 *)(&DAT_021efadc + iVar1 * 4),1
                       ,0);
          DAT_021ef190 = 0x04;
          FUN_02054dc0(0x39);
        }
      }
    }
    iVar1 = FUN_0204b88c();
    if (iVar1 == 1) {
      FUN_02054dc0(0x3a);
      FUN_02047e18(0);
      FUN_02048320();
      DAT_021ef190 = 0x05;
      if (DAT_021ddda8 != 0xffff) {
        FUN_021bdcb0();
        FUN_021bd964();
        DAT_021ddda8 = 0xffff;
      }
    }
  }
  else if ((((DAT_021ef190 == 0x04) &&
            ((int)(_DAT_027fffa8 & 0x8000) >> 0xf == 0)) &&
           ((iVar1 = FUN_0204b7f4(), *(short *)(iVar1 + 2) != 0 ||
            (iVar1 = FUN_0204b800(), iVar1 == 1)))) &&
          (iVar1 = FUN_021bdf98(DAT_021ddda8), iVar1 != 0)) {
    FUN_021bdcb0(DAT_021ddda8);
    FUN_021bd964();
    DAT_021ef190 = 0x01;
    DAT_021ddda8 = 0xffff;
  }
  return 0;
}
