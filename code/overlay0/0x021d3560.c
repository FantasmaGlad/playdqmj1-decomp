#pragma pseudocode raw

undefined4 FUN_021d3560(void)

{
  int iVar1;
  
  do {
    switch(DAT_022102b6) {
    case 0:
      iVar1 = FUN_021d22c8();
      break;
    case 1:
      iVar1 = FUN_021d2348();
      break;
    case 2:
      iVar1 = FUN_021d23a4();
      break;
    case 3:
      iVar1 = FUN_021d242c();
      break;
    case 4:
    default:
switchD_021d3580_default:
      iVar1 = 0;
      break;
    case 5:
      iVar1 = FUN_021d2468();
      break;
    case 6:
      goto switchD_021d3580_default;
    case 7:
      iVar1 = FUN_021d24a4();
      break;
    case 8:
      iVar1 = FUN_021d24e8();
      break;
    case 9:
      iVar1 = FUN_021d25f4();
      break;
    case 10:
      iVar1 = FUN_021d293c(0);
      break;
    case 0xb:
      iVar1 = FUN_021d293c(1);
      break;
    case 0xc:
      iVar1 = FUN_021d2a08();
      break;
    case 0xd:
      iVar1 = FUN_021d2aa4();
      break;
    case 0xe:
      iVar1 = FUN_021d2b3c();
      break;
    case 0xf:
      iVar1 = FUN_021d2ba8();
      break;
    case 0x10:
      iVar1 = FUN_021d2c68();
      break;
    case 0x11:
      iVar1 = FUN_021d2d5c();
      break;
    case 0x12:
      iVar1 = FUN_021d32b8();
      break;
    case 0x13:
      iVar1 = FUN_021d34e4();
      break;
    case 0x14:
      goto switchD_021d3580_default;
    case 0x15:
      iVar1 = 0;
    }
    if (iVar1 == 0) {
      return 0;
    }
  } while( true );
}
