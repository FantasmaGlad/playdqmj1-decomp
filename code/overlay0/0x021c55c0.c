#pragma pseudocode raw

void FUN_021c55c0(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_02054470();
  if (iVar1 != 3) {
    FUN_021b9100();
    FUN_021bc7ac();
  }
  iVar1 = (uint)*(byte *)(param_1 + 3) * 0x10c;
  *(int *)(param_1 + 0x470 + iVar1) =
       *(int *)(param_1 + 0x470 + iVar1) + *(int *)(param_2 + 4);
  *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) = 0;
  return;
}
