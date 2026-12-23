#pragma pseudocode raw

bool FUN_02043f1c(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xec);
  if (iVar1 << 0x17 < 0) {
    return true;
  }
  if ((*(byte *)(param_1 + 0x2f) & 0xf) >> 3 != 0) {
    return true;
  }
  if ((*(byte *)(param_1 + 0x2f) & 7) >> 2 != 0) {
    return true;
  }
  if (iVar1 << 0x1d < 0) {
    return true;
  }
  if (iVar1 << 0x1c < 0) {
    return true;
  }
  if (iVar1 << 0x1b < 0) {
    return true;
  }
  if (iVar1 << 0x1a < 0) {
    return true;
  }
  if (iVar1 << 0x19 < 0) {
    return true;
  }
  return iVar1 << 0x18 < 0;
}
