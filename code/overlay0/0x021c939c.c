#pragma pseudocode raw

void FUN_021c939c(int param_1,int param_2)

{
  int iVar1;
  
  DAT_0220a816 = FUN_02026c58(*(undefined4 *)(param_1 + 0x10));
  DAT_0220a814 = FUN_02026c58(*(undefined4 *)(param_1 + 0x14));
  iVar1 = FUN_02026c58(*(undefined4 *)(param_1 + 0x18));
  if (iVar1 == -1) {
    DAT_0220a810 = 0;
    iVar1 = (DAT_0220a812 + 1) % 0xd;
  }
  else if (iVar1 == -2) {
    DAT_0220a810 = 0x10;
    iVar1 = (int)DAT_0220a812;
  }
  else {
    DAT_0220a810 = 0;
  }
  DAT_0220a812 = (short)iVar1;
  iVar1 = (uint)*(byte *)(param_1 + 3) * 0x10c;
  *(int *)(param_1 + 0x470 + iVar1) =
       *(int *)(param_1 + 0x470 + iVar1) + *(int *)(param_2 + 4);
  *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) = 0;
  return;
}
