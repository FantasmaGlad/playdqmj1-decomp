#pragma pseudocode raw

int FUN_021b4640(int param_1,int param_2)

{
  short *psVar1;
  int iVar2;
  
  psVar1 = (short *)(param_1 + 8);
  iVar2 = 0;
  if (0 < *psVar1) {
    do {
      if (param_2 == *(int *)(param_1 + 0x14)) {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
      param_1 = param_1 + 0xc;
    } while (iVar2 < *psVar1);
  }
  return -1;
}
