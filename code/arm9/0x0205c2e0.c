#pragma pseudocode raw

void FUN_0205c2e0(int param_1,undefined4 param_2)

{
  int iVar1;
  
  FUN_0205c27c(param_2);
  iVar1 = param_1 * 3;
  FUN_02004a5c(&DAT_0217d980,(iVar1 + 0x6f) * 0x20,0x60);
  FUN_02004a5c(&DAT_0217d9e0,(iVar1 + 0x8f) * 0x20,0x60);
  FUN_02004a5c(&DAT_0217da40,(iVar1 + 0xaf) * 0x20,0x60);
  FUN_02041bdc(&DAT_0217d960,(param_1 + 8) * 0x20,0x20);
  FUN_02041c30();
  return;
}
