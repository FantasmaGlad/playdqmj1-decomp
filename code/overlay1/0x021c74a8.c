#pragma pseudocode raw

int FUN_021c74a8(int param_1)

{
  int iVar1;
  
  param_1 = param_1 * 0x26c;
  if ((&DAT_0221bcd8)[param_1] != 0x00) {
    return -0x1000;
  }
  iVar1 = *(int *)((uint)*(ushort *)(&DAT_0221bcda + param_1) * 0xc +
                   DAT_0221bcd4 + 4);
  if (iVar1 == -0x1000) {
    return (uint)*(ushort *)
                  (*(int *)(*(int *)(&DAT_0221bd54 + param_1) + 8) + 4) * 0x1000
           + -1;
  }
  return iVar1;
}
