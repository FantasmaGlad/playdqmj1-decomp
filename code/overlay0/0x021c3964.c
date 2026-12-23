#pragma pseudocode raw

void FUN_021c3964(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  
  uVar1 = FUN_02026c58(*(undefined4 *)(param_1 + 0x10));
  uVar2 = FUN_02026c58(*(undefined4 *)(param_1 + 0x14));
  puVar3 = (undefined4 *)FUN_021bb030(uVar1,uVar2,0);
  uVar1 = FUN_021bb070(uVar1,uVar2);
  if (puVar3 == (undefined4 *)0x0) {
    uVar1 = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  else {
    uVar2 = FUN_02026ccc(*puVar3);
    uVar2 = FUN_0202681c(uVar2,0x45800000);
    *(undefined4 *)(param_1 + 0x10) = uVar2;
    uVar2 = FUN_02026ccc(puVar3[1]);
    uVar2 = FUN_0202681c(uVar2,0x45800000);
    *(undefined4 *)(param_1 + 0x14) = uVar2;
    uVar2 = FUN_02026ccc(puVar3[2]);
    uVar2 = FUN_0202681c(uVar2,0x45800000);
    *(undefined4 *)(param_1 + 0x18) = uVar2;
    uVar1 = FUN_02026ccc(uVar1);
    uVar1 = FUN_0202681c(uVar1,0x45800000);
  }
  *(undefined4 *)(param_1 + 0x1c) = uVar1;
  iVar4 = (uint)*(byte *)(param_1 + 3) * 0x10c;
  *(int *)(param_1 + 0x470 + iVar4) =
       *(int *)(param_1 + 0x470 + iVar4) + *(int *)(param_2 + 4);
  *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) = 0;
  return;
}
