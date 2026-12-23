#pragma pseudocode raw

bool FUN_0205167c(void)

{
  int iVar1;
  
  iVar1 = FUN_0204b800();
  if (iVar1 == 1) {
    return true;
  }
  iVar1 = FUN_0204b7f4(iVar1);
  return *(short *)(iVar1 + 2) != 0;
}
