#pragma pseudocode raw

bool FUN_0203ac40(undefined4 param_1,int param_2,int *param_3,undefined4 param_4
                 )

{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  bVar3 = false;
  iVar1 = FUN_02041d74();
  if (iVar1 != 0) {
    if (param_2 == -1) {
      param_2 = FUN_0204166c();
    }
    iVar2 = FUN_020416bc(param_2,iVar1 + 3U & 0xfffffffc,4);
    if (iVar2 != 0) {
      iVar1 = FUN_02041de8(0,param_1,iVar2,iVar1,param_4);
      if (0 < iVar1) {
        *param_3 = iVar2;
      }
      bVar3 = 0 < iVar1;
      if (iVar1 < 1) {
        FUN_020417a0(param_2,iVar2);
      }
    }
  }
  return bVar3;
}
