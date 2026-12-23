#pragma pseudocode raw

void FUN_020435f0(short param_1)

{
  int iVar1;
  
  iVar1 = FUN_02046fb8();
  *(ushort *)(iVar1 + 0x36) = *(ushort *)(iVar1 + 0x36) & 0xfff | param_1 << 0xc
  ;
  return;
}
