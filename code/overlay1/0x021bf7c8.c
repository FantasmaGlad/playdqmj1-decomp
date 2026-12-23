#pragma pseudocode raw

void FUN_021bf7c8(uint param_1)

{
  int iVar1;
  
  FUN_021a69b4();
  FUN_021a69e0(param_1);
  FUN_021a6a0c(param_1);
  FUN_021a6a38(param_1);
  FUN_021a7f0c(param_1);
  iVar1 = (int)param_1 >> 2;
  if (((&DAT_0221e441)[iVar1] & 0x40) == 0) {
    return;
  }
  if (param_1 == (byte)(&DAT_0221e446)[iVar1 * 2]) {
    (&DAT_0221e441)[iVar1] = (&DAT_0221e441)[iVar1] & 0xbf;
    (&DAT_0221e443)[iVar1] = (&DAT_0221e443)[iVar1] & 0xbf;
    (&DAT_0221e446)[iVar1 * 2] = 0xff;
    return;
  }
  return;
}
