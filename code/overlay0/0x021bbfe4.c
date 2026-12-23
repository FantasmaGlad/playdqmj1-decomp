#pragma pseudocode raw

undefined4 FUN_021bbfe4(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_r3;
  
  uVar2 = 0;
  switch(DAT_02208c40) {
  case 0:
  default:
switchD_021bbff8_default:
    iVar1 = -1;
    break;
  case 1:
    iVar1 = 1;
    break;
  case 2:
    iVar1 = 3;
    break;
  case 3:
    goto switchD_021bbff8_default;
  case 4:
    iVar1 = 2;
    break;
  case 5:
    iVar1 = 0xb;
    break;
  case 6:
    iVar1 = 0xe;
  }
  if (-1 < iVar1) {
    uVar2 = FUN_021bb450(iVar1,0,1,in_r3,in_r3);
  }
  return uVar2;
}
