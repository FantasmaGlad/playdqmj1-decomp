#pragma pseudocode raw

undefined4 FUN_0204d21c(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 in_r3;
  uint uVar4;
  
  if (DAT_0216e348 != 0x00) {
    return 0;
  }
  uVar4 = 0x19;
  do {
    FUN_02053f2c(uVar4 & 0xff);
    uVar4 = uVar4 + 1;
  } while ((int)uVar4 < 0x1f);
  uVar1 = FUN_0204b118(2);
  FUN_02052700(0x19,uVar1,0x10,4,8,0,0xf,9,2,in_r3);
  FUN_0204b6b0(0);
  FUN_02050f84(0xffffffff);
  FUN_0204b6d4();
  DAT_0216e501 = DAT_0216e501 + 1 & 1;
  iVar2 = FUN_0204b108();
  iVar3 = FUN_0204b108();
  *(undefined1 *)(iVar2 + *(short *)(iVar3 + 0xe) + 0x16) = 4;
  iVar2 = FUN_0204b108();
  FUN_0205216c((int)*(char *)(iVar2 + 9));
  DAT_0216e4f6 = 0xffff;
  DAT_0216e4f8 = 0;
  DAT_02077a0c = 0;
  DAT_0216ed1c = 1;
  DAT_0216e354 = 0;
  DAT_0216e348 = 3;
  DAT_0216e4d4 = 0;
  return 1;
}
