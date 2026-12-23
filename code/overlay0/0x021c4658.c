#pragma pseudocode raw

void FUN_021c4658(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_02026c8c(*(undefined4 *)(param_1 + 0x10));
  FUN_021b0400(iVar1 * 0x1e);
  iVar1 = (uint)*(byte *)(param_1 + 3) * 0x10c;
  *(int *)(param_1 + 0x470 + iVar1) =
       *(int *)(param_1 + 0x470 + iVar1) + *(int *)(param_2 + 4);
  *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) = 0;
  return;
}
