#pragma pseudocode raw

void FUN_021c9008(int param_1,int param_2)

{
  int iVar1;
  
  DAT_0208ea20._0_2_ = FUN_02026c58(*(undefined4 *)(param_1 + 0x10));
  FUN_0203b168(&DAT_0208ea14);
  FUN_02009750(&DAT_02099e04,&DAT_0208eb0c,0xb);
  iVar1 = (uint)*(byte *)(param_1 + 3) * 0x10c;
  *(int *)(param_1 + 0x470 + iVar1) =
       *(int *)(param_1 + 0x470 + iVar1) + *(int *)(param_2 + 4);
  *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) = 0;
  return;
}
