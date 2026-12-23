#pragma pseudocode raw

bool FUN_0203816c(uint param_1,undefined4 param_2)

{
  int iVar1;
  bool bVar2;
  
  bVar2 = false;
  if (param_1 < 0x10) {
    iVar1 = param_1 * 0x114;
    bVar2 = (&DAT_02089a44)[iVar1] == 0x01;
    if (bVar2) {
      *(undefined4 *)(&DAT_02089ae0 + iVar1) = param_2;
      (&DAT_02089a5d)[iVar1] = 1;
    }
  }
  return bVar2;
}
