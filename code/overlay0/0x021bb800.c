#pragma pseudocode raw

undefined4 FUN_021bb800(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = DAT_02208b4c;
  iVar1 = FUN_0203ea68(DAT_02208b4c - param_2);
  if (0xb3fff < iVar1 + 0x5a000U) {
    return 0;
  }
  iVar1 = FUN_0203ea9c(&DAT_02208b30,param_1);
  iVar2 = FUN_0203ea68(iVar1 - iVar2);
  if (iVar2 + 0x5a000U < 0xb4000) {
    uVar3 = 1;
  }
  else {
    uVar3 = 2;
  }
  return uVar3;
}
