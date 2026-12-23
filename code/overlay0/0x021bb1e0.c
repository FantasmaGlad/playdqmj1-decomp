#pragma pseudocode raw

bool FUN_021bb1e0(short param_1,short param_2,undefined1 param_3)

{
  int iVar1;
  
  iVar1 = FUN_021baf40((int)param_1,(int)param_2);
  if (iVar1 != 0) {
    *(undefined1 *)(iVar1 + 8) = param_3;
  }
  return iVar1 != 0;
}
