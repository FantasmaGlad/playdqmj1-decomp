#pragma pseudocode raw

ushort FUN_02042f80(ushort param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = FUN_02046fb8();
  uVar1 = *(ushort *)(iVar2 + 0x36);
  *(ushort *)(iVar2 + 0x36) = uVar1 & 0xfc00 | param_1 & 0x3ff;
  return uVar1 & 0x3ff;
}
