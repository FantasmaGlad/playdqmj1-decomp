#pragma pseudocode raw

undefined4 FUN_021bb070(short param_1,short param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_021baf40((int)param_1,(int)param_2);
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(iVar1 + 0x120);
  }
  return uVar2;
}
