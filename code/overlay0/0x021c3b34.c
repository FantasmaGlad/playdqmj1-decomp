#pragma pseudocode raw

void FUN_021c3b34(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  
  cVar1 = FUN_02026c58(*(undefined4 *)(param_1 + 0x10));
  FUN_020544b8((int)cVar1);
  FUN_021b9030((int)cVar1);
  iVar2 = (uint)*(byte *)(param_1 + 3) * 0x10c;
  *(int *)(param_1 + 0x470 + iVar2) =
       *(int *)(param_1 + 0x470 + iVar2) + *(int *)(param_2 + 4);
  *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) = 0;
  return;
}
