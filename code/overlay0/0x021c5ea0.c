#pragma pseudocode raw

void FUN_021c5ea0(int param_1,int param_2)

{
  int iVar1;
  
  FUN_021b90d0(0x2d);
  iVar1 = (uint)*(byte *)(param_1 + 3) * 0x10c;
  *(int *)(param_1 + 0x470 + iVar1) =
       *(int *)(param_1 + 0x470 + iVar1) + *(int *)(param_2 + 4);
  *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) = 1;
  return;
}
