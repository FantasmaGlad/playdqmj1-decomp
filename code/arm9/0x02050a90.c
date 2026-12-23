#pragma pseudocode raw

void FUN_02050a90(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_0204b108();
  iVar3 = 0;
  *(undefined1 *)(iVar1 + 4) = 1;
  *(undefined2 *)(iVar1 + 0xe) = 0;
  *(undefined2 *)(iVar1 + 0x12) = 0;
  *(undefined2 *)(iVar1 + 0x10) = 0;
  *(undefined1 *)(iVar1 + 7) = 0;
  *(undefined2 *)(iVar1 + 0xc) = 0;
  do {
    iVar2 = iVar1 + iVar3;
    *(undefined1 *)(iVar2 + 0x16) = 0;
    *(undefined1 *)(iVar2 + 0x110) = 0;
    iVar3 = iVar3 + 1;
    *(undefined1 *)(iVar2 + 0x20a) = 0;
  } while (iVar3 < 0xfa);
  *(undefined2 *)(iVar1 + 10) = 0;
  if (DAT_0216e3d8 == 0x01) {
    FUN_0204cc78((int)DAT_0216e501);
    return;
  }
  FUN_0204bdf8((int)DAT_0216e501);
  return;
}
