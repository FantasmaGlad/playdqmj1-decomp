#pragma pseudocode raw

undefined4 FUN_020489f8(uint param_1)

{
  undefined4 local_8;
  
  if (param_1 < 0x100) {
    local_8 = *(undefined4 *)(param_1 * 0x28 + DAT_0216b7c0 + 0x20);
  }
  else {
    local_8 = CONCAT22(DAT_02075cbe,DAT_02075cbc);
  }
  return local_8;
}
