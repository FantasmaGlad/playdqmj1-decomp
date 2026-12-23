#pragma pseudocode raw

int FUN_02038024(undefined4 param_1,undefined4 param_2,undefined4 param_3,
                undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = FUN_02037f08();
  iVar4 = -1;
  if (-1 < iVar2) {
    iVar1 = iVar2 * 0x114;
    iVar3 = FUN_02037f3c(param_1);
    if (-1 < iVar3) {
      FUN_02037f74(&DAT_02089a44 + iVar1,iVar3);
      *(undefined4 *)(&DAT_02089ac4 + iVar1) = param_2;
      *(undefined4 *)(&DAT_02089ac8 + iVar1) = param_3;
      *(undefined4 *)(&DAT_02089acc + iVar1) = param_4;
      (&DAT_02089a46)[iVar1] = 0;
      (&DAT_02089a44)[iVar1] = 1;
      *(undefined4 *)(&DAT_02089a4c + iVar1) = param_1;
      (&DAT_02089a45)[iVar1] = (char)iVar3;
      (&DAT_02089a48)[iVar1] = 0;
      iVar4 = iVar2;
    }
  }
  return iVar4;
}
