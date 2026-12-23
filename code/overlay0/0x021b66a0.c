#pragma pseudocode raw

undefined4 FUN_021b66a0(void)

{
  int iVar1;
  
  FUN_02037a10();
  FUN_021ac17c();
  FUN_021acde8();
  iVar1 = FUN_02054470();
  switch(iVar1) {
  case 0:
    DAT_02201ae5 = FUN_020544a8();
    DAT_02201ae4 = 0;
    FUN_02054480(0xffffffff);
    break;
  case 1:
    DAT_02201ae5 = FUN_020544a8();
    DAT_02201ae4 = 0;
    FUN_02054480(0xffffffff);
    break;
  case 2:
    break;
  case 3:
    break;
  case 4:
    DAT_02201ae5 = FUN_020545bc();
    DAT_02201ae4 = 0;
    FUN_020545e4();
    FUN_02054480();
    break;
  case 5:
    DAT_02201ae5 = 0x40;
    DAT_02201ae4 = 3;
    FUN_02054480(0xfffffffe);
    break;
  case 6:
    DAT_02201ae5 = 0x40;
    DAT_02201ae4 = 4;
    FUN_02054480(0xfffffffe);
  }
  if ((iVar1 == 1) && (iVar1 = FUN_0203e5d8(), iVar1 == 2)) {
    iVar1 = FUN_02054a50();
    if (iVar1 == 0) {
      DAT_0209a060 = DAT_0209a060 + 1;
      if (0x1869e < DAT_0209a060) {
        DAT_0209a060 = 99999;
      }
      iVar1 = FUN_02054a10();
      if (iVar1 == 1) {
        DAT_0209a05c = DAT_0209a05c + 1;
        if (0x1869e < DAT_0209a05c) {
          DAT_0209a05c = 99999;
        }
      }
    }
    else {
      DAT_0209a054 = DAT_0209a054 + 1;
      if (0x1869e < DAT_0209a054) {
        DAT_0209a054 = 99999;
      }
    }
  }
  DAT_0220177b = 1;
  return 0;
}
