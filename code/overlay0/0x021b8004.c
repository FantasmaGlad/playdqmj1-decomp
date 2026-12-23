#pragma pseudocode raw

undefined4 FUN_021b8004(uint param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = 0;
  if (DAT_02099f31 != 0) {
    puVar2 = &DAT_0208f850;
    do {
      if (param_1 == *(ushort *)(puVar2 + 3)) {
        return 1;
      }
      iVar1 = iVar1 + 1;
      puVar2 = puVar2 + 0x65;
    } while (iVar1 < (int)(uint)DAT_02099f31);
  }
  return 0;
}
