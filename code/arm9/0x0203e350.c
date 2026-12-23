#pragma pseudocode raw

undefined4 FUN_0203e350(void)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  FUN_0203dde4(0);
  if (DAT_0208d4e3 == 0x04) {
    return 1;
  }
  if (DAT_0208d4e3 == 0x05) {
    return 1;
  }
  if (DAT_0208d4ec == 1) {
    if (DAT_0208d4e8 == 0) {
      if ((int)(_DAT_027fffa8 & 0x8000) >> 0xf == 1) {
        FUN_0200fa18(&DAT_0209a34c,&DAT_0209a350);
        FUN_0200f91c(2,0);
        DAT_0208d4e8 = 1;
      }
    }
    else if ((int)(_DAT_027fffa8 & 0x8000) >> 0xf == 0) {
      if (DAT_0209a34c == 1) {
        FUN_0200f91c(0,1);
      }
      if (DAT_0209a350 == 1) {
        FUN_0200f91c(1,1);
      }
      DAT_0208d4e8 = 0;
    }
    return 1;
  }
  if (DAT_0208d4e8 == 1) {
    if (DAT_0209a34c == 1) {
      FUN_0200f91c(0,1);
    }
    if (DAT_0209a350 == 1) {
      FUN_0200f91c(1,1);
    }
    _DAT_04000304 = _DAT_04000304 & 0xfdf1 | 0x20e;
    DAT_0208d4e8 = 0;
  }
  if (DAT_0208d4e8 == 1) {
    return 1;
  }
  if (((DAT_0208d4e3 < 0x06) && (DAT_0208d4ec == 0)) &&
     ((int)(_DAT_027fffa8 & 0x8000) >> 0xf == 1)) {
    iVar1 = FUN_0205b658(0);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = FUN_0205d4dc(iVar1);
    if (iVar1 == 1) {
      FUN_0205d2fc();
      FUN_0205d448(4);
      FUN_0205d6f8();
      FUN_0203dde4(1);
    }
    FUN_0200faa0(0xc,0,0);
    iVar1 = FUN_02011de4();
    if (iVar1 != 0) {
      FUN_0200f9f0();
    }
    uVar2 = 1;
  }
  return uVar2;
}
