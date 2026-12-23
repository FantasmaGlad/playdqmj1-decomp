#pragma pseudocode raw

undefined * FUN_021acd54(uint param_1,int param_2)

{
  undefined *puVar1;
  
  puVar1 = (undefined *)0x0;
  if (param_1 < 3) {
    puVar1 = &s_021e0abe + param_1 * 0x10;
    if (param_2 != 0) {
      FUN_0201d200(param_2,puVar1);
    }
  }
  return puVar1;
}
