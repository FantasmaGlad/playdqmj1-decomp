#pragma pseudocode raw

void FUN_02051be8(int param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  int iVar1;
  short sVar2;
  
  if (DAT_0216e348 != 0x00) {
    return;
  }
  iVar1 = 0;
  if (param_1 < 1) {
    return;
  }
  sVar2 = 0x20;
  do {
    FUN_0204a984(&DAT_0216edc4,0x53,0x58,(int)sVar2,param_4);
    iVar1 = iVar1 + 1;
    sVar2 = sVar2 + 0x18;
  } while (iVar1 < param_1);
  return;
}
