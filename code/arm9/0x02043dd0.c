#pragma pseudocode raw

byte FUN_02043dd0(void)

{
  int iVar1;
  
  iVar1 = FUN_02046fb8();
  return *(byte *)(iVar1 + 0x2c) & 0x7f;
}
