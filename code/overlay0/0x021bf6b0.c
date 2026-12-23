#pragma pseudocode raw

int FUN_021bf6b0(uint param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if ((param_1 < 8) &&
     (iVar1 = param_1 * 0x238 + DAT_0220a754, *(char *)(iVar1 + 0x234) != 0x00))
  {
    iVar2 = iVar1;
  }
  return iVar2;
}
