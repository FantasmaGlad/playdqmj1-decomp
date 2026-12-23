#pragma pseudocode raw

void FUN_0204bac4(void)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    (&DAT_0216e510)[iVar1 * 0x400] = (char)iVar1;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 2);
  DAT_0216e51c = 0;
  DAT_0216e91c = 0x100;
  DAT_0216e50c = 0;
  DAT_0216e90c = 0;
  DAT_0216e501 = 0xff;
  DAT_0216e348 = 0;
  DAT_0216e504 = 30000;
  return;
}
