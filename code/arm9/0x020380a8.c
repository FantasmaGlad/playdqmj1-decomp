#pragma pseudocode raw

int FUN_020380a8(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar2 = FUN_02037f08();
  iVar5 = -1;
  if (-1 < iVar2) {
    iVar1 = iVar2 * 0x114;
    iVar3 = FUN_02037f3c(param_1);
    if (-1 < iVar3) {
      FUN_02037f74(&DAT_02089a44 + iVar1,iVar3);
      (&DAT_02089a46)[iVar1] = 1;
      *(int *)(&DAT_02089b54 + iVar1) = param_2;
      (&DAT_02089a47)[iVar1] = (char)param_3;
      if (param_3 == 1) {
        uVar4 = FUN_0202ecb8(*(int *)(param_2 + 0x10) + 0x40,&s_0206ddd8);
        *(undefined4 *)(&DAT_02089a50 + iVar1) = uVar4;
      }
      else if (param_3 == 2) {
        uVar4 = FUN_0202ecb8(*(int *)(param_2 + 0x10) + 0x40,&s_0206dde8);
        *(undefined4 *)(&DAT_02089a50 + iVar1) = uVar4;
      }
      (&DAT_02089a44)[iVar1] = 1;
      *(undefined4 *)(&DAT_02089a4c + iVar1) = param_1;
      (&DAT_02089a45)[iVar1] = (char)iVar3;
      (&DAT_02089a48)[iVar1] = 0;
      iVar5 = iVar2;
    }
  }
  return iVar5;
}
