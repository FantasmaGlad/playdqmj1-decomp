#pragma pseudocode raw

undefined4 FUN_022043b0(int param_1)

{
  byte bVar1;
  int iVar2;
  undefined1 *puVar3;
  
  puVar3 = &DAT_0221d438 + param_1 * 0x1f8;
  iVar2 = 0;
  while (bVar1 = puVar3[0x1ae], 0xa4 < bVar1) {
    if (bVar1 < 0xb8) {
      if (bVar1 == 0xb7) {
        return 1;
      }
    }
    else if (bVar1 == 0xbc) {
      return 1;
    }
switchD_022043d8_default:
    iVar2 = iVar2 + 1;
    puVar3 = puVar3 + 1;
    if (0x20 < iVar2) {
      return 0;
    }
  }
  if (0xa3 < bVar1) {
    return 1;
  }
  switch(bVar1) {
  case 0x20:
    break;
  case 0x21:
    break;
  case 0x22:
    break;
  case 0x23:
    break;
  case 0x24:
    break;
  default:
    goto switchD_022043d8_default;
  }
  return 1;
}
