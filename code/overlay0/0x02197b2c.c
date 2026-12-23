#pragma pseudocode raw

void FUN_02197b2c(void)

{
  int iVar1;
  undefined4 in_r3;
  
  iVar1 = FUN_020562e4();
  if (iVar1 == 6) {
    return;
  }
  switch(DAT_021e37d0) {
  case 0:
    FUN_02055198(0,0,0);
    return;
  case 1:
    FUN_02055198((int)*(short *)(&DAT_0208f85c + DAT_021e396c * 0x65),0,0,
                 (int)DAT_021e396c,in_r3);
    return;
  case 2:
    FUN_02055198((int)*(short *)(&DAT_0208f85c + DAT_021e396c * 0x65),
                 (int)*(short *)(&DAT_0208f85c + DAT_021e396d * 0x65),0,
                 &DAT_0208f85c,in_r3);
    return;
  case 3:
    FUN_02055198((int)*(short *)(&DAT_0208f85c + DAT_021e396c * 0x65),
                 (int)*(short *)(&DAT_0208f85c + DAT_021e396d * 0x65),
                 (int)*(short *)(&DAT_0208f85c + DAT_021e396e * 0x65),
                 DAT_021e396d * 0x194,in_r3);
    return;
  default:
    return;
  }
}
