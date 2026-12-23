#pragma pseudocode raw

void FUN_021c3f40(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_02026c58(*(undefined4 *)(param_1 + 0x10));
  iVar1 = (uint)DAT_02099f28 + iVar1;
  if (iVar1 < 0x33) {
    if (iVar1 < 0) {
      iVar1 = 0;
    }
  }
  else {
    iVar1 = 0x32;
  }
  DAT_02099f28 = (byte)iVar1;
  uVar2 = FUN_02026ccc();
  *(undefined4 *)(param_1 + 0x10) = uVar2;
  iVar1 = (uint)*(byte *)(param_1 + 3) * 0x10c;
  *(int *)(param_1 + 0x470 + iVar1) =
       *(int *)(param_1 + 0x470 + iVar1) + *(int *)(param_2 + 4);
  *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) = 0;
  return;
}
