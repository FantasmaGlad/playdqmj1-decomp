#pragma pseudocode raw

void FUN_021cab88(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = (uint)*(byte *)(param_1 + 3) * 0x10c + param_1;
  *(int *)(iVar1 + *(short *)(iVar1 + 0x474) * 4 + 0x47c) =
       *(int *)(iVar1 + 0x470) + *(int *)(param_2 + 4);
  iVar1 = (uint)*(byte *)(param_1 + 3) * 0x10c;
  *(short *)(param_1 + 0x474 + iVar1) = *(short *)(param_1 + 0x474 + iVar1) + 1;
  *(undefined4 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x470) =
       *(undefined4 *)(param_2 + 8);
  *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) = 0;
  return;
}
