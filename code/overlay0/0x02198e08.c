#pragma pseudocode raw

int FUN_02198e08(byte *param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = 0;
  uVar2 = 0;
  do {
    uVar2 = uVar2 + 1;
    iVar1 = iVar1 + (uint)*param_1;
    param_1 = param_1 + 1;
  } while (uVar2 < 0x664);
  return iVar1;
}
