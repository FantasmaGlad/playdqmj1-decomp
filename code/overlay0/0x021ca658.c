#pragma pseudocode raw

int FUN_021ca658(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar3 = 0;
  do {
    if (0 < (short)(&DAT_0220a818)[iVar3]) {
      iVar1 = FUN_0203698c();
      if (iVar1 != 0) {
        iVar2 = iVar2 + 1;
      }
      (&DAT_0220a818)[iVar3] = 0;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x20);
  return iVar2;
}
