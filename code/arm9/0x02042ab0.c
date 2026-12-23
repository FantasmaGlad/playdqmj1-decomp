#pragma pseudocode raw

undefined4 FUN_02042ab0(void)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if ((DAT_02166656 < DAT_02166654) && (iVar1 = FUN_02031310(), iVar1 != 0)) {
    uVar2 = 1;
    DAT_02166656 = DAT_02166656 + 1;
  }
  return uVar2;
}
