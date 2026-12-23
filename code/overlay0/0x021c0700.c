#pragma pseudocode raw

bool FUN_021c0700(undefined4 param_1)

{
  int *piVar1;
  bool bVar2;
  
  bVar2 = false;
  if (DAT_0220a804 != (int *)0x0) {
    FUN_021c0768();
  }
  piVar1 = (int *)FUN_0203ab78(param_1,1);
  if ((piVar1 != (int *)0x0) &&
     (bVar2 = *piVar1 == 0x363144, DAT_0220a804 = piVar1, !bVar2)) {
    FUN_0203ace8(piVar1,1);
  }
  return bVar2;
}
