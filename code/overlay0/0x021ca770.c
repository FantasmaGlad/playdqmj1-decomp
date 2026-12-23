#pragma pseudocode raw

void FUN_021ca770(int param_1,int param_2)

{
  int iVar1;
  
  if (*(char *)(param_1 + 2) == 0x00) {
    iVar1 = (uint)*(byte *)(param_1 + 3) * 0x10c;
    *(int *)(param_1 + 0x470 + iVar1) =
         *(int *)(param_1 + 0x470 + iVar1) + *(int *)(param_2 + 4);
  }
  else {
    *(undefined4 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x470) =
         *(undefined4 *)(param_2 + 8);
  }
  *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) = 0;
  return;
}
