#pragma pseudocode raw

void FUN_0205ce88(void)

{
  uint uVar1;
  
  DAT_0217daf4 = 0;
  DAT_0217dad4 = 0;
  for (uVar1 = 0; uVar1 < 2; uVar1 = uVar1 + 1 & 0xffff) {
    if ((&DAT_0217db88)[uVar1] == 1) {
      DAT_0217daf8 = (undefined2 *)FUN_0205ce5c(uVar1);
      if (DAT_0217daf8 != (undefined2 *)0x0) {
        *DAT_0217daf8 = 0;
      }
    }
  }
  return;
}
