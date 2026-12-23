#pragma pseudocode raw

void FUN_021c36ac(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = FUN_02026c58(*(undefined4 *)(param_1 + 0x10));
  uVar2 = FUN_02026c58(*(undefined4 *)(param_1 + 0x14));
  iVar3 = FUN_02026c58(*(undefined4 *)(param_1 + 0x18));
  if (iVar3 < 10) {
    iVar4 = FUN_021bafb0(uVar1,uVar2,iVar3);
    if (iVar4 == 0) {
      FUN_021bb1b0(uVar1,uVar2,iVar3);
    }
  }
  else {
    iVar4 = FUN_021baff0(uVar1,uVar2,iVar3 + -10);
    if (iVar4 == 0) {
      FUN_021bb1e0(uVar1,uVar2,iVar3 + -10);
    }
  }
  iVar3 = (uint)*(byte *)(param_1 + 3) * 0x10c;
  *(int *)(param_1 + 0x470 + iVar3) =
       *(int *)(param_1 + 0x470 + iVar3) + *(int *)(param_2 + 4);
  *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) = 0;
  return;
}
