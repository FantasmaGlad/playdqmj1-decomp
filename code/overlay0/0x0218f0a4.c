#pragma pseudocode raw

undefined4 FUN_0218f0a4(void)

{
  int iVar1;
  undefined4 in_r3;
  
  if (DAT_021e306e == 0x00) {
    FUN_0204e804();
    FUN_02054dc0(0x39);
    DAT_021e306e = 10;
    return 8;
  }
  if (DAT_021e306e != 0x0a) {
    if (DAT_021e306e == 0x14) {
      iVar1 = FUN_0204e9d8();
      if (iVar1 == 0) {
        return 8;
      }
      FUN_0204e954();
      FUN_02054dc0(0x39);
      DAT_021e306e = 100;
      return 8;
    }
    DAT_021e306e = 0;
    switch(DAT_021e306c) {
    case 0:
      break;
    case 1:
      break;
    case 2:
      break;
    case 3:
      break;
    case 4:
      break;
    case 5:
      DAT_021ddafc = 0xff;
      return 2;
    case 6:
      DAT_021e306e = 0;
      return 6;
    case 7:
      DAT_021e306e = 0;
      return 6;
    case 8:
      DAT_021e306e = 0;
      return 6;
    case 9:
      return 6;
    default:
      goto switchD_0218f290_default;
    }
    return 5;
  }
  switch(DAT_021e306c) {
  case 0:
    FUN_02052b94(0x13,0x89,0x80,in_r3,in_r3);
    break;
  case 1:
    FUN_0206774c(0,2,&DAT_02099e04,0);
    FUN_02052b94(0x13,0x89,0x82);
    break;
  case 2:
    FUN_02052b94(0x13,0x89,0x88,in_r3,in_r3);
    break;
  case 3:
    FUN_02052b94(0x13,0x89,0xa7,in_r3,in_r3);
    break;
  case 4:
    goto LAB_0218f200;
  case 5:
    iVar1 = FUN_0203b95c((int)DAT_021ddafc);
    FUN_0206774c(0,0,iVar1,*(undefined2 *)(iVar1 + 0xc));
    FUN_02052b24(0x13,0x8e,0x52,0);
    break;
  case 6:
    iVar1 = FUN_0203b95c((int)DAT_021ddafc);
    FUN_0206774c(0,0,iVar1,*(undefined2 *)(iVar1 + 0xc));
    FUN_02052b94(0x13,0x89,0x83);
    break;
  case 7:
    FUN_02052b94(0x13,0x89,0x85,in_r3,in_r3);
    break;
  case 8:
    iVar1 = FUN_0203b95c((int)DAT_021ddafc);
    FUN_0206774c(0,0,iVar1,*(undefined2 *)(iVar1 + 0xc));
    FUN_02052b94(0x13,0x89,0xbc);
    break;
  case 9:
LAB_0218f200:
    FUN_02052b94(0x13,0x89,0x86,in_r3,in_r3);
  }
  DAT_021e306e = 0x14;
switchD_0218f290_default:
  return 8;
}
