#pragma pseudocode raw

int FUN_021aad94(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 - 0x22U < 0xd1) {
    iVar1 = FUN_02037b2c(0x3d);
    iVar2 = 0;
    do {
      if (*(short *)(iVar1 + 2) == param_1) {
        return (int)(short)iVar2;
      }
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + 0x1a;
    } while (iVar2 < 0x160);
  }
  return -1;
}
