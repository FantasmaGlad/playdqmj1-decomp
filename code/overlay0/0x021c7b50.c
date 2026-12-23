#pragma pseudocode raw

void FUN_021c7b50(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar1 = FUN_02026c58(*(undefined4 *)(param_1 + 0x10));
  uVar2 = FUN_02026c58(*(undefined4 *)(param_1 + 0x14));
  iVar3 = FUN_021bf8d0(uVar1);
  if (-1 < iVar3) {
    FUN_021bfad0(iVar3,uVar2);
  }
  uVar1 = FUN_02026ccc(iVar3);
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  iVar3 = (uint)*(byte *)(param_1 + 3) * 0x10c;
  *(int *)(param_1 + 0x470 + iVar3) =
       *(int *)(param_1 + 0x470 + iVar3) + *(int *)(param_2 + 4);
  *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) = 0;
  return;
}
