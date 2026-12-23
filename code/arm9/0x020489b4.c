#pragma pseudocode raw

undefined4 FUN_020489b4(uint param_1)

{
  undefined4 local_8;
  
  if (param_1 < 0x100) {
    local_8 = *(undefined4 *)(param_1 * 0x28 + DAT_0216b7c0 + 0x1c);
  }
  else {
    local_8 = 0;
  }
  return local_8;
}
