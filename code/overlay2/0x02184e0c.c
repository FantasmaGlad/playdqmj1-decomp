#pragma pseudocode raw

undefined4 FUN_02184e0c(void)

{
  int iVar1;
  
  if ((DAT_021fa12c == 0x00) && (iVar1 = FUN_02038c28(), iVar1 != 1)) {
    FUN_02038a48(0,2,0x10);
    FUN_0218a420();
    FUN_0218a478(DAT_021fa121);
    DAT_021fa12c = 0x01;
  }
  FUN_0203f1c0();
  return 10;
}
