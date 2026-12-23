#pragma pseudocode raw

undefined4 FUN_021d604c(void)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = (DAT_0208d4e3 + -4) * 0x1000000 >> 0x18 & 0xff;
  if (uVar1 < 2) {
    return 8;
  }
  FUN_02038bf8(uVar1);
  FUN_02038c0c();
  if (DAT_02210c34 == 0x00) {
    iVar2 = FUN_02038c28();
    if ((iVar2 != 1) && (iVar2 = FUN_02038c3c(), iVar2 != 1)) {
      DAT_02210c34 = DAT_02210c34 + 0x01;
    }
  }
  else if (DAT_02210c34 == 0x01) {
    if (DAT_02210c38 == 0) {
      FUN_02038a48(1,2,0xf);
      FUN_02038a9c(1,2,0xf);
      DAT_02210c34 = DAT_02210c34 + 0x01;
    }
    else {
      DAT_02210c38 = DAT_02210c38 + -1;
    }
  }
  else if (((DAT_02210c34 == 0x02) && (iVar2 = FUN_02038c28(), iVar2 != 1)) &&
          (iVar2 = FUN_02038c3c(), iVar2 != 1)) {
    return 8;
  }
  return 9;
}
