#pragma pseudocode raw

int FUN_021d6a20(undefined4 param_1,undefined2 param_2,short param_3,int param_4
                )

{
  int iVar1;
  bool bVar2;
  
  bVar2 = param_4 != 0;
  if (bVar2) {
    FUN_021d69d4();
    param_3 = param_3 + 1;
  }
  FUN_02052b24(param_1,4,param_2,param_3,param_4);
  iVar1 = FUN_0205243c();
  return (uint)bVar2 + iVar1;
}
