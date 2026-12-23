#pragma pseudocode raw

bool FUN_0203afa0(uint param_1)

{
  int iVar1;
  
  iVar1 = (int)param_1 >> 0x1f;
  return ((uint)(byte)(&DAT_02099f62)[param_1 >> 3 & 0xffff] &
         1 << ((param_1 * 0x20000000 + iVar1 >> 0x1d | iVar1 << 3) - iVar1 &
              0xff) & 0xffffU) != 0;
}
