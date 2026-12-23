#pragma pseudocode raw

undefined4 FUN_02216eb8(void)

{
  undefined1 *puVar1;
  int iVar2;
  char cVar3;
  
  iVar2 = 0;
  cVar3 = 0x04;
  do {
    FUN_02052700(iVar2 + 1U & 0xff,DAT_02220d28,0xf,cVar3,8,0,0xf,1,2);
    iVar2 = iVar2 + 1;
    cVar3 = cVar3 + 0x02;
  } while (iVar2 < 6);
  FUN_02052700(7,DAT_02220d28,0xf,0x12,8,0,0xf,5,1);
  FUN_022176f8(DAT_0221e402 + DAT_02220bf5);
  DAT_022208f2 = 0x68;
  DAT_022208f0 = 0xffe0;
  FUN_02216b7c(DAT_02220d18);
  if (DAT_022208f6 == 0x00) {
    FUN_02042550(0x3a);
    return 0;
  }
  iVar2 = 0;
  DAT_022208f8 = 0;
  DAT_022208fc = 1;
  DAT_022208f9 = 0;
  DAT_022208fa = 0;
  DAT_022208fb = 1;
  puVar1 = &DAT_02220d6c;
  do {
    iVar2 = iVar2 + 1;
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  } while (iVar2 < 0x30);
  if (DAT_022208f6 == 0x00) {
    FUN_02042550(0x3a);
    return 0;
  }
  DAT_022208f5 = 0xff;
  DAT_02220bee._0_1_ = 0x10;
  FUN_02042550(0x39);
  return 1;
}
