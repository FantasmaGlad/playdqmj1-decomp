#pragma pseudocode raw

void FUN_021c3e00(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_02026c58(*(undefined4 *)(param_1 + 0x10));
  iVar2 = FUN_02026c58(*(undefined4 *)(param_1 + 0x14));
  if (iVar2 == 1) {
    uVar1 = FUN_02039588(uVar1);
  }
  else if (iVar2 == 0) {
    uVar1 = FUN_020395f8(uVar1);
  }
  else {
    uVar1 = 0;
  }
  uVar1 = FUN_02026ccc(uVar1);
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  iVar2 = (uint)*(byte *)(param_1 + 3) * 0x10c;
  *(int *)(param_1 + 0x470 + iVar2) =
       *(int *)(param_1 + 0x470 + iVar2) + *(int *)(param_2 + 4);
  *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) = 0;
  return;
}
