#pragma pseudocode raw

undefined4 FUN_021c7970(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  if ((*(char *)(param_1 + 0x100) != 0x00) &&
     (iVar1 = FUN_021c7948(), iVar1 != 0)) {
    iVar1 = 0;
    do {
      iVar2 = FUN_02037b2c((int)*(short *)(param_1 + 0x10e));
      if (*(short *)(iVar2 + iVar1 * 2 + 4) < 1) break;
      FUN_021c78f0();
      iVar1 = iVar1 + 1;
    } while (iVar1 < 0xb);
    iVar1 = FUN_02037b2c((int)*(short *)(param_1 + 0x10e));
    FUN_021c791c((int)*(short *)(iVar1 + 2));
    *(undefined1 *)(param_1 + 0x100) = 0;
    uVar3 = 1;
  }
  return uVar3;
}
