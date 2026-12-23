#pragma pseudocode raw

void FUN_021c16c8(int param_1,int param_2)

{
  int iVar1;
  
  if (-1 < DAT_021e1160) {
    FUN_021be0e0();
    FUN_021be058(DAT_021e1160,&DAT_0208e880);
  }
  iVar1 = (uint)*(byte *)(param_1 + 3) * 0x10c;
  *(int *)(param_1 + 0x470 + iVar1) =
       *(int *)(param_1 + 0x470 + iVar1) + *(int *)(param_2 + 4);
  *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) = 0;
  return;
}
