#pragma pseudocode raw

int FUN_021afa10(ushort param_1)

{
  int iVar1;
  int iVar2;
  ushort *puVar3;
  
  iVar2 = 0;
  puVar3 = &DAT_021fed28;
  iVar1 = 0;
  do {
    iVar1 = iVar1 + 1;
    if (*puVar3 == (param_1 & 0xff)) {
      *puVar3 = 0;
      iVar2 = iVar2 + 1;
    }
    puVar3 = puVar3 + 10;
  } while (iVar1 < 0x40);
  return iVar2;
}
