#pragma pseudocode raw

void FUN_021c1bfc(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  FUN_02026c58(*(undefined4 *)(param_1 + 0x10));
  uVar1 = FUN_021acc1c();
  iVar2 = FUN_02036884();
  if (iVar2 == 1) {
    FUN_021c1bbc(uVar1);
  }
  uVar1 = FUN_02026ccc(iVar2 == 1);
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  iVar2 = (uint)*(byte *)(param_1 + 3) * 0x10c;
  *(int *)(param_1 + 0x470 + iVar2) =
       *(int *)(param_1 + 0x470 + iVar2) + *(int *)(param_2 + 4);
  *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) = 0;
  return;
}
