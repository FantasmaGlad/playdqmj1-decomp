#pragma pseudocode raw

void FUN_021c1c70(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  FUN_02026c58(*(undefined4 *)(param_1 + 0x10));
  uVar1 = FUN_021acc1c();
  FUN_021bb450(uVar1,0,1);
  uVar1 = FUN_02026ccc();
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  iVar2 = (uint)*(byte *)(param_1 + 3) * 0x10c;
  *(int *)(param_1 + 0x470 + iVar2) =
       *(int *)(param_1 + 0x470 + iVar2) + *(int *)(param_2 + 4);
  *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) = 0;
  return;
}
