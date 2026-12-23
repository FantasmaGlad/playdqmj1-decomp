#pragma pseudocode raw

void FUN_0218d9a0(void)

{
  ushort *puVar1;
  
  puVar1 = (ushort *)FUN_0204b7f4();
  if ((puVar1[1] & 0x10) != 0) {
    puVar1[1] = puVar1[1] | 0x80;
  }
  if ((puVar1[1] & 0x20) != 0) {
    puVar1[1] = puVar1[1] | 0x40;
  }
  if ((puVar1[1] & 0x400) != 0) {
    puVar1[1] = puVar1[1] | 1;
  }
  if ((puVar1[2] & 0x10) != 0) {
    puVar1[2] = puVar1[2] | 0x80;
  }
  if ((puVar1[2] & 0x20) != 0) {
    puVar1[2] = puVar1[2] | 0x40;
  }
  if ((puVar1[2] & 0x400) != 0) {
    puVar1[2] = puVar1[2] | 1;
  }
  if ((*puVar1 & 0x10) != 0) {
    *puVar1 = *puVar1 | 0x80;
  }
  if ((*puVar1 & 0x20) != 0) {
    *puVar1 = *puVar1 | 0x40;
  }
  if ((*puVar1 & 0x400) != 0) {
    *puVar1 = *puVar1 | 1;
  }
  if ((puVar1[3] & 0x10) != 0) {
    puVar1[3] = puVar1[3] | 0x80;
  }
  if ((puVar1[3] & 0x20) != 0) {
    puVar1[3] = puVar1[3] | 0x40;
  }
  if ((puVar1[3] & 0x400) != 0) {
    puVar1[3] = puVar1[3] | 1;
  }
  FUN_0204d5bc();
  return;
}
