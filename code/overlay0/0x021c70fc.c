#pragma pseudocode raw

void FUN_021c70fc(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)FUN_021bee34(0);
  uVar2 = FUN_02026ccc(*puVar1);
  uVar2 = FUN_0202681c(uVar2,0x45800000);
  *(undefined4 *)(param_1 + 0x10) = uVar2;
  uVar2 = FUN_02026ccc(puVar1[1]);
  uVar2 = FUN_0202681c(uVar2,0x45800000);
  *(undefined4 *)(param_1 + 0x14) = uVar2;
  uVar2 = FUN_02026ccc(puVar1[2]);
  uVar2 = FUN_0202681c(uVar2,0x45800000);
  *(undefined4 *)(param_1 + 0x18) = uVar2;
  iVar3 = (uint)*(byte *)(param_1 + 3) * 0x10c;
  *(int *)(param_1 + 0x470 + iVar3) =
       *(int *)(param_1 + 0x470 + iVar3) + *(int *)(param_2 + 4);
  *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) = 0;
  return;
}
