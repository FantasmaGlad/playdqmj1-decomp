#pragma pseudocode raw

bool FUN_021b83d4(void)

{
  int iVar1;
  bool bVar2;
  
  if (DAT_022017a5 == 0x00) {
    FUN_021bb450(1,0,1);
    FUN_021ba030();
    DAT_022017a6 = 0;
    DAT_022017a5 = 0x0a;
  }
  if (DAT_022017a5 == 0x0a) {
    FUN_021bbf20(0);
    iVar1 = FUN_021af390(0x83);
    if (iVar1 == 0) {
      DAT_0220177b = 8;
    }
    else {
      DAT_0220177b = 0x20;
    }
    DAT_022017a5 = 0x32;
  }
  bVar2 = DAT_022017a5 == 0x32;
  if (bVar2) {
    DAT_022017a5 = 0x00;
  }
  FUN_021b907c();
  FUN_021b9048();
  return bVar2;
}
