#pragma pseudocode raw

void FUN_021c155c(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (DAT_021e1160 < 0) {
    iVar1 = FUN_021bdb68(0,0x12,0x20,5,10,2);
    if (-1 < iVar1) {
      FUN_021be0e0();
      DAT_021e1160 = iVar1;
      uVar2 = FUN_02026ccc(iVar1);
      *(undefined4 *)(param_1 + 0x10) = uVar2;
    }
  }
  iVar1 = (uint)*(byte *)(param_1 + 3) * 0x10c;
  *(int *)(param_1 + 0x470 + iVar1) =
       *(int *)(param_1 + 0x470 + iVar1) + *(int *)(param_2 + 4);
  *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) = 0;
  return;
}
