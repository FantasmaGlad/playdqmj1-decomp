#pragma pseudocode raw

void FUN_0204f5ec(void)

{
  int iVar1;
  undefined *puVar2;
  
  if (DAT_0216e4c6 != 0x05) {
    return;
  }
  iVar1 = 0;
  puVar2 = &DAT_0216e3dc;
  do {
    if (((puVar2[0x1a] != 0x00) &&
        (FUN_0204abf0(puVar2,puVar2[0x18],puVar2[0x19]), puVar2[0x1a] == 0x02)
        ) && ((*(uint *)(puVar2 + 0x14) & 0x3ffffff) >> 0x12 == 0)) {
      puVar2[0x1a] = 0;
    }
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 0x1c;
  } while (iVar1 < 8);
  return;
}
