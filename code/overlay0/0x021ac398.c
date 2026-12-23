#pragma pseudocode raw

bool FUN_021ac398(int param_1)

{
  int iVar1;
  
  iVar1 = **(int **)(param_1 + 0x60) >> 0xc;
  if (iVar1 < 0x14) {
    *(int *)(param_1 + 0x70) =
         *(int *)(param_1 + 0x70) +
         (*(int *)(param_1 + 0x19c) - *(int *)(param_1 + 0x184)) / 0x13;
    *(int *)(param_1 + 0x78) =
         *(int *)(param_1 + 0x78) +
         (*(int *)(param_1 + 0x1a4) - *(int *)(param_1 + 0x18c)) / 0x13;
    *(int *)(param_1 + 0x74) =
         *(int *)(param_1 + 0x188) +
         (((*(int *)(param_1 + 0x1a0) - *(int *)(param_1 + 0x188)) / 0x13 +
          0x69b) * iVar1 - (iVar1 * iVar1 * 0xb2 >> 1));
  }
  return (int)((uint)*(ushort *)(*(int *)(*(int *)(param_1 + 0x60) + 8) + 4) *
               0x1000 + -1) >> 0xc <= iVar1;
}
