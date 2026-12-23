#pragma pseudocode raw

void FUN_021c4a08(int param_1,int param_2)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  FUN_02026c58(*(undefined4 *)(param_1 + 0x10));
  puVar1 = (undefined2 *)FUN_021bcf10();
  uVar2 = FUN_02026ccc(*puVar1);
  *(undefined4 *)(param_1 + 0x10) = uVar2;
  iVar3 = (uint)*(byte *)(param_1 + 3) * 0x10c;
  *(int *)(param_1 + 0x470 + iVar3) =
       *(int *)(param_1 + 0x470 + iVar3) + *(int *)(param_2 + 4);
  *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) = 0;
  return;
}
