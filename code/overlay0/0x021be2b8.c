#pragma pseudocode raw

undefined4
FUN_021be2b8(uint param_1,undefined4 param_2,undefined4 param_3,
            undefined4 param_4)

{
  int iVar1;
  undefined1 auStack_18 [12];
  undefined4 uStack_c;
  
  uStack_c = param_4;
  iVar1 = FUN_021be1e4(auStack_18,param_2,0);
  if (param_1 < 0x7fU - iVar1) {
    iVar1 = FUN_02046fb8(0x7fU - iVar1);
    FUN_02046ff0(iVar1 + 0x6a + param_1,auStack_18);
    return 1;
  }
  return 0;
}
