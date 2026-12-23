#pragma pseudocode raw

void FUN_021a3b48(void)

{
  undefined4 in_r3;
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (DAT_021efd20 == 0x00) {
    puVar1 = (undefined4 *)(&DAT_021efd2c + (uint)DAT_021f264c * 0x194);
    puVar2 = &DAT_0208f850 + DAT_0216b7be * 0x65;
  }
  else {
    puVar2 = (undefined4 *)(&DAT_021efd2c + (uint)DAT_021f264c * 0x194);
    puVar1 = &DAT_0208f850 + DAT_0216b7bc * 0x65;
  }
  FUN_02057e00(1,1,&DAT_0208f850,&DAT_021efd2c,in_r3);
  FUN_02054ffc(puVar1,puVar2);
  return;
}
