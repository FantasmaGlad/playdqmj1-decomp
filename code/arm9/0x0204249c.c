#pragma pseudocode raw

void FUN_0204249c(int param_1,int param_2)

{
  int iVar1;
  
  if ((param_1 != 0) && (iVar1 = 0, 0 < param_2)) {
    do {
      FUN_02032e50(*(undefined4 *)(param_1 + iVar1 * 4),DAT_0209d944);
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_2);
  }
  DAT_0209d924 = FUN_02031824(DAT_0209d944);
  return;
}
