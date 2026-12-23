#pragma pseudocode raw

void FUN_0219fd24(void)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = 0;
  do {
    uVar2 = uVar1 + 1 & 0xff;
    (&DAT_021efce6)[uVar1] = 0xffff;
    uVar1 = uVar2;
  } while (uVar2 < 3);
  return;
}
