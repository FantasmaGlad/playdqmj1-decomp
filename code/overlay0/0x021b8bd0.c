#pragma pseudocode raw

int FUN_021b8bd0(void)

{
  int iVar1;
  
  iVar1 = (int)DAT_02201ae3 - (int)DAT_02201ae2;
  if (iVar1 != 0) {
    if (iVar1 < 1) {
      DAT_02201ae2 = DAT_02201ae2 + -1;
    }
    else {
      DAT_02201ae2 = DAT_02201ae2 + 0x01;
    }
    FUN_02038a48(0,2,1);
    FUN_02038ac4((int)DAT_02201ae2);
  }
  return iVar1;
}
