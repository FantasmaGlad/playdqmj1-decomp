#pragma pseudocode raw

uint FUN_021accc4(uint param_1)

{
  int iVar1;
  ushort *puVar2;
  
  puVar2 = &DAT_021e06a6;
  iVar1 = 0;
  do {
    if (param_1 == *puVar2) {
      return (uint)puVar2[1];
    }
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 2;
  } while (iVar1 < 0xe7);
  return 0xffffffff;
}
