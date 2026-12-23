#pragma pseudocode raw

undefined4 FUN_0203698c(uint param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  uVar3 = 0;
  if (param_1 < 0x585) {
    uVar4 = FUN_02036794();
    iVar2 = (int)((ulonglong)uVar4 >> 0x20);
    piVar1 = (int *)uVar4;
    if (piVar1 != (int *)0x0) {
      iVar2 = *piVar1;
    }
    if ((piVar1 != (int *)0x0 && iVar2 != 0) &&
       (iVar2 = FUN_020393b0(), iVar2 != 0)) {
      FUN_02036828(param_1);
      uVar3 = 1;
    }
  }
  return uVar3;
}
