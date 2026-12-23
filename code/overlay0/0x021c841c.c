#pragma pseudocode raw

void FUN_021c841c(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_02026c58(*(undefined4 *)(param_1 + 0x10));
  iVar1 = FUN_021bffc8();
  uVar2 = FUN_02026ccc(iVar1 != 0);
  *(undefined4 *)(param_1 + 0x10) = uVar2;
  iVar1 = (uint)*(byte *)(param_1 + 3) * 0x10c;
  *(int *)(param_1 + 0x470 + iVar1) =
       *(int *)(param_1 + 0x470 + iVar1) + *(int *)(param_2 + 4);
  *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) = 0;
  return;
}
