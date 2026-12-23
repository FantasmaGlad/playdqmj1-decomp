#pragma pseudocode raw

void FUN_02215d6c(void)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    FUN_02216d68((DAT_022208f9 + iVar1) * 0x10000 >> 0x10);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 6);
  return;
}
