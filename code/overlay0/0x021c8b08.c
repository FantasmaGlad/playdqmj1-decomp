#pragma pseudocode raw

void FUN_021c8b08(int param_1,int param_2)

{
  int iVar1;
  
  FUN_021bebc4(0);
  iVar1 = FUN_021c030c();
  if (iVar1 != 0) {
    FUN_021bebc4(1);
    iVar1 = (uint)*(byte *)(param_1 + 3) * 0x10c;
    *(int *)(param_1 + 0x470 + iVar1) =
         *(int *)(param_1 + 0x470 + iVar1) + *(int *)(param_2 + 4);
  }
  *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) = 1;
  return;
}
