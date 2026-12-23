#pragma pseudocode raw

void FUN_021c66f4(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_3 == 0) {
    iVar1 = FUN_02038c28();
    if (iVar1 != 1) {
      iVar1 = (uint)*(byte *)(param_1 + 3) * 0x10c;
      *(int *)(param_1 + 0x470 + iVar1) =
           *(int *)(param_1 + 0x470 + iVar1) + *(int *)(param_2 + 4);
    }
  }
  else {
    iVar1 = FUN_02038c3c();
    if (iVar1 != 1) {
      iVar1 = (uint)*(byte *)(param_1 + 3) * 0x10c;
      *(int *)(param_1 + 0x470 + iVar1) =
           *(int *)(param_1 + 0x470 + iVar1) + *(int *)(param_2 + 4);
    }
  }
  *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) = 1;
  return;
}
