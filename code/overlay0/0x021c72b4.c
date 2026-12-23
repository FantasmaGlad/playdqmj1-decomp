#pragma pseudocode raw

void FUN_021c72b4(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  
  uVar1 = FUN_02026c58(*(undefined4 *)(param_1 + 0x10));
  puVar2 = (undefined4 *)FUN_021bee64(0);
  uVar3 = FUN_02026ccc(*puVar2);
  uVar3 = FUN_0202681c(uVar3,0x45800000);
  *(undefined4 *)(param_1 + 0x10) = uVar3;
  uVar3 = FUN_02026ccc(puVar2[1]);
  uVar3 = FUN_0202681c(uVar3,0x45800000);
  *(undefined4 *)(param_1 + 0x14) = uVar3;
  uVar3 = FUN_02026ccc(puVar2[2]);
  uVar3 = FUN_0202681c(uVar3,0x45800000);
  *(undefined4 *)(param_1 + 0x18) = uVar3;
  FUN_021bedf8(uVar1);
  iVar4 = (uint)*(byte *)(param_1 + 3) * 0x10c;
  *(int *)(param_1 + 0x470 + iVar4) =
       *(int *)(param_1 + 0x470 + iVar4) + *(int *)(param_2 + 4);
  *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) = 0;
  return;
}
