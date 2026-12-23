#pragma pseudocode raw

void FUN_021c2de8(int param_1,int param_2)

{
  int iVar1;
  
  FUN_02026c58(*(undefined4 *)(param_1 + 0x10));
  FUN_021accfc();
  FUN_02054ccc();
  iVar1 = (uint)*(byte *)(param_1 + 3) * 0x10c;
  *(int *)(param_1 + 0x470 + iVar1) =
       *(int *)(param_1 + 0x470 + iVar1) + *(int *)(param_2 + 4);
  *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) = 0;
  return;
}
