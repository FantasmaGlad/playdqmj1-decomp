#pragma pseudocode raw

bool FUN_021baf84(undefined4 param_1,undefined4 param_2,undefined2 param_3,
                 undefined2 param_4)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)FUN_021baf40();
  if (puVar1 != (undefined2 *)0x0) {
    *puVar1 = param_3;
    puVar1[1] = param_4;
  }
  return puVar1 != (undefined2 *)0x0;
}
