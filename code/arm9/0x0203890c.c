#pragma pseudocode raw

int FUN_0203890c(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != 0) {
    iVar3 = *(int *)(param_1 + 4);
    param_1 = param_1 + 8;
    iVar2 = 0;
    if (0 < iVar3) {
      do {
        iVar1 = FUN_020388b4(param_1,param_2);
        if (iVar1 == 0) {
          return iVar2;
        }
        iVar2 = iVar2 + 1;
        param_1 = param_1 + 0x28;
      } while (iVar2 < iVar3);
    }
  }
  return -1;
}
