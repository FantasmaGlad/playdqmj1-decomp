#pragma pseudocode raw

int FUN_021ba878(short *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar1 = FUN_021aca14((int)*param_1);
  if (((0 < iVar1) && (iVar2 = FUN_0203791c(iVar1,&DAT_022085a8,8), iVar2 != 0))
     && (iVar2 = FUN_02039418(param_1 + 8,iVar2,0), iVar2 != 0)) {
    *(char *)(param_1 + 3) = (char)iVar1;
    iVar3 = 1;
  }
  if (iVar3 == 0) {
    *(undefined1 *)(param_1 + 3) = 0;
  }
  return iVar3;
}
