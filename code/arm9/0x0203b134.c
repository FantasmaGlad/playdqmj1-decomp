#pragma pseudocode raw

uint FUN_0203b134(uint param_1)

{
  int iVar1;
  
  iVar1 = (int)param_1 >> 0x1f;
  return (int)(uint)(byte)(&DAT_02099fd4)[param_1 >> 1 & 0xffff] >>
         (((param_1 * -0x80000000 + iVar1 >> 0x1f | iVar1 << 1) - iVar1 & 0x3f)
         << 2) & 0xf;
}
