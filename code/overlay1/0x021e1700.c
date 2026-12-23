#pragma pseudocode raw

void FUN_021e1700(int param_1)

{
  int iVar1;
  
  iVar1 = param_1 * 0x1f8;
  switch((byte)(&DAT_0221d5dc)[iVar1] >> 3) {
  case 0:
    param_1 = FUN_021e17a0();
    break;
  case 1:
    param_1 = FUN_021e17fc();
    break;
  case 2:
    param_1 = FUN_021e1858();
    break;
  case 3:
    param_1 = FUN_021e18b4();
    break;
  case 4:
    param_1 = FUN_021e1910();
    break;
  case 5:
    param_1 = FUN_021e1944();
    break;
  case 6:
    param_1 = FUN_021e198c();
  }
  (&DAT_0221d5d7)[iVar1] = (&DAT_0221d5e6)[param_1 + iVar1];
  return;
}
