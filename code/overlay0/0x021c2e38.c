#pragma pseudocode raw

void FUN_021c2e38(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_02026c58(*(undefined4 *)(param_1 + 0x10));
  if (iVar1 < 1) {
    FUN_02054d84(0);
  }
  else {
    FUN_02054d84();
  }
  iVar1 = (uint)*(byte *)(param_1 + 3) * 0x10c;
  *(int *)(param_1 + 0x470 + iVar1) =
       *(int *)(param_1 + 0x470 + iVar1) + *(int *)(param_2 + 4);
  *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) = 0;
  return;
}
