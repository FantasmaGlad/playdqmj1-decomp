#pragma pseudocode raw

void FUN_0205c77c(undefined2 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  DAT_0217dad4 = 0;
  DAT_0217daf4 = 0;
  DAT_0217db86 = param_1;
  iVar1 = FUN_0205e78c();
  while (iVar1 == 0) {
    FUN_0205d2fc();
    FUN_0205d448(4);
    DAT_0217daf4 = DAT_0217daf4 + 1;
    if (0x78 < DAT_0217daf4) {
      FUN_02008b00(_DAT_027ffc20);
      return;
    }
    iVar1 = FUN_0205e78c();
  }
  FUN_020128d8(FUN_0205d4ec);
  FUN_0205e3f0(0x800117);
  do {
    iVar1 = FUN_0205e430();
    if ((iVar1 == 1) || (iVar1 = FUN_0205e430(), iVar1 == 9)) break;
    iVar1 = FUN_0205e430();
  } while (iVar1 != 10);
  DAT_0217daf0 = 1;
  DAT_0217db90 = 0;
  FUN_0205cbec();
  iVar3 = 0;
  iVar1 = 0;
  do {
    (&DAT_0217dba0)[iVar1] = 0;
    iVar2 = iVar1 + 1;
    (&DAT_0217db98)[iVar1] = 0x96;
    iVar1 = iVar2;
  } while (iVar2 < 3);
  DAT_0217db94 = 0;
  do {
    (&DAT_0217db88)[iVar3] = 0;
    iVar3 = iVar3 + 1;
  } while (iVar3 < 2);
  DAT_0217db88 = 1;
  DAT_0217daf4 = 0;
  DAT_0217dad8 = 0;
  DAT_0217dadc = 0;
  DAT_0217dac0 = 0;
  return;
}
