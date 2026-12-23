#pragma pseudocode raw

undefined4 FUN_0204d168(void)

{
  int iVar1;
  int iVar2;
  
  if (DAT_0216e348 != 0x00) {
    return 0;
  }
  FUN_0204b6d4();
  iVar1 = FUN_0204b108();
  iVar2 = 0;
  if (*(char *)(iVar1 + 5) != 0x00) {
    do {
      *(undefined1 *)(iVar1 + iVar2 + 0x16) = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)*(byte *)(iVar1 + 5));
  }
  *(undefined1 *)(iVar1 + *(short *)(iVar1 + 0xe) + 0x16) = 4;
  FUN_0204b6b0(1);
  DAT_0216e4d4 = 0;
  DAT_02077a0c = 0;
  DAT_0216e354 = 0;
  DAT_0216ed1c = 0;
  DAT_0216e4f6 = 0xffff;
  return 1;
}
