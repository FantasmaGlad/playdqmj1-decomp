#pragma pseudocode raw

void FUN_021c868c(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  uVar2 = FUN_02026c58(*(undefined4 *)(param_1 + 0x10));
  uVar3 = FUN_02026c58(*(undefined4 *)(param_1 + 0x14));
  uVar1 = FUN_02026c8c(*(undefined4 *)(param_1 + 0x18));
  FUN_021c01e0(uVar2,uVar3,uVar1);
  uVar2 = FUN_02026ccc();
  *(undefined4 *)(param_1 + 0x10) = uVar2;
  iVar4 = (uint)*(byte *)(param_1 + 3) * 0x10c;
  *(int *)(param_1 + 0x470 + iVar4) =
       *(int *)(param_1 + 0x470 + iVar4) + *(int *)(param_2 + 4);
  *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) = 0;
  return;
}
