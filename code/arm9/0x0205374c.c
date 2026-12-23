#pragma pseudocode raw

ushort FUN_0205374c(int param_1,int param_2)

{
  return *(ushort *)
          (param_1 + 2 +
          (*(ushort *)(param_1 + 2 + param_2 * 2) - 2 & 0xfffffffe)) & 0xff;
}
