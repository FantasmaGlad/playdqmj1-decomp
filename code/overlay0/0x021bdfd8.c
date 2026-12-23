#pragma pseudocode raw

undefined4 FUN_021bdfd8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  if (((&DAT_02209eb6)[param_1 * 0x20c] != 0x00) &&
     (iVar1 = FUN_02046fb8(), (*(byte *)(iVar1 + 0x2c) & 0x80) == 0)) {
    iVar1 = FUN_02043dd0();
    if (iVar1 == 0) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}
