#pragma pseudocode raw

void FUN_0204f41c(int param_1,undefined4 param_2,int param_3,byte param_4)

{
  int iVar1;
  
  if (param_3 < 0) {
    return;
  }
  if ((param_4 & 0x10) == 0x10) {
    iVar1 = 7;
  }
  else {
    iVar1 = 0x11;
  }
  FUN_0204a8c0(&DAT_0216edc4,param_4 & 0xf);
  FUN_0204a8e8(&DAT_0216edc4,1);
  do {
    FUN_0204a984(&DAT_0216edc4,iVar1 + param_3 % 10 & 0xff,param_1,param_2);
    param_3 = param_3 / 10;
    param_1 = (param_1 + -8) * 0x10000 >> 0x10;
  } while (0 < param_3);
  return;
}
