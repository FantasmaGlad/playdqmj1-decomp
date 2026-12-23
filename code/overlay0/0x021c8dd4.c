#pragma pseudocode raw

void FUN_021c8dd4(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined *puVar3;
  
  uVar1 = FUN_02026c58(*(undefined4 *)(param_1 + 0x10));
  iVar2 = FUN_02026c58(*(undefined4 *)(param_1 + 0x14));
  if (iVar2 == 0) {
    puVar3 = &DAT_0209a2a3;
  }
  else {
    puVar3 = &DAT_0208c164 + (iVar2 + -1) * 0x4d8;
  }
  FUN_021be1a4(uVar1,puVar3);
  iVar2 = (uint)*(byte *)(param_1 + 3) * 0x10c;
  *(int *)(param_1 + 0x470 + iVar2) =
       *(int *)(param_1 + 0x470 + iVar2) + *(int *)(param_2 + 4);
  *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) = 0;
  return;
}
