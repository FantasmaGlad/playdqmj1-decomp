#pragma pseudocode raw

byte FUN_02036978(int param_1)

{
  byte bVar1;
  
  bVar1 = *(byte *)(param_1 + 0x106);
  *(byte *)(param_1 + 0x106) = bVar1 & 0xfe;
  return bVar1;
}
