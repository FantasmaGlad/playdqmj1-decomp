#pragma pseudocode raw

void FUN_021c8454(void)

{
  byte bVar1;
  int iVar2;
  
  if (DAT_0221d0eb == 0x00) {
    return;
  }
  iVar2 = (uint)DAT_0221d0ec * 0x26c;
  bVar1 = (&DAT_0221bdf8)[iVar2];
  if (0x1e < bVar1) {
    (&DAT_0221bdf8)[iVar2] = 0x1f;
    DAT_0221d0eb = 0;
    return;
  }
  if (bVar1 < 0x1f) {
    (&DAT_0221bdf8)[iVar2] = bVar1 + 1;
  }
  else {
    (&DAT_0221bdf8)[iVar2] = 0x1f;
  }
  return;
}
