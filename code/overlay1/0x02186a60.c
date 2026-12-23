#pragma pseudocode raw

void FUN_02186a60(void)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  
  DAT_0221e420 = 0;
  iVar1 = 0;
  puVar3 = &DAT_0221d2bc;
  do {
    *puVar3 = *puVar3 & 0xfffffffe;
    iVar2 = iVar1 + 1;
    *(byte *)(puVar3 + 1) = (byte)puVar3[1] & 0xc0;
    (&DAT_0221d2c2)[iVar1 * 4] = 0;
    *puVar3 = *puVar3 & 0xfffffffd;
    iVar1 = iVar2;
    puVar3 = puVar3 + 2;
  } while (iVar2 < 8);
  return;
}
