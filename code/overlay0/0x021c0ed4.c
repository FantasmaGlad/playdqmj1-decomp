#pragma pseudocode raw

int FUN_021c0ed4(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_021c0ea4();
  if (0 < iVar1) {
    iVar2 = param_1 + 0x470 + iVar1 * 0x10c;
    FUN_020096bc(iVar2,0);
    *(undefined1 *)(iVar2 + 6) = 1;
    *(undefined4 *)(param_1 + 0x470 + iVar1 * 0x10c) = param_2;
  }
  return iVar1;
}
