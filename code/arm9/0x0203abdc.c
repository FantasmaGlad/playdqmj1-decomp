#pragma pseudocode raw

int FUN_0203abdc(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = FUN_02041d74();
  if (iVar1 != 0) {
    if (param_2 == -1) {
      param_2 = FUN_0204166c();
    }
    iVar2 = FUN_020416bc(param_2,iVar1 + 3U & 0xfffffffc,0xfffffffc);
    if (iVar2 != 0) {
      FUN_02041cc8(param_1,iVar2,iVar1);
    }
  }
  return iVar2;
}
