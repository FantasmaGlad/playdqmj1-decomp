#pragma pseudocode raw

bool FUN_021b8914(void)

{
  int iVar1;
  bool bVar2;
  
  if (DAT_022017aa == 0x00) {
    FUN_021bb450(1,0,1);
    iVar1 = FUN_021af944(0xffffffff);
    FUN_021bcc90(*(undefined4 *)(iVar1 + 0x10));
    DAT_022017aa = 0x0a;
  }
  if (DAT_022017aa == 0x0a) {
    iVar1 = FUN_021af390(0x87);
    if (iVar1 == 0) {
      DAT_022017aa = 0x3c;
    }
    else {
      DAT_022017aa = 0x14;
    }
  }
  if ((DAT_022017aa == 0x14) && (iVar1 = FUN_021af7c0(), iVar1 != 0)) {
    iVar1 = FUN_021ca6a8();
    if (iVar1 == 0) {
      DAT_022017aa = 0x3c;
    }
    else {
      DAT_022017aa = 0x32;
    }
  }
  if (DAT_022017aa == 0x32) {
    FUN_02038a48(1,2,0x20);
    FUN_0204835c();
    DAT_022017aa = 0x33;
  }
  if ((DAT_022017aa == 0x33) && (iVar1 = FUN_02038c28(), iVar1 != 1)) {
    DAT_022017aa = 0x37;
  }
  if (DAT_022017aa == 0x37) {
    iVar1 = FUN_021af390(0x81);
    if (iVar1 == 0) {
      DAT_0220177b = 0x11;
    }
    else {
      DAT_0220177b = 0x20;
    }
    DAT_02201ae6 = 2;
    DAT_022017aa = 0x64;
  }
  if (DAT_022017aa == 0x3c) {
    DAT_0220177b = 8;
    DAT_022017aa = 0x64;
  }
  bVar2 = DAT_022017aa == 0x64;
  if (bVar2) {
    DAT_022017aa = 0x00;
  }
  FUN_021b90a4();
  FUN_021b9048();
  return bVar2;
}
