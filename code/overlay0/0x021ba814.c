#pragma pseudocode raw

int FUN_021ba814(short *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar1 = FUN_021ac9cc((int)*param_1);
  if (((0 < iVar1) && (iVar2 = FUN_02037828(iVar1,&DAT_022085e8,8), iVar2 != 0))
     && (iVar2 = FUN_0203945c(param_1 + 8,iVar2,0), iVar2 != 0)) {
    *(char *)((int)param_1 + 5) = (char)iVar1;
    iVar3 = 1;
  }
  if (iVar3 == 0) {
    *(undefined1 *)((int)param_1 + 5) = 0;
  }
  return iVar3;
}
