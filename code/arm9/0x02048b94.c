#pragma pseudocode raw

undefined1 FUN_02048b94(int param_1,int param_2)

{
  undefined *puVar1;
  
  if (0xff < param_1) {
    return 0;
  }
  puVar1 = (undefined *)0x0;
  if (param_2 != 0) {
    puVar1 = &DAT_0216b7c5;
  }
  if (param_2 == 0) {
    puVar1 = &DAT_0216b7c6;
  }
  return puVar1[param_1 * 5];
}
