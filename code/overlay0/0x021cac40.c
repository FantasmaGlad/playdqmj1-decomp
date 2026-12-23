#pragma pseudocode raw

void FUN_021cac40(int param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = (uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x470;
  if (*(char *)(iVar2 + 8) == 0x00) {
    FUN_021c0de4(param_1,*(undefined4 *)(param_2 + 8));
    uVar1 = FUN_02026c58();
    *(undefined2 *)(iVar2 + 10) = uVar1;
    *(undefined1 *)(iVar2 + 8) = 10;
  }
  if (*(char *)(iVar2 + 8) != 0x0a) {
    return;
  }
  *(short *)(iVar2 + 10) = *(short *)(iVar2 + 10) + -1;
  if (*(short *)(iVar2 + 10) < 0) {
    iVar3 = (uint)*(byte *)(param_1 + 3) * 0x10c;
    *(int *)(param_1 + 0x470 + iVar3) =
         *(int *)(param_1 + 0x470 + iVar3) + *(int *)(param_2 + 4);
    *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) = 0;
    *(undefined1 *)(iVar2 + 8) = 0;
    return;
  }
  *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) = 1;
  return;
}
