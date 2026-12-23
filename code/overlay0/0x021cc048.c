#pragma pseudocode raw

undefined4 FUN_021cc048(void)

{
  char cVar1;
  int iVar2;
  
  iVar2 = FUN_0205467c();
  if (iVar2 == 1) {
    cVar1 = 0x01;
  }
  else {
    iVar2 = FUN_02054368();
    cVar1 = *(char *)(iVar2 + 0x13);
  }
  if (cVar1 == 0x00) {
    DAT_02099e10 = DAT_02099e10 >> 1;
    FUN_021bcd04(0);
    FUN_02054d84(0);
    FUN_02054460(5);
    FUN_020546a4();
    FUN_02054660();
  }
  else {
    FUN_021bcd04(0);
  }
  return 1;
}
