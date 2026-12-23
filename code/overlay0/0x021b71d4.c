#pragma pseudocode raw

bool FUN_021b71d4(void)

{
  int iVar1;
  bool bVar2;
  
  if (DAT_0220178b == 0x00) {
    iVar1 = FUN_02038d0c();
    if (iVar1 < -0xe) {
      FUN_02038cd8(2);
    }
    else {
      FUN_02038a9c(1,2,10);
    }
    DAT_0220178b = 0x0a;
  }
  if ((DAT_0220178b == 0x0a) && (iVar1 = FUN_02038c3c(), iVar1 != 1)) {
    DAT_0220178b = 0x32;
  }
  if (DAT_0220178b == 0x32) {
    iVar1 = FUN_021af390(0x81);
    if (iVar1 == 0) {
      DAT_0220177b = 0x11;
    }
    else {
      DAT_0220177b = 0x20;
    }
    DAT_02201ae6 = 1;
    DAT_0220178b = 0x64;
  }
  bVar2 = DAT_0220178b == 0x64;
  if (bVar2) {
    DAT_0220178b = 0x00;
  }
  return bVar2;
}
