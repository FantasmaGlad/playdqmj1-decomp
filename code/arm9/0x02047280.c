#pragma pseudocode raw

uint FUN_02047280(uint param_1)

{
  if ((param_1 - 0x25 & 0xff) < 0x1a) {
    return param_1 + 0xe6 & 0xff;
  }
  if ((param_1 - 0x56 & 0xff) < 0x17) {
    param_1 = param_1 - 0x17 & 0xff;
  }
  return param_1;
}
