#pragma pseudocode raw

void FUN_021c8228(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  uVar1 = FUN_02026c58(*(undefined4 *)(param_1 + 0x10));
  uVar2 = FUN_02026c58(*(undefined4 *)(param_1 + 0x14));
  uVar3 = FUN_021bfab4(uVar1);
  FUN_021bfb48(uVar1,uVar2);
  uVar1 = FUN_02026ccc(uVar3);
  uVar1 = FUN_0202681c(uVar1,0x45800000);
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  iVar4 = (uint)*(byte *)(param_1 + 3) * 0x10c;
  *(int *)(param_1 + 0x470 + iVar4) =
       *(int *)(param_1 + 0x470 + iVar4) + *(int *)(param_2 + 4);
  *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) = 0;
  return;
}
