#pragma pseudocode raw

void FUN_021c7fdc(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  uVar1 = FUN_02026c58(*(undefined4 *)(param_1 + 0x10));
  uVar2 = FUN_02026c58(*(undefined4 *)(param_1 + 0x14));
  FUN_021bf9b4(uVar1,&local_20);
  uVar3 = FUN_02026ccc(local_20);
  uVar3 = FUN_0202681c(uVar3,0x45800000);
  *(undefined4 *)(param_1 + 0x10) = uVar3;
  uVar3 = FUN_02026ccc(local_1c);
  uVar3 = FUN_0202681c(uVar3,0x45800000);
  *(undefined4 *)(param_1 + 0x14) = uVar3;
  uVar3 = FUN_02026ccc(local_18);
  uVar3 = FUN_0202681c(uVar3,0x45800000);
  *(undefined4 *)(param_1 + 0x18) = uVar3;
  FUN_021bfab4(uVar1);
  uVar3 = FUN_02026ccc();
  uVar3 = FUN_0202681c(uVar3,0x45800000);
  *(undefined4 *)(param_1 + 0x1c) = uVar3;
  FUN_021bfad0(uVar1,uVar2);
  iVar4 = (uint)*(byte *)(param_1 + 3) * 0x10c;
  *(int *)(param_1 + 0x470 + iVar4) =
       *(int *)(param_1 + 0x470 + iVar4) + *(int *)(param_2 + 4);
  *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) = 0;
  return;
}
