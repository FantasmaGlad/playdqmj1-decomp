#pragma pseudocode raw

undefined4 FUN_021aa604(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  
  uVar2 = 1;
  cVar1 = *(char *)(param_1 + 0x234);
  if (*(char *)(param_1 + 0x182) == 0x00) {
    if (cVar1 == 0x04) {
      FUN_021aa5ac();
    }
    else if (cVar1 == 0x07) {
      FUN_021a8e80();
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    switch(cVar1) {
    case 0x00:
      FUN_021a8470();
      break;
    case 0x01:
      FUN_021a8db4();
      break;
    case 0x02:
      FUN_021a9268();
      break;
    case 0x03:
      FUN_021a9620();
      break;
    case 0x04:
      FUN_021aa170();
      break;
    case 0x05:
      FUN_021aa204();
      break;
    case 0x06:
      FUN_021aa42c();
      break;
    default:
      uVar2 = 0;
    }
  }
  return uVar2;
}
