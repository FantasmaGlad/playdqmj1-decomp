#pragma pseudocode raw

bool FUN_021a85e4(int param_1)

{
  uint uVar1;
  
  uVar1 = (uint)(ushort)(&DAT_0221e51c)[param_1];
  if (0x26ac < uVar1) {
    uVar1 = ((uVar1 + 99) / 100) * 100;
  }
  return 9999 < uVar1;
}
