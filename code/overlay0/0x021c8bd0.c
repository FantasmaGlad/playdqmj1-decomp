#pragma pseudocode raw

uint FUN_021c8bd0(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_0208f850;
  iVar1 = 0;
  if (DAT_02099f31 == 0) {
    return 0xffffffff;
  }
  do {
    if (*(char *)((int)puVar2 + 0xf) == 0x08) {
      return (uint)*(ushort *)(puVar2 + 3);
    }
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 0x65;
  } while (iVar1 < (int)(uint)DAT_02099f31);
  return 0xffffffff;
}
