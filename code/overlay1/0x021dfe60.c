#pragma pseudocode raw

void FUN_021dfe60(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xb0);
  if (iVar1 == 0) {
    return;
  }
  *(uint *)(iVar1 + 4) =
       *(uint *)(iVar1 + 4) & 0xffff0000 |
       *(ushort *)(*(int *)(*(int *)(param_1 + 4) + 0x2c) + 0x15c) | 0x8000;
  return;
}
