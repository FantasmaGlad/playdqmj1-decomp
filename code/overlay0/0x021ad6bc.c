#pragma pseudocode raw

int FUN_021ad6bc(uint param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  iVar2 = DAT_021fd078 + 8;
  if (0 < *(int *)(DAT_021fd078 + 4)) {
    do {
      if (*(ushort *)(iVar2 + 0x18) == param_1) {
        return iVar2;
      }
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + 0x1a;
    } while (iVar1 < *(int *)(DAT_021fd078 + 4));
  }
  return 0;
}
