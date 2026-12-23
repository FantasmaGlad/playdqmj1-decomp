#pragma pseudocode raw

uint FUN_021e1944(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_02035830();
  return (uint)(ushort)(&DAT_0221d5e0)[param_1 * 0xfc] % 3 + iVar1 & 1;
}
