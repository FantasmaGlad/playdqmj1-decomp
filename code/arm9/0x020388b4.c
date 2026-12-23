#pragma pseudocode raw

int FUN_020388b4(char *param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  
  while( true ) {
    iVar1 = (int)*param_1;
    iVar2 = (int)*param_2;
    if ((iVar1 - 0x41U & 0xff) < 0x1a) {
      iVar1 = (iVar1 + 0x20) * 0x1000000 >> 0x18;
    }
    if ((iVar2 - 0x41U & 0xff) < 0x1a) {
      iVar2 = (iVar2 + 0x20) * 0x1000000 >> 0x18;
    }
    if ((iVar1 - iVar2 != 0) || (iVar1 == 0)) break;
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
  }
  return iVar1 - iVar2;
}
