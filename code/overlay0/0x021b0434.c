#pragma pseudocode raw

int FUN_021b0434(void)

{
  int iVar1;
  undefined4 in_r3;
  bool bVar2;
  
  iVar1 = FUN_021bdb68(0x19,1,6,3,10,1,in_r3);
  DAT_021e0b38 = iVar1;
  bVar2 = -1 < iVar1;
  if (bVar2) {
    iVar1 = 1;
  }
  DAT_021fd084 = 0xffffffff;
  if (!bVar2) {
    iVar1 = 0;
  }
  return iVar1;
}
