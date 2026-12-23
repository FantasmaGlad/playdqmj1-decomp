#pragma pseudocode raw

undefined4 FUN_021bc654(void)

{
  undefined4 uVar1;
  
  switch(DAT_02208cf9) {
  case 0:
    uVar1 = FUN_021bc130();
    break;
  case 1:
    uVar1 = FUN_021bc358();
    break;
  case 2:
    uVar1 = FUN_021bc46c();
    break;
  case 3:
    uVar1 = FUN_021bc4d8();
    break;
  case 4:
    uVar1 = FUN_021bc590();
    break;
  default:
    uVar1 = 0;
  }
  if (DAT_02208cf9 < 2) {
    FUN_021bbf20(1);
  }
  else if (DAT_02208cf9 != 2) {
    FUN_021bbf20(0);
  }
  return uVar1;
}
