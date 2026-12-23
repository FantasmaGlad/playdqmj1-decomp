#pragma pseudocode raw

bool FUN_021a9114(int param_1)

{
  bool bVar1;
  
  *(short *)(param_1 + 0x236) = *(short *)(param_1 + 0x236) + 2;
  bVar1 = 0x1e < *(short *)(param_1 + 0x236);
  if (bVar1) {
    *(undefined2 *)(param_1 + 0x236) = 0x1f;
  }
  FUN_02037600(param_1,*(ushort *)(param_1 + 0x236) & 0xff);
  return bVar1;
}
