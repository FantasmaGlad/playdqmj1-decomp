#pragma pseudocode raw

void FUN_021c6134(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  
  bVar1 = FUN_02026c8c(*(undefined4 *)(param_1 + 0x10));
  DAT_0209a042 = DAT_0209a042 & 0xfb | (bVar1 & 1) << 2;
  iVar2 = (uint)*(byte *)(param_1 + 3) * 0x10c;
  *(int *)(param_1 + 0x470 + iVar2) =
       *(int *)(param_1 + 0x470 + iVar2) + *(int *)(param_2 + 4);
  *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) = 0;
  return;
}
