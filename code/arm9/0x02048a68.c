#pragma pseudocode raw

int FUN_02048a68(uint param_1)

{
  short local_8;
  
  if (param_1 < 0x100) {
    local_8 = *(short *)(param_1 * 0x28 + DAT_0216b7c0 + 0x24);
  }
  else {
    local_8 = 0;
  }
  return (int)local_8;
}
