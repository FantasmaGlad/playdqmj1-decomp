#pragma pseudocode raw

void FUN_021c847c(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  uVar3 = FUN_02026c58(*(undefined4 *)(param_1 + 0x10));
  uVar4 = FUN_02026c58(*(undefined4 *)(param_1 + 0x14));
  uVar1 = FUN_02026c8c(*(undefined4 *)(param_1 + 0x18));
  uVar2 = FUN_02026c8c(*(undefined4 *)(param_1 + 0x1c));
  FUN_021c0014(uVar3,uVar4,uVar1,uVar2);
  uVar3 = FUN_02026ccc();
  *(undefined4 *)(param_1 + 0x10) = uVar3;
  iVar5 = (uint)*(byte *)(param_1 + 3) * 0x10c;
  *(int *)(param_1 + 0x470 + iVar5) =
       *(int *)(param_1 + 0x470 + iVar5) + *(int *)(param_2 + 4);
  *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) = 0;
  return;
}
