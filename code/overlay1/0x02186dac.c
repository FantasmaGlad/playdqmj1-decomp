#pragma pseudocode raw

undefined4 FUN_02186dac(void)

{
  uint uVar1;
  
  uVar1 = FUN_02035830();
  switch(uVar1 & 7) {
  case 0:
    return 0;
  case 1:
    return 0;
  case 2:
    break;
  case 3:
    break;
  case 4:
    break;
  case 5:
    break;
  case 6:
    return 1;
  case 7:
    return 1;
  }
  return 0;
}
