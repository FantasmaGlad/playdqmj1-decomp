#pragma pseudocode raw

int FUN_020374d8(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = FUN_02037b2c();
  iVar1 = FUN_020366a4((int)*(short *)(iVar1 + 2));
  if (iVar1 != 0) {
    do {
      iVar1 = FUN_02037b2c(param_1);
      if (*(short *)(iVar1 + iVar2 * 2 + 4) < 1) break;
      FUN_02036884();
      iVar2 = iVar2 + 1;
    } while (iVar2 < 0xb);
    iVar2 = 1;
  }
  return iVar2;
}
