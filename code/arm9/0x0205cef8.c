#pragma pseudocode raw

void FUN_0205cef8(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  FUN_0205ce68();
  iVar2 = 0;
  while (iVar2 < (int)(param_3 >> 1 & 0xffffU)) {
    iVar1 = iVar2 * 2;
    iVar2 = iVar2 + 1;
    (&DAT_0217db00)[iVar2] = *(undefined2 *)(param_2 + iVar1);
  }
  iVar2 = FUN_0205ce30();
  if (iVar2 == 0) {
    DAT_0217daf4 = DAT_0217daf4 + 1;
    return;
  }
  return;
}
