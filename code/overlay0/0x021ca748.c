#pragma pseudocode raw

void FUN_021ca748(int param_1,int param_2)

{
  *(undefined4 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x470) =
       *(undefined4 *)(param_2 + 8);
  *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) = 0;
  return;
}
