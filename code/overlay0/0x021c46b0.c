#pragma pseudocode raw

void FUN_021c46b0(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar1 = FUN_02026c8c(*(undefined4 *)(param_1 + 0x10));
  uVar2 = FUN_02026d14(uVar1 / 0x1e,uVar1 * -0x77777777);
  *(undefined4 *)(param_1 + 0x10) = uVar2;
  iVar3 = (uint)*(byte *)(param_1 + 3) * 0x10c;
  *(int *)(param_1 + 0x470 + iVar3) =
       *(int *)(param_1 + 0x470 + iVar3) + *(int *)(param_2 + 4);
  *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) = 0;
  return;
}
