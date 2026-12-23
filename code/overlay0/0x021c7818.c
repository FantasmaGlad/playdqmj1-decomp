#pragma pseudocode raw

void FUN_021c7818(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  
  uVar1 = FUN_02026c58(*(undefined4 *)(param_1 + 0x10));
  uVar2 = FUN_02026c58(*(undefined4 *)(param_1 + 0x14));
  puVar3 = (undefined4 *)FUN_021bee34(0);
  uVar4 = FUN_02026ccc(*puVar3);
  uVar4 = FUN_0202681c(uVar4,0x45800000);
  *(undefined4 *)(param_1 + 0x10) = uVar4;
  uVar4 = FUN_02026ccc(puVar3[1]);
  uVar4 = FUN_0202681c(uVar4,0x45800000);
  *(undefined4 *)(param_1 + 0x14) = uVar4;
  uVar4 = FUN_02026ccc(puVar3[2]);
  uVar4 = FUN_0202681c(uVar4,0x45800000);
  *(undefined4 *)(param_1 + 0x18) = uVar4;
  FUN_021bf32c(uVar1,uVar2);
  iVar5 = (uint)*(byte *)(param_1 + 3) * 0x10c;
  *(int *)(param_1 + 0x470 + iVar5) =
       *(int *)(param_1 + 0x470 + iVar5) + *(int *)(param_2 + 4);
  *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) = 0;
  return;
}
