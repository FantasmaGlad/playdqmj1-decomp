#pragma pseudocode raw

void FUN_021d6524(int param_1)

{
  uint uVar1;
  
  uVar1 = FUN_0204d5bc();
  if ((int)uVar1 < 0) {
    return;
  }
  if ((*(uint *)(param_1 + ((int)uVar1 >> 5) * 4 + 0x14) & 1 << (uVar1 & 0x1f))
      == 0) {
    *(undefined1 *)(param_1 + 0x10) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 0x10) = 1;
  }
  *(uint *)(param_1 + 0xc) = uVar1;
  return;
}
