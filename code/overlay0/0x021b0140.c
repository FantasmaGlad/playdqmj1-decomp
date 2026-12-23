#pragma pseudocode raw

uint FUN_021b0140(void)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0xffffffff;
  iVar1 = FUN_021b0088();
  if (iVar1 != 0) {
    uVar2 = (uint)*(byte *)(iVar1 + 2);
  }
  return uVar2;
}
