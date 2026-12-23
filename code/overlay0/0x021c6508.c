#pragma pseudocode raw

void FUN_021c6508(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar1 = FUN_02026c58(*(undefined4 *)(param_1 + 0x10));
  FUN_02026c58(*(undefined4 *)(param_1 + 0x14));
  uVar2 = FUN_021acc1c();
  FUN_021bf7d0(uVar1,uVar2,0);
  uVar1 = FUN_02026ccc();
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  iVar3 = (uint)*(byte *)(param_1 + 3) * 0x10c;
  *(int *)(param_1 + 0x470 + iVar3) =
       *(int *)(param_1 + 0x470 + iVar3) + *(int *)(param_2 + 4);
  *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) = 0;
  return;
}
