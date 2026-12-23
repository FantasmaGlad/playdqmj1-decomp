#pragma pseudocode raw

int FUN_021ad3cc(uint param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  iVar4 = *(int *)(DAT_021fd06c + 4) + -1;
  if (-1 < iVar4) {
    do {
      iVar1 = iVar3 + iVar4 >> 1;
      uVar2 = (uint)*(ushort *)(DAT_021fd06c + 8 + iVar1 * 0x20);
      if (param_1 == uVar2) {
        return DAT_021fd06c + 8 + iVar1 * 0x20;
      }
      if (uVar2 < param_1) {
        iVar3 = iVar1 + 1;
      }
      else {
        iVar4 = iVar1 + -1;
      }
    } while (iVar3 <= iVar4);
  }
  return 0;
}
