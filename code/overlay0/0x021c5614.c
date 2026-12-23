#pragma pseudocode raw

void FUN_021c5614(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_02026c8c(*(undefined4 *)(param_1 + 0x10));
  DAT_0209a074 = (uint)(iVar1 != 0);
  iVar1 = (uint)*(byte *)(param_1 + 3) * 0x10c;
  *(int *)(param_1 + 0x470 + iVar1) =
       *(int *)(param_1 + 0x470 + iVar1) + *(int *)(param_2 + 4);
  *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) = 0;
  return;
}
