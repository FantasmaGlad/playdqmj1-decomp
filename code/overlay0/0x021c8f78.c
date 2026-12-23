#pragma pseudocode raw

void FUN_021c8f78(int param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  
  iVar2 = FUN_02026c58(*(undefined4 *)(param_1 + 0x10));
  if (iVar2 < 1) {
    uVar1 = 2;
    uVar4 = 0;
  }
  else {
    iVar2 = (iVar2 + -1) * 0x4d8;
    uVar1 = (&DAT_0208c179)[iVar2];
    uVar4 = *(undefined2 *)(&DAT_0208c17a + iVar2);
  }
  uVar3 = FUN_02026ccc(uVar1);
  *(undefined4 *)(param_1 + 0x10) = uVar3;
  uVar3 = FUN_02026ccc(uVar4);
  *(undefined4 *)(param_1 + 0x14) = uVar3;
  iVar2 = (uint)*(byte *)(param_1 + 3) * 0x10c;
  *(int *)(param_1 + 0x470 + iVar2) =
       *(int *)(param_1 + 0x470 + iVar2) + *(int *)(param_2 + 4);
  *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) = 0;
  return;
}
