#pragma pseudocode raw

undefined4 FUN_021aafec(void)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  
  if (DAT_0221e405 == 0x02) {
    if (DAT_0221e3f8 == DAT_0221e3fa) {
      return 1;
    }
  }
  else if (DAT_0221e405 == 0x03) {
    puVar1 = &DAT_0221e3f8;
    puVar2 = (undefined2 *)(uint)DAT_0221e3f8;
    if (puVar2 == (undefined2 *)(uint)DAT_0221e3fa) {
      puVar1 = (undefined2 *)(uint)DAT_0221e3fc;
    }
    if (puVar2 == (undefined2 *)(uint)DAT_0221e3fa && puVar2 == puVar1) {
      return 1;
    }
  }
  return 0;
}
