#pragma pseudocode raw

undefined4 FUN_02047fd8(void)

{
  int iVar1;
  
  FUN_0204a728(1);
  FUN_02038c0c();
  FUN_0204b720();
  if (((DAT_0216b794 < 5) &&
      (*(code **)(&DAT_02077828 + (short)(ushort)DAT_0216b768 * 0xc) !=
       (code *)0x0)) &&
     (iVar1 = (**(code **)(&DAT_02077828 + (short)(ushort)DAT_0216b768 * 0xc))()
     , iVar1 != 0)) {
    return DAT_0216b798;
  }
  if ((DAT_0216b768 != 0x18) &&
     (FUN_020558bc(), (int)(_DAT_027fffa8 & 0x8000) >> 0xf == 0)) {
    FUN_0204e158();
    FUN_0204ee1c();
    FUN_0204fea4();
  }
  FUN_0204ae64();
  switch(DAT_0216b794) {
  case 0:
    if (DAT_0216b76c == 1) {
      if (DAT_0216b790 == 1) {
        FUN_02048214();
        FUN_02047e54();
        DAT_0216b794 = 2;
      }
      else {
        if (DAT_02077820 == 0x00) {
          FUN_02038a9c(1,2,0x10);
        }
        else {
          iVar1 = FUN_02038d0c();
          if (iVar1 < -0xe) {
            FUN_02038cd8(2);
          }
          else {
            FUN_02038a9c(1,2,0x10);
          }
        }
        DAT_0216b794 = 1;
      }
    }
    break;
  case 1:
    iVar1 = FUN_02038c3c();
    if (iVar1 != 1) {
      FUN_02048214();
      if (DAT_02077820 == 0x7e) {
        DAT_0216b794 = 6;
        FUN_0200e930();
      }
      else {
        FUN_02047e54();
        DAT_0216b794 = 2;
      }
    }
    break;
  case 2:
    DAT_0216b794 = 0;
    break;
  case 3:
    iVar1 = FUN_0204e9d8();
    if (iVar1 == 1) {
      FUN_02054dc0(0x39);
      FUN_0204e954();
      DAT_0216b794 = 4;
    }
    break;
  case 4:
    iVar1 = FUN_0204eaa8();
    if (iVar1 != 0) {
      DAT_0216b794 = 0;
    }
    break;
  case 5:
    iVar1 = FUN_02038c3c();
    if (iVar1 != 1) {
      FUN_02048214();
      FUN_0203e5f8(0);
      DAT_0216b794 = 0;
      DAT_0216b76c = 0;
    }
    break;
  case 6:
  }
  return 4;
}
