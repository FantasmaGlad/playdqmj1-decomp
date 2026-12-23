#pragma pseudocode raw

undefined4 FUN_021bdf98(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (((&DAT_02209eb6)[param_1 * 0x20c] != 0x00) &&
     (iVar1 = FUN_02046fb8(), (*(byte *)(iVar1 + 0x2f) & 1) == 0)) {
    uVar2 = 1;
  }
  return uVar2;
}
