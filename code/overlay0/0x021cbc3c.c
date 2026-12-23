#pragma pseudocode raw

undefined4 FUN_021cbc3c(void)

{
  int iVar1;
  
  iVar1 = FUN_021b90c0();
  if (iVar1 < 9) {
    if (iVar1 == 8) {
      return 1;
    }
switchD_021cbc5c_default:
    return 0;
  }
  switch(iVar1) {
  case 0x21:
    break;
  case 0x22:
    break;
  case 0x23:
    break;
  case 0x24:
    break;
  case 0x25:
    break;
  default:
    goto switchD_021cbc5c_default;
  }
  return 1;
}
