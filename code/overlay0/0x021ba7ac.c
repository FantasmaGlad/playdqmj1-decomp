#pragma pseudocode raw

int FUN_021ba7ac(short *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar1 = FUN_021ac96c((int)*param_1);
  if (((0 < iVar1) && (iVar2 = FUN_02037734(iVar1,&DAT_02208628,8), iVar2 != 0))
     && (iVar2 = FUN_02039374(param_1 + 8,iVar2,0,0), iVar2 != 0)) {
    *(char *)(param_1 + 2) = (char)iVar1;
    iVar3 = 1;
  }
  if (iVar3 == 0) {
    *(undefined1 *)(param_1 + 2) = 0;
  }
  return iVar3;
}
