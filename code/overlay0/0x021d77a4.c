#pragma pseudocode raw

undefined4 FUN_021d77a4(void)

{
  int iVar1;
  undefined4 in_r3;
  
  switch(DAT_022114e4) {
  case 0:
    FUN_02038cd8(2);
    DAT_022114e4 = 1;
    break;
  case 1:
    FUN_021d75c0();
    break;
  case 2:
    FUN_021d76d4();
    break;
  case 3:
    DAT_022114e2 = DAT_022114e2 + 1;
    if (1 < DAT_022114e2) {
      FUN_02038cd8(0);
      FUN_02003e78(&DAT_04001050,4,0);
      DAT_022114e4 = 4;
    }
    break;
  case 4:
    DAT_022114e5 = DAT_022114e5 + 1 & 0x3f;
    FUN_02003e78(&DAT_04001050,4,
                 -(int)(char)(&DAT_021db340)[(int)(char)DAT_022114e5 >> 2]);
    iVar1 = FUN_0204b7f4();
    if ((*(short *)(iVar1 + 2) == 0) && (iVar1 = FUN_0204b800(), iVar1 != 1)) {
      DAT_022114e2 = DAT_022114e2 + 1;
      if (0x1913 < DAT_022114e2) {
        DAT_022114e4 = 5;
      }
    }
    else {
      FUN_02054dc0(0x39);
      DAT_022114e4 = 8;
      FUN_02047e18(0x14);
      FUN_02048320();
    }
    break;
  case 5:
    FUN_02038a48(1,3,0x1e,in_r3,in_r3);
    FUN_02038a9c(1,3,0x1e);
    FUN_02054d84(0x1e);
    DAT_022114e4 = 6;
    break;
  case 6:
    iVar1 = FUN_02038c28();
    if (iVar1 != 1) {
      DAT_022114e4 = 7;
    }
    break;
  case 7:
    FUN_02008b00(0);
  }
  return 0;
}
