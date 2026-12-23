#pragma pseudocode raw

undefined4 FUN_0204d070(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (DAT_0216e348 != 0x00) {
    return 0;
  }
  FUN_02050f84(0xffffffff);
  iVar1 = FUN_0204b108();
  iVar2 = FUN_0204b108();
  FUN_0205216c((int)*(char *)(iVar2 + 9));
  *(undefined1 *)(iVar1 + *(short *)(iVar1 + 0xe) + 0x16) = 4;
  FUN_0204c5dc((int)DAT_0216e501);
  iVar1 = 0;
  do {
    uVar3 = FUN_0204e7ac();
    iVar2 = FUN_0204cd90(3,uVar3);
    if (iVar2 == 1) break;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0xff);
  FUN_0204b6d4();
  FUN_0204b6b0(1);
  DAT_0216ed0c = 0;
  DAT_02077a0c = 0;
  DAT_0216e4f6 = 0xffff;
  DAT_0216e354 = 0;
  DAT_0216ed10 = 0;
  DAT_0216ed14 = 0;
  DAT_0216ed1c = 0;
  DAT_0216e348 = 3;
  DAT_0216e4d4 = 0;
  return 1;
}
