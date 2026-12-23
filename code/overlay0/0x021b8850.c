#pragma pseudocode raw

bool FUN_021b8850(void)

{
  int iVar1;
  bool bVar2;
  
  if (DAT_02201778 == 0x00) {
    FUN_02038a9c(0,2,10);
    iVar1 = FUN_021af390(0x89);
    if (iVar1 == 0) {
      DAT_02201778 = 0x32;
    }
    else {
      DAT_02201778 = 0x0a;
    }
  }
  if ((DAT_02201778 == 0x0a) && (iVar1 = FUN_021af7c0(), iVar1 != 0)) {
    DAT_02201778 = 0x32;
  }
  if (DAT_021e0cc5 != 0x00) {
    FUN_021b9048();
  }
  bVar2 = DAT_02201778 == 0x32;
  if (bVar2) {
    FUN_021ab824();
    DAT_0220177b = 0x32;
    DAT_02201778 = 0x00;
  }
  return bVar2;
}
