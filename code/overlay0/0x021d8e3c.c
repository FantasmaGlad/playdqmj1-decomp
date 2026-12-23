#pragma pseudocode raw

undefined4 FUN_021d8e3c(void)

{
  int iVar1;
  
  do {
    switch(DAT_02211693) {
    case 0:
      iVar1 = FUN_021d8144();
      break;
    case 1:
      iVar1 = FUN_021d8254();
      break;
    case 2:
      iVar1 = FUN_021d82c4();
      break;
    case 3:
      iVar1 = FUN_021d831c();
      break;
    case 4:
      iVar1 = FUN_021d84c4(0);
      break;
    case 5:
      iVar1 = FUN_021d84c4(1);
      break;
    case 6:
      iVar1 = FUN_021d8574();
      break;
    case 7:
      iVar1 = FUN_021d8604();
      break;
    case 8:
      iVar1 = FUN_021d8654();
      break;
    case 9:
      iVar1 = FUN_021d86f0(0);
      break;
    case 10:
      iVar1 = FUN_021d86f0(1);
      break;
    case 0xb:
      iVar1 = FUN_021d87bc();
      break;
    case 0xc:
      iVar1 = FUN_021d8898();
      break;
    case 0xd:
    default:
switchD_021d8e68_default:
      iVar1 = 0;
      break;
    case 0xe:
      iVar1 = FUN_021d8a04(0);
      break;
    case 0xf:
      iVar1 = FUN_021d8a04(1);
      break;
    case 0x10:
      iVar1 = FUN_021d8ab4();
      break;
    case 0x11:
      iVar1 = FUN_021d8b44();
      break;
    case 0x12:
      iVar1 = FUN_021d8b94();
      break;
    case 0x13:
      iVar1 = FUN_021d8c24(0);
      break;
    case 0x14:
      iVar1 = FUN_021d8c24(1);
      break;
    case 0x15:
      iVar1 = FUN_021d8cf0();
      break;
    case 0x16:
      iVar1 = FUN_021d8dcc();
      break;
    case 0x17:
      goto switchD_021d8e68_default;
    case 0x18:
      iVar1 = FUN_021d8e14();
    }
    if (iVar1 == 0) {
      return 0;
    }
  } while( true );
}
