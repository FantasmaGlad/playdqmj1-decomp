#pragma pseudocode raw

undefined4 FUN_0203825c(uint param_1,undefined1 param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((param_1 < 0x10) && ((&DAT_02089a44)[param_1 * 0x114] == 0x01)) {
    (&DAT_02089a48)[param_1 * 0x114] = param_2;
    uVar1 = 1;
  }
  return uVar1;
}
