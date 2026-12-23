#pragma pseudocode raw

void FUN_021c48f0(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  
  uVar1 = FUN_02026c8c(*(undefined4 *)(param_1 + 0x10));
  uVar2 = FUN_02026c8c(*(undefined4 *)(param_1 + 0x14));
  uVar1 = FUN_021acc54(uVar1);
  FUN_021b92d0(uVar2);
  FUN_02047e18(uVar1);
  FUN_021b025c(0);
  FUN_021b90d0(0xe);
  iVar3 = (uint)*(byte *)(param_1 + 3) * 0x10c;
  *(int *)(param_1 + 0x470 + iVar3) =
       *(int *)(param_1 + 0x470 + iVar3) + *(int *)(param_2 + 4);
  *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) = 1;
  return;
}
