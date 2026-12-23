#pragma pseudocode raw

uint FUN_021acc1c(uint param_1)

{
  int iVar1;
  ushort *puVar2;
  
  puVar2 = &DAT_021e0288;
  iVar1 = 0;
  do {
    if (param_1 == *puVar2) {
      return (uint)puVar2[1];
    }
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 2;
  } while (iVar1 < 0xff);
  return 0xffffffff;
}
