#pragma pseudocode raw

void FUN_021881ec(undefined4 param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)0x0;
  puVar2 = (undefined4 *)0x0;
  FUN_02057e00(1,1,param_3,param_4,param_4);
  if (DAT_0216b7bc != -1) {
    puVar1 = &DAT_0208f850 + DAT_0216b7bc * 0x65;
  }
  if (DAT_0216b7be != -1) {
    puVar2 = &DAT_0208f850 + DAT_0216b7be * 0x65;
  }
  FUN_02054ffc(puVar1,puVar2);
  return;
}
