#pragma pseudocode raw

undefined4 FUN_0218d1b4(void)

{
  int iVar1;
  
  if (DAT_022140ac == 0x00) {
    if ((9999 < *(int *)(DAT_022140b0 + 8)) &&
       (*(int *)(DAT_022140b0 + 8) < 100000)) {
      FUN_02052e50(0x13,0xaa,0,0,8);
      FUN_02053458(0x13,*(undefined4 *)(DAT_022140b0 + 8),0,0xf,8);
    }
    DAT_022140ac = 0x01;
  }
  else if ((((DAT_022140ac == 0x01) && (*(int *)(DAT_022140b0 + 4) != 7)) &&
           (iVar1 = FUN_02042600(), iVar1 == 0)) &&
          (iVar1 = FUN_0205167c(), iVar1 != 0)) {
    _DAT_04000208 = 1;
    FUN_02008b00(0);
    DAT_022140ac = 0x02;
  }
  return 0;
}
