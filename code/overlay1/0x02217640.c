#pragma pseudocode raw

bool FUN_02217640(void)

{
  int iVar1;
  
  iVar1 = FUN_02215c50();
  if (*(short *)(iVar1 + 2) == 0) {
    iVar1 = FUN_02215c60(0);
    return iVar1 == 1;
  }
  return true;
}
